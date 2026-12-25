#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0229ef24.h"
#include "code_020776b4.h"

struct Unkov004_0229fadc {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x38];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ struct Unkov004_0229fbac *mUnk_64;
    /* 68 */ struct Unkov004_0229ef24 *mUnk_68;
    /* 6c */ u8 pad_6c[0x4];
    /* 70 */ s16 mUnk_70;
    /* 72 */ s8 mUnk_72;
    /* 73 */ s8 mUnk_73;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unkov004_0229ef24 {
    /* 000 */ u8 pad_00[0xf8];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u16 mUnk_100;
    /* 102 */ u16 mUnk_102;
    /* 104 */ u8 mUnk_104[0x8];
    /* 10c */ struct Unkov004_022f2bfc *mUnk_10c;
};

// non-matching: size: 4 bytes larger (0x88 vs 0x84); 14 words differ (first +0x2c)
s32 func_ov004_0229eea0(struct Unkov004_0229fadc *a0, s32 a1, s32 a2, s32 *a3, s32 a4) {
    s32 v1;
    struct Unkov004_0229ef24 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a2;
    v2 = a0->mUnk_68;
    if (v1 > a1) {
        v1 = a1;
    }
    v3 = ((s32(*)()) OS_DisableInterrupts)();
    v4 = a4 & 1;
    while (TRUE) {
        v5 = ((s32(*)()) SOCLi_GetWriteBufferFreeSize)(a0);
        if (v5 >= v1) {
            v6 = v2->mUnk_100;
            if (v5 >= a1) {
                v5 = a1;
                *a3 = v6;
                break;
            }
            *a3 = v6;
            break;
        }
        if (v4 == 0) {
            v5 = 0;
            break;
        }
        ((s32(*)()) OS_SleepThread)(v2->mUnk_104);
    }
    ((s32(*)()) OS_RestoreInterrupts)(v3);
    return v5;
}
