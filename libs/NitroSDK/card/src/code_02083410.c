#include "types.h"
#include "code_02083a80.h"
#include "os_thread.h"
#include "cache_flush_and_invalidate.h"
#include "code_02079d64.h"
#include "card_rom_backup_access.h"
#include "code_02084300.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02083370.h"

void DC_WaitWriteBufferEmpty(void);
void OS_WakeupThread(OSThreadQueue *queue);
void OS_WakeupThreadDirect(OSThread *thread);

extern BuildInfoLayout BuildInfo;

struct Unk02083abc_2 {
    /* 00 */ u8 pad_00[0x1];
};

void CARDi_IdentifyBackupCore(s32 id) {
    CardCommandArg *commandArg = gAccessState.mCmd;
    u32 size;
    u32 type;
    u32 variant;
    MI_CpuFill8(&commandArg->mTotalSize, 0, 0x48);
    commandArg->mType = id;
    commandArg->mUnk_58 = 0x203f;
    if (id == 0) {
        return;
    }
    size = 1 << ((id >> 8) & 0xff);
    type = id & 0xff;
    variant = (id >> 16) & 0xff;
    commandArg->mTotalSize = size;
    commandArg->mUnk_54 = 0xff;
    if (type == 1) {
        switch (size) {
            case 0x200:
                commandArg->mAddrWidth = 0x10;
                commandArg->mProgramPage = 1;
                commandArg->mWritePage = 5;
                commandArg->mUnk_54 = 0xf0;
                break;
            case 0x2000:
                commandArg->mAddrWidth = 0x20;
                commandArg->mProgramPage = 2;
                commandArg->mWritePage = 5;
                commandArg->mUnk_54 = 0;
                break;
            case 0x10000:
                commandArg->mAddrWidth = 0x80;
                commandArg->mProgramPage = 2;
                commandArg->mWritePage = 10;
                commandArg->mUnk_54 = 0;
                break;
            case 0x20000:
                commandArg->mAddrWidth = 0x100;
                commandArg->mProgramPage = 3;
                commandArg->mWritePage = 5;
                commandArg->mUnk_54 = 0;
                break;
            default:
                goto fail;
        }
        commandArg->mSectSize = commandArg->mAddrWidth;
        commandArg->mUnk_58 |= 0x40;
        commandArg->mUnk_58 |= 0x4300;
        return;
    } else if (type == 2) {
        switch (size) {
            case 0x40000:
            case 0x80000:
            case 0x100000:
                commandArg->mWritePageTotal = 0x19;
                commandArg->mUnk_34 = 0x12c;
                commandArg->mUnk_50 = 0x12c;
                commandArg->mUnk_40 = 0x1388;
                commandArg->mUnk_58 |= 0x480;
                break;
            case 0x200000:
                commandArg->mWritePageTotal = 0x17;
                commandArg->mUnk_34 = 0x12c;
                commandArg->mUnk_40 = 0x1f4;
                commandArg->mUnk_44 = 0x1388;
                commandArg->mUnk_38 = 10000;
                commandArg->mUnk_3c = 0xea60;
                commandArg->mUnk_54 = 0;
                commandArg->mUnk_58 |= 0x80;
                commandArg->mUnk_58 |= 0x5400;
                break;
            case 0x400000:
                commandArg->mUnk_40 = 0x258;
                commandArg->mUnk_44 = 0xbb8;
                commandArg->mUnk_48 = 0x46;
                commandArg->mUnk_4c = 0x96;
                commandArg->mUnk_38 = 0x59d8;
                commandArg->mUnk_3c = 0xc3500;
                commandArg->mUnk_54 = 0;
                commandArg->mPageSize = 0x1000;
                commandArg->mUnk_58 |= 0x1000;
                commandArg->mUnk_58 |= 0xc000;
                break;
            case 0x800000:
                if (variant == 0) {
                    commandArg->mUnk_40 = 0x3e8;
                    commandArg->mUnk_44 = 0xbb8;
                    commandArg->mUnk_38 = 0x109a0;
                    commandArg->mUnk_3c = 0x27100;
                    commandArg->mUnk_54 = 0;
                    commandArg->mUnk_58 |= 0x1000;
                    commandArg->mUnk_58 |= 0x4000;
                } else if (variant == 1) {
                    commandArg->mUnk_40 = 0x3e8;
                    commandArg->mUnk_44 = 0xbb8;
                    commandArg->mUnk_38 = 0x109a0;
                    commandArg->mUnk_3c = 0x27100;
                    commandArg->mUnk_54 = 0x84;
                    commandArg->mUnk_58 |= 0x1000;
                    commandArg->mUnk_58 |= 0x4000;
                }
                break;
            default:
                goto fail;
        }
        commandArg->mSectSize = 0x10000;
        commandArg->mAddrWidth = 0x100;
        commandArg->mProgramPage = 3;
        commandArg->mWritePage = 5;
        commandArg->mUnk_58 |= 0xb40;
        return;
    } else if (type == 3) {
        if (size == 0x2000 || size == 0x8000) {
            commandArg->mAddrWidth = size;
            commandArg->mSectSize = size;
            commandArg->mProgramPage = 2;
            commandArg->mUnk_54 = 0;
            commandArg->mUnk_58 |= 0x40;
            commandArg->mUnk_58 |= 0x4300;
            return;
        }
    }
fail:
    commandArg->mTotalSize = commandArg->mType = 0;
    gAccessState.mCmd->mResult = 3;
}

void CARDi_RequestStreamCommandCore(CARDiCommon *common) {
    u32 mode;
    u32 chunk;
    u32 buf;
    u32 cmd;
    u32 len;
    u32 retry;
    u32 e;
    void *cbarg;
    void (*fn)(void *);
    cmd = common->mReqType;
    mode = common->mReqMode;
    retry = common->mReqRetry;
    chunk = 0x100;
    OSi_ReferSymbol(BuildInfo.mBackup);
    if (cmd == 0xb) {
        chunk = CARD_GetBackupSectorSize();
    } else if (cmd == 0xf) {
        chunk = ((CARDiCommon *) (u8 *) &gAccessState)->mCmd->mPageSize;
    }
    buf = (u32) common->mBackupCachePageBuf;
    do {
        len = common->mLen;
        if (chunk < len) {
            len = chunk;
        }
        common->mCmd->mLength = len;
        if (common->mFlag & ACCESS_FLAG_STOP_REQUESTED) {
            common->mFlag &= ~ACCESS_FLAG_STOP_REQUESTED;
            common->mCmd->mResult = 7;
            break;
        }
        switch (mode) {
            case 0:
                DC_InvalidateRange((void *) buf, len);
                common->mCmd->mUnk_0c = (u8 *) common->mSrc;
                common->mCmd->mUnk_10 = (u8 *) buf;
                break;
            case 1:
            case 2:
                MI_CpuCopy8((void *) common->mSrc, (void *) buf, len);
                DC_FlushRange((void *) buf, len);
                DC_WaitWriteBufferEmpty();
                common->mCmd->mUnk_0c = (u8 *) buf;
                common->mCmd->mUnk_10 = common->mDst;
                break;
            case 3:
                common->mCmd->mUnk_0c = (u8 *) common->mSrc;
                common->mCmd->mUnk_10 = common->mDst;
                break;
        }
        if (!CARDi_Request(common, cmd, retry)) {
            break;
        }
        if (mode == 2) {
            if (!CARDi_Request(common, 9, 1)) {
                break;
            }
        } else if (mode == 0) {
            MI_CpuCopy8((void *) buf, (void *) common->mDst, len);
        }
        common->mSrc += len;
        common->mDst += len;
        common->mLen -= len;
    } while (common->mLen != 0);
    fn = common->mCallback;
    cbarg = common->mCallbackArg;
    e = OS_DisableInterrupts();
    common->mFlag &= ~(ACCESS_FLAG_BUSY | ACCESS_FLAG_TASK_PENDING | ACCESS_FLAG_STOP_REQUESTED);
    OS_WakeupThread(&common->mBusyQ);
    if (common->mFlag & ACCESS_FLAG_WAKE_WORKER) {
        OS_WakeupThreadDirect(&common->mThread);
    }
    OS_RestoreInterrupts(e);
    if (fn) {
        fn(cbarg);
    }
}
