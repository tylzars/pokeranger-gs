#include "Save/BackupTwoStageSave.h"
#include "card_backup_lock.h"
#include "card_rom_backup_access.h"
#include "card_command_type.h"
#include "card_backup_identify_and_wait.h"
#include "main/code_02004774.h"
#include "card_backup_size_getters.h"
#include "Save/BackupManager.h"

s32 BackupManager::UpdateTwoStageSave() {
    s32 result = BACKUP_RESULT_BUSY;

    switch (mState) {
        case BACKUP_STATE_SAVE_OPEN: {
            if (mCurrentBackup->Open() == 0) {
                mState = BACKUP_STATE_SAVE_FAILED;
                mErrorCode = BACKUP_ERROR_OPEN;
                break;
            }
            s32 pageSize = gBackupPageSize;
            s32 pageRound = pageSize - 1;
            s32 pageMask = ~pageRound;
            s32 paddedSize = mDataSize + pageRound;
            if (mHeaderOffset + ((pageSize + 0x1b) & pageMask) + (paddedSize & pageMask) > gBackupTotalSize) {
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
            break;
        }
        case BACKUP_STATE_WAIT_HEADER_READ:
            if (mCurrentBackup->AdvanceRequest(0) == 0) {
                break;
            }
            if (mCurrentBackup->mResultCode == 0) {
                u32 totalSize;
                if (IsMagicValid() != 0) {
                    if (IsChecksumValid(this, mHeader.mMagic, 0x18, mHeader.mHeaderChecksum) != 0) {
                        mHeader.mCopyOffsets[0] = mHeaderOffset + ((gBackupPageSize + 0x1b) & ~(gBackupPageSize - 1));
                    } else {
                        mState = BACKUP_STATE_SAVE_FAILED;
                        mErrorCode = BACKUP_ERROR_HEADER_READ;
                    }
                    mHeader.mCopyIndex = (mHeader.mCopyIndex + 1) % GetCopyCount(this, mTableIndex);
                } else {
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
                totalSize = gBackupTotalSize;
                if (mDataSize + GetCopyOffset(mHeader.mCopyIndex) > totalSize) {
                    mState = BACKUP_STATE_SAVE_FAILED;
                    mErrorCode = 0;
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
            FillBuffer(0);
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
            mHeader.mCopyOffsets[mHeader.mCopyIndex] = GetCopyOffset(mHeader.mCopyIndex);
            mHeader.mCopyChecksums[mHeader.mCopyIndex] = ComputeChecksum(this, mBuffer, mDataSize);
            mHeader.mHeaderChecksum = ComputeChecksum(this, mHeader.mMagic, 0x18);
            mState = BACKUP_STATE_WAIT_RESUME;
            mErrorCode = BACKUP_ERROR_NONE;
            result = BACKUP_RESULT_PAUSED;
            break;
        case BACKUP_STATE_RESUME_SAVE:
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
        case BACKUP_STATE_WAIT_RESUME:
            result = BACKUP_RESULT_PAUSED;
            break;
        case BACKUP_STATE_SAVE_DONE:
            mCurrentBackup->Close();
            mState = BACKUP_STATE_CLOSED;
            mErrorCode = BACKUP_ERROR_NONE;
            result = BACKUP_RESULT_DONE;
            break;
        case BACKUP_STATE_CLOSED:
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

BOOL BackupManager::StartTwoStageSave(s32 tableIndex) {
    SetupTable(tableIndex);
    switch (mState) {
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

BOOL BackupManager::ContinueTwoStageSave() {
    if (mState != BACKUP_STATE_WAIT_RESUME) {
        return FALSE;
    }
    mState = BACKUP_STATE_RESUME_SAVE;
    mErrorCode = BACKUP_ERROR_NONE;
    return TRUE;
}

CBackup::CBackup() {
    mCallback = NULL;
    mRequestPending = FALSE;
}

CBackup::~CBackup() {}

s32 CBackup::Write(s32 backupOffset, u8 *buffer, s32 size, BackupCallback callback) {
    s32 source = (s32) buffer;
    BOOL isEeprom;
    BOOL isFlash;
    s32 resultCode;
    s32 sent;

    mCallback = NULL;
    if (mIsOpen == FALSE && Open() == 0) {
        return 0;
    }
    GetBackupPageSize();
    CARD_GetBackupTotalSize();
    mCallback = callback;
    CARD_LockBackup((u16) mLockId);
    isEeprom = (GetCardCommandType() & 0xff) == BACKUP_DEVICE_EEPROM;
    if (isEeprom != FALSE) {
        CARDi_RequestStreamCommand(source, (u8 *) backupOffset, size, (CARDCallback) FinishBackupRequest, this, 1,
                                   CARD_REQUEST_PROGRAM_BACKUP, 0xa, CARD_STREAM_WRITE_VERIFY);
    } else {
        isFlash = (GetCardCommandType() & 0xff) == BACKUP_DEVICE_FLASH;
        if (isFlash != FALSE) {
            CARDi_RequestStreamCommand(source, (u8 *) backupOffset, size, (CARDCallback) FinishBackupRequest, this, 1,
                                       CARD_REQUEST_WRITE_BACKUP, 0xa, CARD_STREAM_WRITE_VERIFY);
        }
    }
    resultCode = CARD_GetResultCode();
    mResultCode = resultCode;
    if (resultCode != 0) {
        sent = 0;
    } else {
        sent = 1;
        mRequestPending = sent;
    }
    return sent;
}

s32 CBackup::Read(s32 backupOffset, u8 *buffer, s32 size, BackupCallback callback) {
    s32 dest = (s32) buffer;
    BOOL isEeprom;
    BOOL isFlash;
    s32 resultCode;
    s32 sent;

    mCallback = NULL;
    if (mIsOpen == FALSE && Open() == 0) {
        return 0;
    }
    GetBackupPageSize();
    CARD_GetBackupTotalSize();
    mCallback = callback;
    CARD_LockBackup((u16) mLockId);
    isEeprom = (GetCardCommandType() & 0xff) == BACKUP_DEVICE_EEPROM;
    if (isEeprom != FALSE) {
        CARDi_RequestStreamCommand(backupOffset, (u8 *) dest, size, (CARDCallback) FinishBackupRequest, this, 1,
                                   CARD_REQUEST_READ_BACKUP, 1, CARD_STREAM_READ);
    } else {
        isFlash = (GetCardCommandType() & 0xff) == BACKUP_DEVICE_FLASH;
        if (isFlash != FALSE) {
            CARDi_RequestStreamCommand(backupOffset, (u8 *) dest, size, (CARDCallback) FinishBackupRequest, this, 1,
                                       CARD_REQUEST_READ_BACKUP, 1, CARD_STREAM_READ);
        }
    }
    resultCode = CARD_GetResultCode();
    mResultCode = resultCode;
    if (resultCode != 0) {
        sent = 0;
    } else {
        sent = 1;
        mRequestPending = sent;
    }
    return sent;
}

s32 CBackup::AdvanceRequest(s32 wait) {
    if (wait != 0) {
        CARD_WaitBackupAsync();
        return 1;
    }
    return mRequestPending == FALSE;
}

void FinishBackupRequest(CBackup *backup) {
    BackupCallback callback;

    if (!backup) {
        return;
    }
    backup->mResultCode = CARD_GetResultCode();
    backup->mRequestPending = FALSE;
    CARD_UnlockBackup(backup->mLockId);
    callback = backup->mCallback;
    if (callback == NULL) {
        return;
    }
    callback(0);
}
