#include "unk_plain_types.h"
#include "fx_mtx44.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "code_02083370.h"
#include "card_rom_backup_access.h"
#include "code_02076e84.h"
#include "code_02083a6c.h"
#include "code_02083a80.h"
#include "code_02083aa8.h"
#include "code_02083c0c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_02005188.h"
#include "main/code_02274d3c_types.h"
#include "main/code_020620e8.h"

BOOL gBackupIdentified;
s32 gBackupPageSize;
u32 gBackupTotalSize;

BOOL IntersectSegmentCircle(struct Unk020031ac *outPoint, s32 segment, s32 margin, struct UnkS32x4 *circle) {
    s32 reach;
    s32 deltaX;
    s32 deltaY;
    s32 radius;
    s32 scale;
    s64 scaledY;
    struct Unk020031ac closest;

    reach = circle->mUnk_08 + margin;
    ComputeNearestPointOnSegment(&closest, (struct UnkS32x4 *) segment, (struct Vec3 *) circle);
    deltaX = closest.mUnk_00 - circle->mUnk_00;
    deltaY = closest.mUnk_04 - circle->mUnk_04;
    if (reach < AbsValue(deltaX) || reach < AbsValue(deltaY) ||
        FX_Mul(reach, reach) < FX_Mul(deltaX, deltaY) + FX_Mul(deltaY, deltaY)) {
        return FALSE;
    }
    radius = circle->mUnk_08;
    scale = (((s64) radius << 0xc) / reach);
    scaledY = (s64) deltaY * scale;
    outPoint->mUnk_00 = circle->mUnk_00 + FX_Mul(deltaX, scale);
    outPoint->mUnk_04 = circle->mUnk_04 + (s32) ((scaledY + 0x800) >> 12);
    return TRUE;
}

s32 GetPointSideOfLine(struct UnkS32x4 *line, struct UnkS32x4 *point) {
    s32 startX;
    s32 startY;
    s32 dirX;
    s32 pointDy;
    s32 dirY;
    s32 pointDx;
    s32 cross;
    s32 side;

    startX = line->mUnk_00;
    startY = line->mUnk_04;
    dirX = line->mUnk_08 - startX;
    pointDy = point->mUnk_04 - startY;
    dirY = line->mUnk_0c - startY;
    pointDx = point->mUnk_00 - startX;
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

BOOL IntersectSegments(struct UnkS32x4 *segmentA, struct UnkS32x4 *segmentB, struct Unk020031ac *outPoint) {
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

    sideOfA = GetPointSideOfLine(segmentA, segmentB);
    if ((s8) (sideOfA * GetPointSideOfLine(segmentA, (struct UnkS32x4 *) (&segmentB->mUnk_08))) > 0) {
        return FALSE;
    }
    sideOfB = GetPointSideOfLine(segmentB, segmentA);
    if ((s8) (sideOfB * GetPointSideOfLine(segmentB, (struct UnkS32x4 *) (&segmentA->mUnk_08))) > 0) {
        return FALSE;
    }
    if (outPoint) {
        startXB = segmentB->mUnk_00;
        startYB = segmentB->mUnk_04;
        dirYB = segmentB->mUnk_0c;
        dirYB -= startYB;
        dirXB = segmentB->mUnk_08 - startXB;
        startYOffset = segmentA->mUnk_04 - startYB;
        endXOffset = segmentA->mUnk_08 - startXB;
        endYOffset = segmentA->mUnk_0c - startYB;
        startArea =
            AbsValue((s32) (((s64) dirYB * (segmentA->mUnk_00 - startXB) + 0x800) >> 12) - FX_Mul(dirXB, startYOffset));
        totalArea = startArea + AbsValue(FX_Mul(dirYB, endXOffset) - FX_Mul(dirXB, endYOffset));
        if (totalArea == 0) {
            outPoint->mUnk_00 = segmentA->mUnk_00;
            outPoint->mUnk_04 = segmentA->mUnk_04;
        } else {
            startXA = segmentA->mUnk_00;
            dirYA = segmentA->mUnk_0c - segmentA->mUnk_04;
            outPoint->mUnk_00 = startXA + FX_Mul(segmentA->mUnk_08 - startXA, (((s64) startArea << 0xc) / totalArea));
            outPoint->mUnk_04 = segmentA->mUnk_04 + FX_Mul(dirYA, (((s64) startArea << 0xc) / totalArea));
        }
    }
    return TRUE;
}

CBackupBase::CBackupBase() {
    mIsOpen = FALSE;
    mResultCode = 0;
    mLockId = -3;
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
        if (lockId == -3) {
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
        func_02076e84((u16) mLockId);
        mIsOpen = FALSE;
        mLockId = -3;
    }
    return 1;
}

s32 CBackupBase::TryReadByte() {
    s32 result;
    s32 isType1;
    s32 isType2;
    u8 byte[4];

    result = 0;
    CARD_LockBackup((u16) mLockId);
    isType1 = (GetCardCommandType() & 0xff) == 1;
    if (isType1 != 0) {
        result = CARDi_RequestStreamCommand(0, byte, 1, NULL, NULL, 0, 6, 1, 0);
    } else {
        isType2 = (GetCardCommandType() & 0xff) == 2;
        if (isType2 != 0) {
            result = CARDi_RequestStreamCommand(0, byte, 1, NULL, NULL, 0, 6, 1, 0);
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
    if (lockId == -3) {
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
    func_02076e84((u16) lockId);
    return gBackupIdentified;
}

#pragma opt_common_subs reset
void *func_020042c0(void) {
    return &data_020bd358.mUnk_04;
}

void *func_020042cc(void) {
    return data_020bd358.mUnk_00;
}

void *func_020042dc(void) {
    return &data_020bd32c.mUnk_04;
}

void *func_020042e8(void) {
    return data_020bd32c.mUnk_00;
}

void *func_020042f8(void) {
    return &data_020bd52c;
}

BackupManager::BackupManager(s32 useAsync) {
    mState = BACKUP_STATE_IDLE;
    mErrorCode = BACKUP_ERROR_NONE;
    mTable = NULL;
    mBuffer = NULL;
    mDataSize = 0;
    mHeaderOnly = FALSE;
    mPrevCopyRequested = FALSE;
    mTableIndex = 9;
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
