#include "types.h"
#include "code_020778f0.h"
#include "code_02077350.h"
#include "code_02077aa0.h"
#include "code_0207769c.h"
#include "code_02076f40.h"
#include "os_thread.h"
#include "code_020775d8.h"

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);

struct Unk02077058_10 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_7 {
    /* 00 */ struct Unk0208bdf4_7 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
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
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_11 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_11 *mUnk_7c;
    /* 80 */ struct Unk020c6594_11 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_10 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct Unk02078ce0 *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_7 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_7 mUnk_c4;
};

void func_020775fc();

void func_020775d8(struct Unk020c6594_11 *a0, s32 a1) {
    func_020775fc(a0, a1, ((s32(*)()) OS_GetThreadPriority)(a0));
}

extern OSThreadSys data_020c6560;

void func_020775fc(OSThread *a0, void *a1, u32 a2) {
    OSIntrMode v1 = OS_DisableInterrupts();
    u32 v2;

    if (a0 == data_020c6560.ti.mCurrentThread) {
        OSi_ExitThread_ArgSpecified(a0, a1);
    }
    func_0207769c(a0);
    v2 = data_020c6560.exitStack;
    if (v2 == 0) {
        v2 = (u32) a0->mStackTop - 4;
    }
    OS_InitContext(a0, (u32) OSi_ExitThread, v2);
    a0->mR0 = (u32) a1;
    a0->mCpsr |= 0x80;
    a0->mState = THREAD_STATE_RUNNABLE;
    OS_DisableScheduler();
    OS_SetThreadPriority(a0, a2);
    OS_EnableScheduler();
    OSi_RescheduleThread();
    OS_RestoreInterrupts(v1);
}
