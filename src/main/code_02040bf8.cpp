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

struct Unk020409c4W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 CMapPlacementDataLayerFloorAttribute::func_v3(u8 *a1) {
    CMapPlacementDataLayerFloorAttribute *a0 = this;
    s32 v2;
    s32 v4;
    s32 sp10;
    s32 spc;
    s32 sp8;
    s32 sp4;
    s16 sp0;

    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1, &sp10, 4);
    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 4, &spc, 4);
    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 8, &sp8, 4);
    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 0xc, &sp4, 4);
    a1 += 0x10;
    a0->mUnk_04 = spc;
    a0->mUnk_08 = sp8;
    a0->mUnk_0c = sp4;
    a0->mUnk_10 = sp10;
    a0->mUnk_14 = (u16 *) func_02001180(spc << 1);
    v2 = 0;
    if (spc > 0) {
        do {
            ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1, (&sp0), 2);
            v4 = sp0;
            a1 += 2;
            if (v4 < 0 || v4 >= 0x20) {
                sp0 = 0;
            }
            a0->mUnk_14[v2] = sp0;
            v2++;
        } while (v2 < spc);
    }
    return 1;
}

void CMapPlacementDataLayerFloorAttribute::func_v4() {
    void *v1;

    v1 = mUnk_14;
    if (v1 != 0) {
        func_020011b4(v1);
        mUnk_14 = 0;
    }
    mUnk_04 = 0;
}

s32 CMapPlacementDataLayerFloorAttribute::func_02040d1c(s32 a1) {
    if (a1 >= 0 && a1 < mUnk_04) {
        return mUnk_14[a1];
    }
    return -1;
}

s32 CMapPlacementDataLayerFloorAttribute::func_02040d48(struct Unk02040860 *a1, struct Unk02040d48C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a2 && (v1 = a1->mUnk_00) >= 0) {
        v2 = mUnk_10;
        if (v1 <= mUnk_08 * v2 << 0xc && (v3 = a1->mUnk_04) >= 0 && v3 <= mUnk_0c * v2 << 0xc) {
            a2->mUnk_00 = (v1 >> 0xc) / v2;
            a2->mUnk_02 = (a1->mUnk_04 >> 0xc) / mUnk_10;
            return 1;
        }
    }
    return 0;
}

s32 CMapPlacementDataLayerFloorAttribute::func_02040dc8(struct Unk02040d48C *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a1->mUnk_00;
    if (v1 >= 0) {
        v2 = mUnk_08;
        if (v1 < v2 && (v3 = a1->mUnk_02) >= 0) {
            return v1 + v3 * v2;
        }
    }
    return -1;
}

s32 CMapPlacementDataLayerFloorAttribute::func_02040df8(struct Unk02040860 *a1) {
    struct Unk02040d48C b0;

    if (func_02040d48(a1, &b0) == 0) {
        return -1;
    }
    return func_02040dc8(&b0);
}

s32 CMapPlacementDataLayerFloorAttribute::func_v0() {
    return 8;
}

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
