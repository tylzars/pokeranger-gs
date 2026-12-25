#include "types.h"
#include "code_0229dd44.h"
#include "code_0229dccc.h"
#include "code_02077e40.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02077aa0.h"
#include "code_02077c6c.h"
#include "code_0229dcac.h"

s32 func_ov004_0229ddd4(s32 a0, s32 a1) {
    return func_ov004_0229dd44(func_ov004_0229dccc(a0), a1);
}

struct Unk02077c44_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0xe0];
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unkov004_0229f5a0B *mUnk_104;
    /* 108 */ u16 mUnk_108;
    /* 10a */ u8 pad_10a[0x2];
    /* 10c */ u8 mUnk_10c[0x4];
};

struct Unkov004_0229ddecZ {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c;
};

struct Unkov004_0229ddecY {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ struct Unkov004_0229ddecZ *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: regs, sched: 8 words differ (first +0xc)
void func_ov004_0229ddec(struct Unk02077c44_2 *a0) {
    struct Unkov004_0229ddecY **v1;
    struct Unkov004_0229ddecY *v2;
    s32 v3;
    s32 v4;
    struct Unkov004_0229ddecZ *v5;
    s32 v6;
    struct Unkov004_0229ddecY *sp0;

    v1 = &sp0;
    while (TRUE) {
        ((s32(*)()) func_02077e40)(a0, v1, 1);
        v2 = sp0;
        if (!v2) {
            break;
        }
        v3 = v2->mUnk_00(v2);
        v4 = ((s32(*)()) OS_DisableInterrupts)();
        ((s32(*)()) OS_DisableScheduler)();
        ((s32(*)()) OS_ReceiveMessage)(a0, 0, 0);
        v5 = sp0->mUnk_04;
        if (v5) {
            v5->mUnk_6c = v3;
        }
        v6 = sp0->mUnk_08;
        if (v6 != 0) {
            ((s32(*)()) OS_SendMessage)(v6, v3, 0);
        }
        ((s32(*)()) SOCLi_FreeCommandPacket)(sp0);
        ((s32(*)()) OS_EnableScheduler)();
        ((s32(*)()) OS_RestoreInterrupts)(v4);
    }
}
