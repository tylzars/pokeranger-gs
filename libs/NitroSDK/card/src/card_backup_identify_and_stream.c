#include "card_backup_size_getters.h"
#include "card_command_type.h"
#include "cache_flush_and_invalidate.h"
#include "cpu_byte_fill_copy.h"
#include "card_rom_backup_access.h"
#include "card_request_thread_and_cache.h"
#include "processor_interrupt_flags_and_halt.h"
#include "thread_join_sleep_and_wake.h"
#include "card_backup_identify_and_stream.h"

void CARDi_IdentifyBackupCore(s32 id) {
    CardCommandArg *commandArg = gAccessState.mCmd;
    u32 size;
    u32 type;
    u32 variant;
    MI_CpuFill8(&commandArg->mTotalSize, 0, 0x48);
    commandArg->mType = id;
    commandArg->mSupportedRequests = 0x203f;
    if (id == 0) {
        return;
    }
    size = 1 << ((id >> 8) & 0xff);
    type = id & 0xff;
    variant = (id >> 16) & 0xff;
    commandArg->mTotalSize = size;
    commandArg->mInitialStatus = BACKUP_NO_INITIAL_STATUS;
    if (type == BACKUP_DEVICE_EEPROM) {
        switch (size) {
            case 0x200:
                commandArg->mPageSize = 0x10;
                commandArg->mAddressBytes = 1;
                commandArg->mPageProgramTime = 5;
                commandArg->mInitialStatus = 0xf0;
                break;
            case 0x2000:
                commandArg->mPageSize = 0x20;
                commandArg->mAddressBytes = 2;
                commandArg->mPageProgramTime = 5;
                commandArg->mInitialStatus = 0;
                break;
            case 0x10000:
                commandArg->mPageSize = 0x80;
                commandArg->mAddressBytes = 2;
                commandArg->mPageProgramTime = 10;
                commandArg->mInitialStatus = 0;
                break;
            case 0x20000:
                commandArg->mPageSize = 0x100;
                commandArg->mAddressBytes = 3;
                commandArg->mPageProgramTime = 5;
                commandArg->mInitialStatus = 0;
                break;
            default:
                goto fail;
        }
        commandArg->mSectSize = commandArg->mPageSize;
        commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_READ_BACKUP);
        commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_PROGRAM_BACKUP) |
                                          CARD_REQUEST_BIT(CARD_REQUEST_VERIFY_BACKUP) |
                                          CARD_REQUEST_BIT(CARD_REQUEST_WRITE_STATUS);
        return;
    } else if (type == BACKUP_DEVICE_FLASH) {
        switch (size) {
            case 0x40000:
            case 0x80000:
            case 0x100000:
                commandArg->mPageWriteTime = 25;
                commandArg->mPageWriteTimeMax = 300;
                commandArg->mUnused50 = 300;
                commandArg->mSectorEraseTime = 5000;
                commandArg->mSupportedRequests |=
                    CARD_REQUEST_BIT(CARD_REQUEST_WRITE_BACKUP) | CARD_REQUEST_BIT(CARD_REQUEST_ERASE_PAGE);
                break;
            case 0x200000:
                commandArg->mPageWriteTime = 23;
                commandArg->mPageWriteTimeMax = 300;
                commandArg->mSectorEraseTime = 500;
                commandArg->mSectorEraseTimeMax = 5000;
                commandArg->mChipEraseTime = 10000;
                commandArg->mChipEraseTimeMax = 60000;
                commandArg->mInitialStatus = 0;
                commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_WRITE_BACKUP);
                commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_ERASE_PAGE) |
                                                  CARD_REQUEST_BIT(CARD_REQUEST_ERASE_CHIP) |
                                                  CARD_REQUEST_BIT(CARD_REQUEST_WRITE_STATUS);
                break;
            case 0x400000:
                commandArg->mSectorEraseTime = 600;
                commandArg->mSectorEraseTimeMax = 3000;
                commandArg->mSubSectorEraseTime = 70;
                commandArg->mSubSectorEraseTimeMax = 150;
                commandArg->mChipEraseTime = 23000;
                commandArg->mChipEraseTimeMax = 800000;
                commandArg->mInitialStatus = 0;
                commandArg->mSubSectorSize = 0x1000;
                commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_ERASE_CHIP);
                commandArg->mSupportedRequests |=
                    CARD_REQUEST_BIT(CARD_REQUEST_WRITE_STATUS) | CARD_REQUEST_BIT(CARD_REQUEST_ERASE_SUB_SECTOR);
                break;
            case 0x800000:
                if (variant == 0) {
                    commandArg->mSectorEraseTime = 1000;
                    commandArg->mSectorEraseTimeMax = 3000;
                    commandArg->mChipEraseTime = 68000;
                    commandArg->mChipEraseTimeMax = 160000;
                    commandArg->mInitialStatus = 0;
                    commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_ERASE_CHIP);
                    commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_WRITE_STATUS);
                } else if (variant == 1) {
                    commandArg->mSectorEraseTime = 1000;
                    commandArg->mSectorEraseTimeMax = 3000;
                    commandArg->mChipEraseTime = 68000;
                    commandArg->mChipEraseTimeMax = 160000;
                    commandArg->mInitialStatus = 0x84;
                    commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_ERASE_CHIP);
                    commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_WRITE_STATUS);
                }
                break;
            default:
                goto fail;
        }
        commandArg->mSectSize = BACKUP_DEVICE_LARGE_SECTOR_SIZE;
        commandArg->mPageSize = 0x100;
        commandArg->mAddressBytes = 3;
        commandArg->mPageProgramTime = 5;
        commandArg->mSupportedRequests |=
            CARD_REQUEST_BIT(CARD_REQUEST_READ_BACKUP) | CARD_REQUEST_BIT(CARD_REQUEST_PROGRAM_BACKUP) |
            CARD_REQUEST_BIT(CARD_REQUEST_VERIFY_BACKUP) | CARD_REQUEST_BIT(CARD_REQUEST_ERASE_SECTOR);
        return;
    } else if (type == BACKUP_DEVICE_FRAM) {
        if (size == 0x2000 || size == 0x8000) {
            commandArg->mPageSize = size;
            commandArg->mSectSize = size;
            commandArg->mAddressBytes = 2;
            commandArg->mInitialStatus = 0;
            commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_READ_BACKUP);
            commandArg->mSupportedRequests |= CARD_REQUEST_BIT(CARD_REQUEST_PROGRAM_BACKUP) |
                                              CARD_REQUEST_BIT(CARD_REQUEST_VERIFY_BACKUP) |
                                              CARD_REQUEST_BIT(CARD_REQUEST_WRITE_STATUS);
            return;
        }
    }
fail:
    commandArg->mTotalSize = commandArg->mType = 0;
    gAccessState.mCmd->mResult = ROM_ACCESS_UNSUPPORTED_TYPE;
}

void CARDi_RequestStreamCommandCore(CARDiCommon *common) {
    u32 mode;
    u32 chunk;
    u8 *buf;
    u32 cmd;
    u32 len;
    u32 retry;
    u32 enabled;
    void *cbarg;
    void (*fn)(void *);
    cmd = common->mReqType;
    mode = common->mReqMode;
    retry = common->mReqRetry;
    chunk = 0x100;
    OSi_ReferSymbol(BuildInfo.mBackup);
    if (cmd == CARD_REQUEST_ERASE_SECTOR) {
        chunk = CARD_GetBackupSectorSize();
    } else if (cmd == CARD_REQUEST_ERASE_SUB_SECTOR) {
        chunk = ((CARDiCommon *) (u8 *) &gAccessState)->mCmd->mSubSectorSize;
    }
    buf = common->mBackupCachePageBuf;
    do {
        len = common->mLen;
        if (chunk < len) {
            len = chunk;
        }
        common->mCmd->mLength = len;
        if (common->mFlag & ACCESS_FLAG_STOP_REQUESTED) {
            common->mFlag &= ~ACCESS_FLAG_STOP_REQUESTED;
            common->mCmd->mResult = ACCESS_RESULT_STOPPED;
            break;
        }
        switch (mode) {
            case CARD_STREAM_READ:
                DC_InvalidateRange((void *) buf, len);
                common->mCmd->mTransferSrc = (u8 *) common->mSrc;
                common->mCmd->mTransferDst = buf;
                break;
            case CARD_STREAM_WRITE:
            case CARD_STREAM_WRITE_VERIFY:
                MI_CpuCopy8((void *) common->mSrc, (void *) buf, len);
                DC_FlushRange((void *) buf, len);
                DC_WaitWriteBufferEmpty();
                common->mCmd->mTransferSrc = buf;
                common->mCmd->mTransferDst = common->mDst;
                break;
            case CARD_STREAM_DIRECT:
                common->mCmd->mTransferSrc = (u8 *) common->mSrc;
                common->mCmd->mTransferDst = common->mDst;
                break;
        }
        if (!CARDi_Request(common, cmd, retry)) {
            break;
        }
        if (mode == CARD_STREAM_WRITE_VERIFY) {
            if (!CARDi_Request(common, CARD_REQUEST_VERIFY_BACKUP, 1)) {
                break;
            }
        } else if (mode == CARD_STREAM_READ) {
            MI_CpuCopy8((void *) buf, (void *) common->mDst, len);
        }
        common->mSrc += len;
        common->mDst += len;
        common->mLen -= len;
    } while (common->mLen != 0);
    fn = common->mCallback;
    cbarg = common->mCallbackArg;
    enabled = OS_DisableInterrupts();
    common->mFlag &= ~(ACCESS_FLAG_BUSY | ACCESS_FLAG_TASK_PENDING | ACCESS_FLAG_STOP_REQUESTED);
    OS_WakeupThread(&common->mBusyQ);
    if (common->mFlag & ACCESS_FLAG_WAKE_WORKER) {
        OS_WakeupThreadDirect(&common->mThread);
    }
    OS_RestoreInterrupts(enabled);
    if (fn) {
        fn(cbarg);
    }
}
