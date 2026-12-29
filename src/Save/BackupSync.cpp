#include "Save/BackupTwoStageSave.h"
#include "card_backup_lock.h"
#include "card_rom_backup_access.h"
#include "card_command_type.h"

CBackupSync::CBackupSync() {
    mSizeRemaining = 0;
    mBufferAddress = 0;
    mBackupPos = 0;
    mRequest = 0;
}

CBackupSync::~CBackupSync() {}

s32 CBackupSync::Open() {
    mBufferAddress = 0;
    mBackupPos = 0;
    mSizeRemaining = 0;
    mRequest = 0;
    CBackupBase::Open();
}

s32 CBackupSync::Write(s32 backupOffset, u8 *buffer, s32 size, BackupCallback callback) {
    s32 source = (s32) buffer;
    if (mIsOpen == FALSE && Open() == 0) {
        return 0;
    }
    if (mRequest != 0) {
        return 0;
    }
    mRequest = BACKUP_REQUEST_WRITE;
    mBufferAddress = source;
    mBackupPos = backupOffset;
    mSizeRemaining = size;
    return 1;
}

s32 CBackupSync::Read(s32 backupOffset, u8 *buffer, s32 size, BackupCallback callback) {
    s32 dest = (s32) buffer;
    if (mIsOpen == FALSE && Open() == 0) {
        return 0;
    }
    if (mRequest != 0) {
        return 0;
    }
    mRequest = BACKUP_REQUEST_READ;
    mBufferAddress = dest;
    mBackupPos = backupOffset;
    mSizeRemaining = size;
    return 1;
}

s32 CBackupSync::AdvanceRequest(s32 wait) {
    s32 request;
    s32 done;
    s32 result;
    u32 readSize;
    u16 readLockId;
    BOOL isReadEeprom;
    BOOL isReadFlash;
    u32 writeSize;
    u16 writeLockId;
    BOOL isWriteEeprom;
    BOOL isWriteFlash;

    request = mRequest;
    done = 0;
    result = 0;
    switch (request) {
        case BACKUP_REQUEST_READ:
            readSize = mSizeRemaining;
            readLockId = mLockId;
            if (readSize >= 0x800) {
                readSize = 0x800;
            }
            CARD_LockBackup(readLockId);
            isReadEeprom = (GetCardCommandType() & 0xff) == BACKUP_DEVICE_EEPROM;
            if (isReadEeprom != FALSE) {
                result = CARDi_RequestStreamCommand(mBackupPos, (u8 *) mBufferAddress, readSize, NULL, NULL, 0,
                                                    CARD_REQUEST_READ_BACKUP, 1, CARD_STREAM_READ);
            } else {
                isReadFlash = (GetCardCommandType() & 0xff) == BACKUP_DEVICE_FLASH;
                if (isReadFlash != FALSE) {
                    result = CARDi_RequestStreamCommand(mBackupPos, (u8 *) mBufferAddress, readSize, NULL, NULL, 0,
                                                        CARD_REQUEST_READ_BACKUP, 1, CARD_STREAM_READ);
                }
            }
            mResultCode = CARD_GetResultCode();
            CARD_UnlockBackup(mLockId);
            if (result != 0) {
                mSizeRemaining = mSizeRemaining - readSize;
                mBackupPos = mBackupPos + readSize;
                mBufferAddress = mBufferAddress + readSize;
                if (mSizeRemaining == 0) {
                    done = 1;
                }
            } else {
                done = 1;
            }
            break;
        case BACKUP_REQUEST_WRITE:
            writeSize = mSizeRemaining;
            writeLockId = mLockId;
            if (writeSize >= 0x800) {
                writeSize = 0x800;
            }
            CARD_LockBackup(writeLockId);
            isWriteEeprom = (GetCardCommandType() & 0xff) == BACKUP_DEVICE_EEPROM;
            if (isWriteEeprom != FALSE) {
                result = CARDi_RequestStreamCommand(mBufferAddress, (u8 *) mBackupPos, writeSize, NULL, NULL, 0,
                                                    CARD_REQUEST_PROGRAM_BACKUP, 0xa, CARD_STREAM_WRITE);
            } else {
                isWriteFlash = (GetCardCommandType() & 0xff) == BACKUP_DEVICE_FLASH;
                if (isWriteFlash != FALSE) {
                    result = CARDi_RequestStreamCommand(mBufferAddress, (u8 *) mBackupPos, writeSize, NULL, NULL, 0,
                                                        CARD_REQUEST_WRITE_BACKUP, 0xa, CARD_STREAM_WRITE);
                }
            }
            mResultCode = CARD_GetResultCode();
            CARD_UnlockBackup(mLockId);
            if (result != 0) {
                mSizeRemaining = mSizeRemaining - writeSize;
                mBackupPos = mBackupPos + writeSize;
                mBufferAddress = mBufferAddress + writeSize;
                if (mSizeRemaining == 0) {
                    done = 1;
                }
            } else {
                done = 1;
            }
            break;
        default:
            done = 1;
            break;
    }
    if (done != 0) {
        mRequest = 0;
    }
    return done;
}
