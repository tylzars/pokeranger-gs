#include "Save/BackupManager.h"
#include "card_backup_identify_and_wait.h"
#include "main/code_02004774.h"
#include "Save/BackupTwoStageSave.h"
#include "main/alloc_memory.h"
#include "System/NitroStartUp.h"
#include "cpu_byte_fill_copy.h"

struct BackupRegion gSlotBackupRegions[2] = {{GetBackupSlotData, 0x4000}, {0, 1}};

struct BackupRegion gSingleCopyBackupRegions[5] = {{GetSaveBlockData, 0x8b9c},
                                                   {GetSaveOffsetData, 4},
                                                   {GetRangerNetBufferData, 0x88},
                                                   {GetRangerNetOffsetData, 4},
                                                   {0, 1}};

struct BackupRegion gTwoCopyBackupRegions[5] = {{GetSaveBlockData, 0x8b9c},
                                                {GetSaveOffsetData, 4},
                                                {GetRangerNetBufferData, 0x88},
                                                {GetRangerNetOffsetData, 4},
                                                {0, 2}};

struct BackupRegion *gBackupRegionTables[9] = {gTwoCopyBackupRegions, gSingleCopyBackupRegions, gSlotBackupRegions,
                                               gSlotBackupRegions,    gSlotBackupRegions,       gSlotBackupRegions,
                                               gSlotBackupRegions,    gSlotBackupRegions,       gSlotBackupRegions};

u32 GetCopyCount(void *manager, s32 tableIndex) {
    struct BackupRegion *region;

    for (region = gBackupRegionTables[tableIndex]; region->mGetData != NULL; region++) {
    }
    return region->mSizeOrCopyCount;
}

s32 BackupManager::GetDataSize(s32 tableIndex) {
    s32 total;
    struct BackupRegion *region;
    s32 size;
    void *(*getData)(void);

    total = 0;
    region = gBackupRegionTables[tableIndex];
    if (region->mGetData == NULL) {
        return total;
    }
    do {
        size = region->mSizeOrCopyCount;
        region++;
        getData = region->mGetData;
        total += size;
    } while (getData != NULL);
    return total;
}

s32 BackupManager::ComputeTableOffsetWrapper(s32 tableIndex) {
    return ComputeTableOffset(tableIndex);
}

s32 BackupManager::ComputeTableOffset(u32 tableIndex) {
    s32 offset;
    s32 i;
    s32 pageSize;
    s32 tableSize;
    u32 nextShifted;

    offset = 0;
    i = 0;
    if (tableIndex != 0) {
        do {
            pageSize = GetBackupPageSize();
            tableSize = GetTableSize(i);
            nextShifted = i + 1 << 0x10;
            offset += ~(pageSize - 1) & (tableSize + (GetBackupPageSize() - 1));
            i = nextShifted >> 0x10;
        } while (tableIndex > (nextShifted >> 0x10));
    }
    return offset;
}

s32 BackupManager::GetCopyOffset(s32 copyIndex) {
    s32 pageSize;
    s32 pageRound;
    s32 pageMask;

    pageSize = GetBackupPageSize();
    pageRound = pageSize - 1;
    pageMask = ~pageRound;
    return mHeaderOffset + ((pageSize + 0x1b) & pageMask) + (pageMask & (pageRound + copyIndex * mDataSize));
}

s32 BackupManager::GetTableSize(s32 tableIndex) {
    s32 dataSize;
    s32 pageMask;
    s32 pageSize;

    pageSize = GetBackupPageSize();
    pageMask = ~(pageSize - 1);
    dataSize = pageMask & (pageSize - 1 + GetDataSize(tableIndex));
    return dataSize * GetCopyCount(this, tableIndex) + ((pageSize + 0x1b) & pageMask);
}

void BackupManager::SetupTable(s32 tableIndex) {
    s32 dataSize;
    void *oldBuffer;

    mTable = gBackupRegionTables[tableIndex];
    dataSize = GetDataSize(tableIndex);
    oldBuffer = mBuffer;
    if (oldBuffer != NULL) {
        FreeMemory(oldBuffer);
        mBuffer = NULL;
    }
    mBuffer = (u8 *) AllocMemory(dataSize, 4);
    mDataSize = dataSize;
    mHeaderOffset = ComputeTableOffsetWrapper(tableIndex);
    mTableIndex = tableIndex;
}

BOOL BackupManager::StartSave(u16 tableIndex) {
    s32 state;

    SetupTable(tableIndex);
    state = mState;
    switch (state) {
        case BACKUP_STATE_IDLE:
        case BACKUP_STATE_SAVE_DONE:
        case BACKUP_STATE_SAVE_FAILED:
        case BACKUP_STATE_LOAD_DONE:
        case BACKUP_STATE_LOAD_FAILED:
        case 0x18:
        case 0x19:
            mMode = BACKUP_MODE_SAVE;
            mErrorCode = BACKUP_ERROR_NONE;
            mState = BACKUP_STATE_SAVE_OPEN;
            mErrorCode = BACKUP_ERROR_NONE;
            return TRUE;
    }
    return FALSE;
}

void BackupManager::StartFullLoad(u16 tableIndex) {
    mHeaderOnly = FALSE;
    StartLoad(tableIndex);
}

BOOL BackupManager::StartLoad(s32 tableIndex) {
    s32 state;

    SetupTable(tableIndex);
    state = mState;
    switch (state) {
        case BACKUP_STATE_IDLE:
        case BACKUP_STATE_SAVE_DONE:
        case BACKUP_STATE_SAVE_FAILED:
        case BACKUP_STATE_LOAD_DONE:
        case BACKUP_STATE_LOAD_FAILED:
        case 0x18:
        case 0x19:
            mMode = BACKUP_MODE_LOAD;
            mErrorCode = BACKUP_ERROR_NONE;
            mState = BACKUP_STATE_LOAD_OPEN;
            mErrorCode = BACKUP_ERROR_NONE;
            return TRUE;
    }
    return FALSE;
}

BOOL BackupManager::StartErase(u16 tableIndex) {
    s32 state;

    SetupTable(tableIndex);
    state = mState;
    switch (state) {
        case BACKUP_STATE_IDLE:
        case BACKUP_STATE_SAVE_DONE:
        case BACKUP_STATE_SAVE_FAILED:
        case BACKUP_STATE_LOAD_DONE:
        case BACKUP_STATE_LOAD_FAILED:
        case 0x18:
        case 0x19:
            mMode = BACKUP_MODE_ERASE;
            mErrorCode = BACKUP_ERROR_NONE;
            mState = BACKUP_STATE_SAVE_OPEN;
            mErrorCode = BACKUP_ERROR_NONE;
            return TRUE;
    }
    return FALSE;
}

void BackupManager::StartHeaderCheck(u16 tableIndex) {
    mHeaderOnly = TRUE;
    StartLoad(tableIndex);
}

s32 BackupManager::Update() {
    s32 mode;

    mode = mMode;
    switch (mode) {
        case BACKUP_MODE_SAVE:
            return UpdateSave(0);
        case BACKUP_MODE_LOAD:
            return UpdateLoad();
        case BACKUP_MODE_ERASE:
            return UpdateErase();
        default:
            return 0x80;
    }
}

s8 *gBackupMagic = (s8 *) "DSRASA\0\0";

s32 BackupManager::UpdateSave(s32 erase) {
    s32 result = BACKUP_RESULT_BUSY;

    switch (mState) {
        case BACKUP_STATE_SAVE_OPEN: {
            if (mCurrentBackup->Open() == 0) {
                mState = BACKUP_STATE_SAVE_FAILED;
                mErrorCode = BACKUP_ERROR_OPEN;
                break;
            }
            s32 pageSize = GetBackupPageSize();
            if (((pageSize + 0x1b) & ~(pageSize - 1)) + ((mDataSize + (pageSize - 1)) & ~(pageSize - 1)) >
                gBackupTotalSize) {
                mState = BACKUP_STATE_SAVE_FAILED;
                mErrorCode = 0;
                break;
            }
            if (mCurrentBackup->Read(mHeaderOffset, mHeader.mMagic, sizeof(mHeader), 0) == 0) {
                mState = BACKUP_STATE_SAVE_FAILED;
                mErrorCode = BACKUP_ERROR_HEADER_READ_START;
                break;
            }
            mState = BACKUP_STATE_WAIT_HEADER_READ;
            mErrorCode = BACKUP_ERROR_NONE;
        }
        case BACKUP_STATE_WAIT_HEADER_READ:
            if (mCurrentBackup->AdvanceRequest(0) == 0) {
                break;
            }
            if (mCurrentBackup->mResultCode == 0) {
                BOOL needsNewHeader = FALSE;
                if (IsMagicValid() != 0) {
                    if (IsChecksumValid(this, mHeader.mMagic, 0x18, mHeader.mHeaderChecksum) == 0) {
                        needsNewHeader = TRUE;
                    } else {
                        mHeader.mCopyOffsets[0] =
                            mHeaderOffset + ((GetBackupPageSize() + 0x1b) & ~(GetBackupPageSize() - 1));
                    }
                    if (erase == 0 && needsNewHeader == FALSE) {
                        mHeader.mCopyIndex = (mHeader.mCopyIndex + 1) % GetCopyCount(this, mTableIndex);
                    }
                } else {
                    needsNewHeader = TRUE;
                }
                if (needsNewHeader != FALSE) {
                    MI_CpuFill8(&mHeader, 0, sizeof(mHeader));
                    for (s32 i = 0; i < 8; i++) {
                        mHeader.mMagic[i] = gBackupMagic[i];
                    }
                    u32 copyCount = GetCopyCount(this, mTableIndex);
                    for (u32 j = 0; j < copyCount; j++) {
                        mHeader.mCopyOffsets[j] = BACKUP_COPY_EMPTY;
                        mHeader.mCopyChecksums[j] = 0;
                    }
                    mHeader.mCopyIndex = 0;
                    mHeader.mUnused52 = 0;
                    mHeader.mUnused56 = 0;
                }
                if (needsNewHeader == FALSE) {
                    u32 totalSize = gBackupTotalSize;
                    if (mDataSize + GetCopyOffset(mHeader.mCopyIndex) > totalSize) {
                        mState = BACKUP_STATE_SAVE_FAILED;
                        mErrorCode = 0;
                        break;
                    }
                }
                if (erase != 0) {
                    mState = BACKUP_STATE_PREPARE_HEADER;
                    mErrorCode = BACKUP_ERROR_NONE;
                } else {
                    mState = BACKUP_STATE_WRITE_DATA;
                    mErrorCode = BACKUP_ERROR_NONE;
                }
            } else {
                mState = BACKUP_STATE_SAVE_FAILED;
                mErrorCode = BACKUP_ERROR_HEADER_READ;
            }
            break;
        case BACKUP_STATE_WRITE_DATA:
            FillBuffer(erase);
            if (mCurrentBackup->Write(GetCopyOffset(mHeader.mCopyIndex), mBuffer, mDataSize, 0) == 0) {
                mState = BACKUP_STATE_SAVE_FAILED;
                mErrorCode = BACKUP_ERROR_DATA_WRITE_START;
                break;
            }
            mState = BACKUP_STATE_WAIT_DATA_WRITE;
            mErrorCode = BACKUP_ERROR_NONE;
        case BACKUP_STATE_WAIT_DATA_WRITE:
            if (mCurrentBackup->AdvanceRequest(0) == 0) {
                break;
            }
            if (mCurrentBackup->mResultCode == 0) {
                mState = BACKUP_STATE_PREPARE_HEADER;
                mErrorCode = BACKUP_ERROR_NONE;
            } else {
                mState = BACKUP_STATE_SAVE_FAILED;
                mErrorCode = BACKUP_ERROR_DATA_WRITE;
            }
            break;
        case BACKUP_STATE_PREPARE_HEADER:
            if (erase != 0) {
                mHeader.mCopyChecksums[mHeader.mCopyIndex] = 0;
                mHeader.mCopyOffsets[mHeader.mCopyIndex] = BACKUP_COPY_EMPTY;
                s32 eraseCopyCount = GetCopyCount(this, mTableIndex);
                if (eraseCopyCount < 1) {
                    eraseCopyCount = 1;
                }
                s32 copy;
                for (copy = 0; copy < eraseCopyCount; copy++) {
                    if (mHeader.mCopyOffsets[copy] != BACKUP_COPY_EMPTY) {
                        break;
                    }
                }
                if (copy >= eraseCopyCount) {
                    MI_CpuFill8(&mHeader, 0, sizeof(mHeader));
                } else {
                    mHeader.mCopyIndex = (mHeader.mCopyIndex + (eraseCopyCount - 1)) % eraseCopyCount;
                    mHeader.mHeaderChecksum = ComputeChecksum(this, mHeader.mMagic, 0x18);
                }
            } else {
                mHeader.mCopyOffsets[mHeader.mCopyIndex] = GetCopyOffset(mHeader.mCopyIndex);
                mHeader.mCopyChecksums[mHeader.mCopyIndex] = ComputeChecksum(this, mBuffer, mDataSize);
                mHeader.mHeaderChecksum = ComputeChecksum(this, mHeader.mMagic, 0x18);
            }
            if (mCurrentBackup->Write(mHeaderOffset, mHeader.mMagic, sizeof(mHeader), 0) == 0) {
                mState = BACKUP_STATE_SAVE_FAILED;
                mErrorCode = BACKUP_ERROR_HEADER_WRITE_START;
                break;
            }
            mState = BACKUP_STATE_WAIT_HEADER_WRITE;
            mErrorCode = BACKUP_ERROR_NONE;
        case BACKUP_STATE_WAIT_HEADER_WRITE:
            if (mCurrentBackup->AdvanceRequest(0) == 0) {
                break;
            }
            if (mCurrentBackup->mResultCode == 0) {
                mState = BACKUP_STATE_SAVE_DONE;
                mErrorCode = BACKUP_ERROR_NONE;
            } else {
                mState = BACKUP_STATE_SAVE_FAILED;
                mErrorCode = BACKUP_ERROR_HEADER_WRITE;
            }
            break;
        case BACKUP_STATE_SAVE_DONE:
            mCurrentBackup->Close();
            result = BACKUP_RESULT_DONE;
            break;
        case BACKUP_STATE_SAVE_FAILED:
            mCurrentBackup->Close();
            result = (mErrorCode | BACKUP_RESULT_ERROR) & 0xff;
            break;
        default:
            result = BACKUP_RESULT_ERROR;
            break;
    }
    return result;
}

s32 BackupManager::UpdateLoad() {
    s32 result = BACKUP_RESULT_BUSY;

    switch (mState) {
        case BACKUP_STATE_LOAD_OPEN: {
            if (mCurrentBackup->Open() == 0) {
                mState = BACKUP_STATE_LOAD_FAILED;
                mErrorCode = BACKUP_ERROR_OPEN;
                break;
            }
            s32 pageSize = GetBackupPageSize();
            s32 pageRound = pageSize - 1;
            if (mHeaderOffset + ((pageSize + 0x1b) & ~pageRound) + ((mDataSize + pageRound) & ~pageRound) >
                gBackupTotalSize) {
                mState = BACKUP_STATE_SAVE_FAILED;
                mErrorCode = 0;
                break;
            }
            if (mCurrentBackup->Read(mHeaderOffset, mHeader.mMagic, sizeof(mHeader), 0) == 0) {
                mState = BACKUP_STATE_LOAD_FAILED;
                mErrorCode = BACKUP_ERROR_HEADER_READ_START;
                break;
            }
            mState = BACKUP_STATE_WAIT_LOAD_HEADER;
            mErrorCode = BACKUP_ERROR_NONE;
        }
        case BACKUP_STATE_WAIT_LOAD_HEADER:
            if (mCurrentBackup->AdvanceRequest(0) == 0) {
                break;
            }
            if (mCurrentBackup->mResultCode == 0) {
                if (IsMagicValid() != 0) {
                    if (IsChecksumValid(this, mHeader.mMagic, 0x18, mHeader.mHeaderChecksum) != 0) {
                        if (mHeaderOnly != FALSE) {
                            mHeaderOnly = FALSE;
                            mState = BACKUP_STATE_LOAD_DONE;
                            mErrorCode = BACKUP_ERROR_NONE;
                        } else {
                            mState = BACKUP_STATE_READ_DATA;
                            mErrorCode = BACKUP_ERROR_NONE;
                        }
                    } else {
                        mState = BACKUP_STATE_LOAD_FAILED;
                        mErrorCode = BACKUP_ERROR_DATA_CHECKSUM;
                    }
                } else {
                    mState = BACKUP_STATE_LOAD_FAILED;
                    mErrorCode = BACKUP_ERROR_NO_SAVE;
                }
            } else {
                mState = BACKUP_STATE_LOAD_FAILED;
                mErrorCode = BACKUP_ERROR_HEADER_READ;
            }
            break;
        case BACKUP_STATE_READ_DATA:
            if (mPrevCopyRequested != FALSE) {
                mHeader.mCopyIndex =
                    (mHeader.mCopyIndex + (GetCopyCount(this, mTableIndex) - 1)) % GetCopyCount(this, mTableIndex);
                mPrevCopyRequested = FALSE;
            }
            if (mCurrentBackup->Read(mHeader.mCopyOffsets[mHeader.mCopyIndex], mBuffer, mDataSize, 0) == 0) {
                mState = BACKUP_STATE_LOAD_FAILED;
                mErrorCode = BACKUP_ERROR_DATA_READ_START;
                break;
            }
            mState = BACKUP_STATE_WAIT_DATA_READ;
            mErrorCode = BACKUP_ERROR_NONE;
        case BACKUP_STATE_WAIT_DATA_READ:
            if (mCurrentBackup->AdvanceRequest(0) == 0) {
                break;
            }
            if (mCurrentBackup->mResultCode == 0) {
                if (IsChecksumValid(this, mBuffer, mDataSize, mHeader.mCopyChecksums[mHeader.mCopyIndex]) != 0) {
                    CopyBufferToRegions();
                    mState = BACKUP_STATE_LOAD_DONE;
                    mErrorCode = BACKUP_ERROR_NONE;
                } else {
                    mState = BACKUP_STATE_LOAD_FAILED;
                    mErrorCode = BACKUP_ERROR_DATA_CHECKSUM;
                }
            } else {
                mState = BACKUP_STATE_LOAD_FAILED;
                mErrorCode = BACKUP_ERROR_DATA_READ;
            }
            break;
        case BACKUP_STATE_LOAD_DONE:
            mCurrentBackup->Close();
            result = BACKUP_RESULT_DONE;
            break;
        case BACKUP_STATE_LOAD_FAILED:
            mCurrentBackup->Close();
            result = (mErrorCode | BACKUP_RESULT_ERROR) & 0xff;
            break;
        default:
            result = BACKUP_RESULT_ERROR;
            break;
    }
    return result;
}

s32 BackupManager::UpdateErase() {
    return UpdateSave(1);
}

void BackupManager::FillBuffer(s32 erase) {
    struct BackupRegion *region;
    void *(*getData)(void);
    u8 *dest;
    s32 size;

    region = mTable;
    getData = region->mGetData;
    dest = mBuffer;
    if (getData == NULL) {
        return;
    }
    do {
        if (erase != 0) {
            MI_CpuFill8(dest, 0, region->mSizeOrCopyCount);
        } else {
            MI_CpuCopy8(getData(), dest, region->mSizeOrCopyCount);
        }
        size = region->mSizeOrCopyCount;
        region++;
        getData = region->mGetData;
        dest += size;
    } while (getData != NULL);
}

void BackupManager::CopyBufferToRegions() {
    struct BackupRegion *region;
    u8 *src;
    void *(*getData)(void);
    s32 size;

    region = mTable;
    src = mBuffer;
    getData = region->mGetData;
    if (getData == NULL) {
        return;
    }
    do {
        MI_CpuCopy8(src, getData(), region->mSizeOrCopyCount);
        size = region->mSizeOrCopyCount;
        region++;
        getData = region->mGetData;
        src += size;
    } while (getData != NULL);
}

BOOL BackupManager::IsMagicValid() {

    for (s32 i = 0; i < 8; i++) {
        if ((s8) mHeader.mMagic[i] != gBackupMagic[i]) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 ComputeChecksum(void *manager, u8 *data, s32 size) {
    u16 sum;
    s32 i;
    s32 byte;

    sum = 0;
    i = 0;
    if (size <= 0) {
        return sum;
    }
    do {
        byte = *data;
        data++;
        i++;
        sum += byte;
    } while (i < size);
    return sum;
}

BOOL IsChecksumValid(void *manager, u8 *data, s32 size, s32 checksum) {
    return checksum == ComputeChecksum(manager, data, size);
}
