#include "fx_mtx44.h"
#include "Save/BackupBase.h"
#include "card_rom_backup_access.h"
#include "code_02076e84.h"
#include "card_command_type.h"
#include "card_backup_size_getters.h"
#include "card_backup_identify_and_wait.h"
#include "card_rom_read_and_dma.h"
#include "System/VectorMath.h"
#include "Save/BackupTwoStageSave.h"
#include "main/code_02274d3c_types.h"
#include "main/code_0205c000.h"
#include "lock_id_allocate.h"

BOOL gBackupIdentified;
s32 gBackupPageSize;
u32 gBackupTotalSize;

BOOL IntersectSegmentCircle(struct Vec2 *outPoint, s32 segment, s32 margin, struct Circle *circle) {
    s32 reach;
    s32 deltaX;
    s32 deltaY;
    s32 radius;
    s32 scale;
    s64 scaledY;
    struct Vec2 closest;

    reach = circle->mRadius + margin;
    ComputeNearestPointOnSegment(&closest, (struct Segment *) segment, (struct Vec2 *) circle);
    deltaX = closest.mX - circle->mX;
    deltaY = closest.mY - circle->mY;
    if (reach < AbsValue(deltaX) || reach < AbsValue(deltaY) ||
        FX_Mul(reach, reach) < FX_Mul(deltaX, deltaY) + FX_Mul(deltaY, deltaY)) {
        return FALSE;
    }
    radius = circle->mRadius;
    scale = (((s64) radius << 0xc) / reach);
    scaledY = (s64) deltaY * scale;
    outPoint->mX = circle->mX + FX_Mul(deltaX, scale);
    outPoint->mY = circle->mY + (s32) ((scaledY + 0x800) >> 12);
    return TRUE;
}

s32 GetPointSideOfLine(struct Segment *line, struct Vec2 *point) {
    s32 startX;
    s32 startY;
    s32 dirX;
    s32 pointDy;
    s32 dirY;
    s32 pointDx;
    s32 cross;
    s32 side;

    startX = line->mStart.mX;
    startY = line->mStart.mY;
    dirX = line->mEnd.mX - startX;
    pointDy = point->mY - startY;
    dirY = line->mEnd.mY - startY;
    pointDx = point->mX - startX;
    cross = FX_Mul(dirX, pointDy) - FX_Mul(dirY, pointDx);
    side = 0;
    if (cross < 0) {
        return side - 1;
    }
    if (cross > 0) {
        side = 1;
    }
    return (s8) side;
}

BOOL IntersectSegments(struct Segment *segmentA, struct Segment *segmentB, struct Vec2 *outPoint) {
    s32 dirYA;
    s32 startXA;
    s32 totalArea;
    s32 startArea;
    s32 endYOffset;
    s32 startYOffset;
    s32 dirYB;
    s32 endXOffset;
    s32 dirXB;
    s32 startYB;
    s32 startXB;
    s32 sideOfB;
    s32 sideOfA;

    sideOfA = GetPointSideOfLine(segmentA, &segmentB->mStart);
    if ((s8) (sideOfA * GetPointSideOfLine(segmentA, &segmentB->mEnd)) > 0) {
        return FALSE;
    }
    sideOfB = GetPointSideOfLine(segmentB, &segmentA->mStart);
    if ((s8) (sideOfB * GetPointSideOfLine(segmentB, &segmentA->mEnd)) > 0) {
        return FALSE;
    }
    if (outPoint) {
        startXB = segmentB->mStart.mX;
        startYB = segmentB->mStart.mY;
        dirYB = segmentB->mEnd.mY;
        dirYB -= startYB;
        dirXB = segmentB->mEnd.mX - startXB;
        startYOffset = segmentA->mStart.mY - startYB;
        endXOffset = segmentA->mEnd.mX - startXB;
        endYOffset = segmentA->mEnd.mY - startYB;
        startArea = AbsValue((s32) (((s64) dirYB * (segmentA->mStart.mX - startXB) + 0x800) >> 12) -
                             FX_Mul(dirXB, startYOffset));
        totalArea = startArea + AbsValue(FX_Mul(dirYB, endXOffset) - FX_Mul(dirXB, endYOffset));
        if (totalArea == 0) {
            outPoint->mX = segmentA->mStart.mX;
            outPoint->mY = segmentA->mStart.mY;
        } else {
            startXA = segmentA->mStart.mX;
            dirYA = segmentA->mEnd.mY - segmentA->mStart.mY;
            outPoint->mX = startXA + FX_Mul(segmentA->mEnd.mX - startXA, (((s64) startArea << 0xc) / totalArea));
            outPoint->mY = segmentA->mStart.mY + FX_Mul(dirYA, (((s64) startArea << 0xc) / totalArea));
        }
    }
    return TRUE;
}

CBackupBase::CBackupBase() {
    mIsOpen = FALSE;
    mResultCode = 0;
    mLockId = OS_LOCK_ID_ERROR;
}

CBackupBase::~CBackupBase() {
    Close();
}

s32 CBackupBase::Open() {
    s32 lockId;

    if (gBackupIdentified == FALSE) {
        return 0;
    }
    if (mIsOpen == FALSE) {
        CARD_Init();
        lockId = OS_GetLockID();
        mLockId = lockId;
        if (lockId == OS_LOCK_ID_ERROR) {
            return 0;
        }
        mIsOpen = TRUE;
    }
    if (TryReadByte() != 0) {
        return 1;
    }
    Close();
    return 0;
}

s32 CBackupBase::Close() {
    if (mIsOpen != FALSE) {
        OS_ReleaseLockID((u16) mLockId);
        mIsOpen = FALSE;
        mLockId = OS_LOCK_ID_ERROR;
    }
    return 1;
}

s32 CBackupBase::TryReadByte() {
    s32 result;
    BOOL isEeprom;
    BOOL isFlash;
    u8 byte[4];

    result = 0;
    CARD_LockBackup((u16) mLockId);
    isEeprom = (GetCardCommandType() & 0xff) == BACKUP_DEVICE_EEPROM;
    if (isEeprom != FALSE) {
        result = CARDi_RequestStreamCommand(0, byte, 1, NULL, NULL, 0, CARD_REQUEST_READ_BACKUP, 1, CARD_STREAM_READ);
    } else {
        isFlash = (GetCardCommandType() & 0xff) == BACKUP_DEVICE_FLASH;
        if (isFlash != FALSE) {
            result =
                CARDi_RequestStreamCommand(0, byte, 1, NULL, NULL, 0, CARD_REQUEST_READ_BACKUP, 1, CARD_STREAM_READ);
        }
    }
    mResultCode = CARD_GetResultCode();
    CARD_UnlockBackup(mLockId);
    return result;
}

#pragma opt_common_subs off
BOOL TryIdentifyBackup(struct BackupScript *owner) {
    s32 lockId;
    s32 result;

    lockId = OS_GetLockID();
    gBackupIdentified = FALSE;
    if (lockId == OS_LOCK_ID_ERROR) {
        return FALSE;
    }
    CARD_Init();
    CARD_LockBackup((u16) lockId);
    CARD_IdentifyBackup(0x1202);
    result = CARD_GetResultCode();
    CARD_UnlockBackup(lockId);
    if (result == 0) {
        gBackupPageSize = GetBackupPageSize();
        gBackupTotalSize = CARD_GetBackupTotalSize();
        gBackupIdentified = TRUE;
    }
    OS_ReleaseLockID((u16) lockId);
    return gBackupIdentified;
}

#pragma opt_common_subs reset
void *GetRangerNetOffsetData(void) {
    return &gRangerNetMissionFlags.mRecordOffset;
}

void *GetRangerNetBufferData(void) {
    return gRangerNetMissionFlags.mBuffer;
}

void *GetSaveOffsetData(void) {
    return &gSaveData.mWordOffset;
}

void *GetSaveBlockData(void) {
    return gSaveData.mBlock;
}

void *GetBackupSlotData(void) {
    return &gBackupSlotBuffer;
}

BackupManager::BackupManager(s32 useAsync) {
    mState = BACKUP_STATE_IDLE;
    mErrorCode = BACKUP_ERROR_NONE;
    mTable = NULL;
    mBuffer = NULL;
    mDataSize = 0;
    mHeaderOnly = FALSE;
    mPrevCopyRequested = FALSE;
    mTableIndex = BACKUP_TABLE_NONE;
    if (useAsync != 0) {
        mCurrentBackup = &mBackup;
    } else {
        mCurrentBackup = &mBackupSync;
    }
}

BackupManager::~BackupManager() {
    if (mBuffer != NULL) {
        FreeMemory(mBuffer);
        mBuffer = NULL;
    }
}
