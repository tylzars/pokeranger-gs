#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_02000b98.h"
#include "main/code_02009e6c.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "code_02079d64.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "unk_virtuals.h"

struct Unkov004_022f2d06 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06 *mUnk_08;
};

struct Unk0204058c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 CMapPlacementDataLayerEventRect::func_v3(u8 *a1) {
    struct Unk0204058c *a0 = (struct Unk0204058c *) this;
    s32 v2;
    s32 sp0;

    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1, &sp0, 4);
    a1 += 4;
    a0->mUnk_08 = (s32) func_020010ec(sp0 * 0xa, 4);
    v2 = 0;
    a0->mUnk_04 = sp0;
    for (; v2 < sp0; a1 += 0xa, v2++) {
        ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1, a0->mUnk_08 + v2 * 0xa, 2);
        ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 2, a0->mUnk_08 + v2 * 0xa + 2, 2);
        ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 4, a0->mUnk_08 + v2 * 0xa + 4, 2);
        ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 6, a0->mUnk_08 + v2 * 0xa + 6, 2);
        ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 8, a0->mUnk_08 + v2 * 0xa + 8, 2);
    }
    return 1;
}

void CMapPlacementDataLayerEventRect::func_v4() {
    void *v1;

    v1 = mUnk_08;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_08 = 0;
    }
    mUnk_04 = 0;
}

s32 CMapPlacementDataLayerEventRect::func_v0() {
    return 4;
}

struct Unk020409c4W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02040ff8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x14];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x20];
    /* 40 */ u8 mUnk_40[0x14];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x8];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x8];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x8];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ u8 pad_8c[0x8];
    /* 94 */ u16 mUnk_94;
    /* 96 */ u8 pad_96[0xa];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
};

struct Unk02041140 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ u8 mUnk_24[0x14];
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x20];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u8 pad_60[0x38];
    /* 98 */ s32 mUnk_98;
};
