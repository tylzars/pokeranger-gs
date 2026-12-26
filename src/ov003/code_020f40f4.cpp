#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ee5d4.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020ef41c.h"
#include "main/code_02029ac4.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020f6994.h"
#include "ov003/code_020f752c.h"
#include "unk_virtuals.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02013730.h"

struct Unkov003_020f34ccZ {
    /* 000 */ u8 pad_00[0x21a];
    /* 21a */ u8 mUnk_21a;
};

struct Unkov003_020f360cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unkov003_020f360cX {
    /* 00 */ s32 pad_00[18];
    /* 48 */ u8 mUnk_48;
};

typedef s32 (*FN)(...);

struct Unkov003_020f3968Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unkov003_020f3ac0Z {
    /* 000 */ u8 pad_00[0x1ea];
    /* 1ea */ u16 mUnk_1ea;
};

struct Unkov003_020f3b38Z {
    /* 000 */ u8 pad_00[0x1ea];
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u8 pad_1ec[0x2e];
    /* 21a */ u8 mUnk_21a;
};

struct Unkov003_020f3e28Z;

void CCapturePokemonHPBar::func_ov003_020f40f4(s32 a1, s32 a2, s32 a3, u16 a4) {
    u32 v1;

    if (mUnk_0c >= 3) {
        mUnk_10 = a1;
        mUnk_14 = a2 - 0x2000;
    } else {
        mUnk_10 = a1;
        mUnk_14 = a2;
    }
    mUnk_18 = a3;
    mUnk_0e = a4;
    mUnk_04 = 0x84a;
}

s32 CCapturePokemonHPBar::func_v2(s32 a1, UnkS32x2 *a2) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

struct Unkov003_020f4274 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

struct Unkov003_020f4274 *func_ov003_020f4274(s32 a0);

static inline void Vtx_inline(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}
static inline void VtxXY_inline(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}
static inline s32 FX_Mul_i(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800) >> 12);
}
void CCapturePokemonHPBar::func_v3(IDrawableListener *param_1) {
    CCapturePokemonHPBar *a0 = this;
    reg_G3_TEXIMAGE_PARAM = 0x40000000;
    struct Unkov003_020f4274 *v1 = func_ov003_020f4274(a0->mUnk_0c);
    s16 y = a0->mUnk_14 >> 12;
    s16 w = FX_Mul_i(v1->mUnk_00 << 12, a0->mUnk_18) >> 12;
    s16 x = (a0->mUnk_10 >> 12) - v1->mUnk_01;
    reg_G3_POLYGON_ATTR = 0x1f1f00c0;
    G3_Begin(1);
    reg_G3_COLOR = a0->mUnk_0e;
    Vtx_inline(x, y - 1, 0);
    VtxXY_inline(x, y + 2);
    VtxXY_inline(x + w, y + 2);
    VtxXY_inline(x + w, y - 1);
    G3_End();
    G3_PopMtx(0);
    if (param_1) {
        param_1->func_v0();
    }
}

extern struct Unkov003_020f4274 data_ov003_0211bce4[5];

struct Unkov003_020f4274 *func_ov003_020f4274(s32 a0) {
    return &data_ov003_0211bce4[a0];
}

void func_ov003_020f4288(UnkStruct_ov003_020ee51c *a0) {
    s32 v3 = (s32) func_0200e61c(&data_ov003_0211e4dc, 0x18f9, 0x3ff, 0x65);
    for (s32 v2 = 0; v2 < 4; v2++) {
        a0->mUnk_10[v2].func_02010668((void *) v3, 0);
        a0->mUnk_10[v2].func_v7();
        a0->mUnk_10[v2].mUnk_128 = 1;
    }
}

void func_ov003_020f4300(UnkStruct_ov003_020ee51c *a0, s32 a1) {
    if (a0->mUnk_00 == 0) {
        return;
    }
    for (s32 v2 = 0; v2 < 4; v2++) {
        a0->mUnk_10[v2].func_v2(a1);
    }
    a0->mUnk_00 = a0->mUnk_00 - 1;
}

void func_ov003_020f4354(UnkStruct_ov003_020ee51c *a0) {
    s32 v2;
    s32 v4;

    if (a0->mUnk_00 == 0) {
        return;
    }
    v2 = 0xf - a0->mUnk_00 >> 1;
    v4 = 0x1f;
    if (a0->mUnk_00 < 7) {
        v4 = 0x1f - (7 - a0->mUnk_00 << 2);
    }
    for (s32 v3 = 0; v3 < 4; v3++) {
        CActor *p = &a0->mUnk_10[v3];
        if (p->mUnk_04_0) {
            p->func_v9(a0->mUnk_04 + 0x9000 + (v2 << 0xc) - v3 * 0x8000, a0->mUnk_08 - 0x2000);
            a0->mUnk_10[v3].mUnk_13c = v4;
            a0->mUnk_10[v3].mUnk_148.mUnk_8a = 0x25;
            p->func_v3();
        }
    }
}

void func_ov003_020f4404(UnkStruct_ov003_020ee51c *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    do {
        a0->mUnk_10[v1].mUnk_130 = a1;
        v1++;
    } while (v1 < 4);
}

struct Unkov003_020f4274 data_ov003_0211bce4[5] = {
    {0x18, 0xc, 1}, {0x28, 0x14, 9}, {0x38, 0x1c, 0x13}, {0x92, 0x3d, 0x4d}, {0x92, 0x49, 0x4d}};
