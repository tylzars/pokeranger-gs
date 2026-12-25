#include "types.h"
#include "code_02083a80.h"
#include "os_thread.h"
#include "cache_flush_and_invalidate.h"
#include "code_02079d64.h"
#include "card_rom_backup_access.h"
#include "code_02084300.h"
#include "processor_interrupt_flags_and_halt.h"

void DC_WaitWriteBufferEmpty(void);
void OS_WakeupThread(OSThreadQueue *queue);
void OS_WakeupThreadDirect(OSThread *thread);

extern BuildInfoLayout BuildInfo;

struct Unk02083abc_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk020c86a0_2 {
    /* 000 */ struct Unk020c8640_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ struct Unk02083fa8B *mUnk_20;
    /* 024 */ u32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 (*mUnk_38)();
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 (*mUnk_40)();
    /* 044 */ u8 mUnk_44[0xc0];
    /* 104 */ struct Unk020c6594 *mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u32 mUnk_118;
    /* 11c */ u32 mUnk_11c;
    /* 120 */ struct Unk02083abc_2 mUnk_120;
};

struct Unk020c8640_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02083abc_2 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 pad_55[0x3];
    /* 58 */ s32 mUnk_58;
};

extern struct Unk020c86a0_2 gAccessState;

void func_02083410(s32 id) {
    struct Unk020c8640_2 *commandArg = gAccessState.mUnk_00;
    u32 size;
    u32 type;
    u32 variant;
    MI_CpuFill8(&commandArg->mUnk_18, 0, 0x48);
    commandArg->mUnk_04 = id;
    commandArg->mUnk_58 = 0x203f;
    if (id == 0) {
        return;
    }
    size = 1 << ((id >> 8) & 0xff);
    type = id & 0xff;
    variant = (id >> 16) & 0xff;
    commandArg->mUnk_18 = size;
    commandArg->mUnk_54 = 0xff;
    if (type == 1) {
        switch (size) {
            case 0x200:
                commandArg->mUnk_24 = 0x10;
                commandArg->mUnk_28 = 1;
                commandArg->mUnk_2c = 5;
                commandArg->mUnk_54 = 0xf0;
                break;
            case 0x2000:
                commandArg->mUnk_24 = 0x20;
                commandArg->mUnk_28 = 2;
                commandArg->mUnk_2c = 5;
                commandArg->mUnk_54 = 0;
                break;
            case 0x10000:
                commandArg->mUnk_24 = 0x80;
                commandArg->mUnk_28 = 2;
                commandArg->mUnk_2c = 10;
                commandArg->mUnk_54 = 0;
                break;
            case 0x20000:
                commandArg->mUnk_24 = 0x100;
                commandArg->mUnk_28 = 3;
                commandArg->mUnk_2c = 5;
                commandArg->mUnk_54 = 0;
                break;
            default:
                goto fail;
        }
        commandArg->mUnk_1c = commandArg->mUnk_24;
        commandArg->mUnk_58 |= 0x40;
        commandArg->mUnk_58 |= 0x4300;
        return;
    } else if (type == 2) {
        switch (size) {
            case 0x40000:
            case 0x80000:
            case 0x100000:
                commandArg->mUnk_30 = 0x19;
                commandArg->mUnk_34 = 0x12c;
                commandArg->mUnk_50 = 0x12c;
                commandArg->mUnk_40 = 0x1388;
                commandArg->mUnk_58 |= 0x480;
                break;
            case 0x200000:
                commandArg->mUnk_30 = 0x17;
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
                commandArg->mUnk_20 = 0x1000;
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
        commandArg->mUnk_1c = 0x10000;
        commandArg->mUnk_24 = 0x100;
        commandArg->mUnk_28 = 3;
        commandArg->mUnk_2c = 5;
        commandArg->mUnk_58 |= 0xb40;
        return;
    } else if (type == 3) {
        if (size == 0x2000 || size == 0x8000) {
            commandArg->mUnk_24 = size;
            commandArg->mUnk_1c = size;
            commandArg->mUnk_28 = 2;
            commandArg->mUnk_54 = 0;
            commandArg->mUnk_58 |= 0x40;
            commandArg->mUnk_58 |= 0x4300;
            return;
        }
    }
fail:
    commandArg->mUnk_18 = commandArg->mUnk_04 = 0;
    gAccessState.mUnk_00->mUnk_00 = 3;
}

void func_02083794(CARDiCommon *common) {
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
    func_02000b9c(BuildInfo.mBackup);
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
