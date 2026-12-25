#include "types.h"
#include "main/code_02012214.h"
#include "main/code_02012314.h"

struct Unk02012314 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk02012314B *mUnk_18;
    /* 1c */ u8 pad_1c[0x6];
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x4];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
};


// non-matching: size: 4 bytes smaller (0xfc vs 0x100); 12 words differ (first +0xc)
void func_02012214(struct Unk02012314 *a0, u32 a1) {
    s32 v1;

    v1 = a0->mUnk_08;
    switch (v1) {
        case 0:
        default:
            a1 = 0;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            a1 = (u32) (a1 - 0x4000 << 0x10) >> 0x1d;
            break;
        case 7:
            a1 = (u32) (a1 - 0x3000 << 0x10) >> 0x1d;
            break;
        case 5:
            a1 = (a1 >= 0x3000 && a1 < 0x5000) ? 0 : (u32) (a1 - 0x4000 << 0x10) >> 0x1d;
            break;
        case 6:
            a1 = (a1 <= 0xb000 && a1 < 0xd000) ? (u32) (a1 - 0x4000 << 0x10) >> 0x1d
                                               : (u32) (a1 - 0x3000 << 0x10) >> 0x1d;
            break;
    }
    if (a1 == a0->mUnk_14) {
        return;
    }
    if (a0->mUnk_18) {
        a0->mUnk_22 = func_02012314((struct Unk02012214 *) a0, a1);
    }
    a0->mUnk_14 = a1;
    a0->mUnk_24 = a0->mUnk_28 = 0;
    a0->mUnk_30 = a0->mUnk_34 = 0;
    a0->mUnk_3c = a0->mUnk_40 = 0;
}
