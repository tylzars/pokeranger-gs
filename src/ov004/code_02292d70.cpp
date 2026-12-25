#include "types.h"
#include "ov004/code_02292d70.h"
#include "code_020790cc.h"
#include "code_02079d64.h"
#include "code_020792f0.h"
#include "code_02087454.h"
#include "ov004/code_02293450.h"

struct Unkov004_02292d70Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov004_02292d70Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov004_02292d70X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov004_02292d70W {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov004_02292d70V {
    /* 00 */ u8 pad_00[0x16];
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 pad_18[14];
};

s32 func_0208b094(...);
s32 func_0208b2e8(...);
s32 _Z19func_ov004_02293480iiP17Unkov004_02293480(...);

// non-matching: size, frame: 4 bytes larger (0x124 vs 0x120); 44 words differ (first +0x4)
void func_ov004_02292d70(s32 a0, s32 a1) {
    s32 v1;
    struct Unkov004_02292d70Y *v2;
    struct Unkov004_02292d70Z *v3;
    struct Unkov004_02292d70Z *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov004_02292d70Y sp4;
    struct Unkov004_02292d70X sp12;
    u8 sp14[20];
    struct Unkov004_02292d70W sp28;
    struct Unkov004_02292d70V sp2c;

    ((s32(*)(...)) OS_GetOwnerInfo)(&sp28);
    v1 = sp2c.mUnk_16;
    sp12.mUnk_00 = (sp12.mUnk_00 & ~0xf) | (sp28.mUnk_01 & 0xf);
    sp12.mUnk_01 = v1;
    ((s32(*)(...)) MI_CpuCopy8)(&sp2c, sp14, v1 << 1);
    v2 = &sp4;
    v3 = (*(struct Unkov004_02292d70Z **) &data_ov004_022f1aa0);
    v4 = v3;
    sp12.mUnk_00 = sp12.mUnk_00 & ~0xf0;
    v2->mUnk_00 = 0;
    v2->mUnk_02 = 0;
    *(u16 *) ((u8 *) v2 + 4) = 0;
    *(u16 *) ((u8 *) v2 + 6) = 0;
    *(u16 *) ((u8 *) v2 + 8) = 0;
    *(u16 *) ((u8 *) v2 + 0xa) = 0;
    *(u16 *) ((u8 *) v2 + 0xc) = 0;
    v5 = 3;
    do {
        v6 = v2->mUnk_00;
        v7 = v2->mUnk_02;
        v2++;
        v5--;
        v4->mUnk_00 = v6;
        v4->mUnk_02 = v7;
        v4++;
    } while (v5 != 0);
    v4->mUnk_00 = v2->mUnk_00;
    *(struct Unkov004_02292d70Z **) ((u8 *) v3 + 0x1b140) = v3 + 16400;
    if (func_0208b094(*(s32 *) ((u8 *) (*(struct Unkov004_02292d70Z **) &data_ov004_022f1aa0) + 0x1b140), &sp12, a0, a1,
                      2) != 0) {
        ((s32(*)(...)) func_020793c0)();
    }
    func_0208b2e8(0x100, 1);
    ((s32(*)(...)) MB_CommSetParentStateCallback)(_Z19func_ov004_02293480iiP17Unkov004_02293480);
    ((s32(*)(...)) SetMultiBootParentState)(1);
}
