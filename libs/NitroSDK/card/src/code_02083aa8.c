#include "types.h"
#include "code_020792f0.h"
#include "code_020832ec.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020776b4.h"
#include "code_02084300.h"

struct Unk02083abc_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk020c86a0_3 {
    /* 000 */ struct Unk020c8640_3 *mUnk_00;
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
    /* 120 */ struct Unk02083abc_3 mUnk_120;
};

struct Unk020c8640_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02083abc_3 *mUnk_10;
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

extern struct Unk020c86a0_3 gAccessState;

s32 func_02083aa8(void) {
    return gAccessState.mUnk_00->mUnk_24;
}

struct Unk020c6584_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020c6594 *mUnk_04;
    /* 08 */ struct Unkov004_022a3f04 *mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
};

extern struct Unk020c6584_3 OSi_ThreadInfo;
s32 _Z13func_02000b9cPKv();
s32 func_02083410();

s32 func_02083abc(s32 a0) {
    s32 v5;
    struct Unk020c86a0_3 *v1;
    s32 v4;
    s32 v2;
    s32 (*v3)();

    v1 = ((struct Unk020c86a0_3 *) &gAccessState);
    _Z13func_02000b9cPKv(0x2000bc4);
    if (a0 == 0) {
        ((s32(*)()) func_020793c0)();
    }
    ((s32(*)()) func_020832fc)();
    v2 = ((s32(*)()) OS_DisableInterrupts)();
    while ((v1->mUnk_114 & 4) != 0) {
        ((s32(*)()) OS_SleepThread)(&v1->mUnk_10c);
    }
    v1->mUnk_114 = v1->mUnk_114 | 4;
    v1->mUnk_38 = 0;
    v1->mUnk_3c = 0;
    ((s32(*)()) OS_RestoreInterrupts)(v2);
    func_02083410(a0);
    (*(struct Unk020c86a0_3 *) &gAccessState).mUnk_104 = OSi_ThreadInfo.mUnk_04;
    ((s32(*)()) CARDi_Request)(v1, 2, 1);
    v1->mUnk_00->mUnk_0c = 0;
    v1->mUnk_00->mUnk_10 = &v1->mUnk_120;
    v1->mUnk_00->mUnk_14 = 1;
    ((s32(*)()) CARDi_Request)(v1, 6, 1);
    v3 = v1->mUnk_38;
    v4 = v1->mUnk_3c;
    v5 = ((s32(*)()) OS_DisableInterrupts)();
    v1->mUnk_114 = v1->mUnk_114 & ~0x4c;
    ((s32(*)()) OS_WakeupThread)(&v1->mUnk_10c);
    if ((v1->mUnk_114 & 0x10) != 0) {
        ((s32(*)()) OS_WakeupThreadDirect)(v1->mUnk_44);
    }
    ((s32(*)()) OS_RestoreInterrupts)(v5);
    if (v3 != 0) {
        v3(v4);
    }
    return v1->mUnk_00->mUnk_00 == 0;
}

s32 func_02083bf4(void) {
    return func_02083324();
}

s32 func_02083c00(void) {
    return CARDi_TryWaitAsync();
}
