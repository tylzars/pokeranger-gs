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
