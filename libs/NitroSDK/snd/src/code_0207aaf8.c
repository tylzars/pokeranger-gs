#include "code_0207aaf8.h"
#include "code_02068e10.h"
#include "code_0207ad04.h"
#include "processor_interrupt_flags_and_halt.h"
#include "snd_work.h"
#include "sound_main_init_and_channel_locks.h"
#include "thread_sync_and_console_info.h"

SNDCommand data_020c6c00[256];

void func_0207aaf8(void) {
    OS_LockMutex((OSMutex *) sSndMutex);
}

void func_0207ab0c(void) {
    OS_UnlockMutex((OSMutex *) sSndMutex);
}

void SND_CommandInit(void) {
    s32 v1;
    struct Unk0207ad8c *v2;

    InitPXI();
    sCommandFreeList.mUnk_00 = (struct Unk020c6944 *) data_020c6c00;
    for (v1 = 0; v1 < 0xff; v1++) {
        *(SNDCommand **) &data_020c6c00[v1] = &data_020c6c00[v1 + 1];
    }
    data_020c7920.mUnk_ac8 = 0;
    sCommandFreeList.mUnk_10 = (struct Unk020c6944 *) &data_020c6c00[255];
    sCommandFreeList.mUnk_08 = 0;
    sCommandFreeList.mUnk_0c = 0;
    sCommandFreeList.mUnk_1c = 0;
    sCommandFreeList.mUnk_14 = 0;
    sCommandFreeList.mUnk_18 = 0;
    sCommandFreeList.mUnk_20 = 1;
    sCommandFreeList.mUnk_04 = 0;
    SNDi_SharedWork = &data_020c6980;
    SNDi_InitSharedWork((SNDSharedWork *) (&data_020c6980));
    v2 = (struct Unk0207ad8c *) SND_AllocCommand(1);
    if (!v2) {
        return;
    }
    v2->mUnk_04 = 0x1d;
    v2->mUnk_08 = SNDi_SharedWork;
    SND_PushCommand((SNDCommand *) v2);
    SND_FlushCommand(1);
}

// non-matching: regs, sched
const SNDCommand *SND_RecvCommandReply(u32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020c6944 *v4;
    struct Unk020c6944 *v5;
    struct Unk020c6944 *v6;

    v1 = OS_DisableInterrupts();
    if ((a0 & 1) != 0) {
        while (sCommandFreeList.mUnk_04 == SNDi_GetFinishedCommandTag()) {
            OS_RestoreInterrupts(v1);
            OS_SpinWait(0x64);
            v1 = OS_DisableInterrupts();
        }
    } else if (sCommandFreeList.mUnk_04 == SNDi_GetFinishedCommandTag()) {
        OS_RestoreInterrupts(v1);
        return (const SNDCommand *) (0);
    }
    v2 = sCommandFreeList.mUnk_14;
    v3 = v2 + 1;
    v4 = data_020c6944[v2];
    sCommandFreeList.mUnk_14 = v3;
    if (v3 > 8) {
        sCommandFreeList.mUnk_14 = 0;
    }
    for (v5 = v4; v5->mUnk_00; v5 = v5->mUnk_00) {
    }
    v6 = sCommandFreeList.mUnk_10;
    if (v6) {
        v6->mUnk_00 = v4;
    } else {
        sCommandFreeList.mUnk_00 = v4;
    }
    sCommandFreeList.mUnk_10 = v5;
    sCommandFreeList.mUnk_1c = sCommandFreeList.mUnk_1c - 1;
    sCommandFreeList.mUnk_04 = sCommandFreeList.mUnk_04 + 1;
    OS_RestoreInterrupts(v1);
    return (const SNDCommand *) (v4);
}
struct Unk020c8460B data_020c6980 __attribute__((aligned(32)));
