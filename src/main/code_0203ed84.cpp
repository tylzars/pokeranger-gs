#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012fcc.h"
#include "main/code_0203e000.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "main/code_0203e6e4.h"
#include "registers.h"
#include "main/code_0205b768.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

inline CCsv2BinData::~CCsv2BinData() {}

struct Unk0203ed84B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u32 mUnk_0c;
};

struct Unk0203ed84C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk0203ed84 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk0203ed84C *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unk0203ed84B **mUnk_20;
};

static inline struct Unk0203ed84B *func_0203ed84_inline(struct Unk0203ed84 *a0, u32 a1) {
    if (a0->mUnk_20 != 0 && a1 < a0->mUnk_0c) {
        return a0->mUnk_20[a1];
    }
    return 0;
}

static inline void func_0203ed84_inline3(s16 a0, s16 a1, s16 a2) {
    reg_G3_VTX_16 = (u16) a0 | ((u16) a1 << 0x10);
    reg_G3_VTX_16 = (u16) a2;
}

static inline u32 func_0203ed84_inline2(struct Unk0203ed84C *a0) {
    return (u16) a0->mUnk_04 << 3;
}

static inline void func_0203ed84_inline5(u32 a0, s32 a1) {
    reg_G3_TEXPLTT_BASE = a0 >> (4 - (a1 == 2));
}

static inline void func_0203ed84_inline6(s16 a0, s16 a1) {
    reg_G3_TEXCOORD = (u16) a0 | ((u16) a1 << 0x10);
}

void CFieldCaptureLine::func_v3(IDrawableListener *a1) {
    struct Unk0203f0bcC v1[256];
    struct Unk0203ed84B *v3;
    u32 v4;
    u16 v5;
    s32 v6;
    struct Unk0203ed84 *v7;
    s32 v8;
    s32 v9;

    if ((u32) mUnk_c08 >= 2) {
        for (v4 = 0; v4 < mUnk_c08 - 1; v4++) {
            v5 = FX_Atan2Idx(((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_04 -
                                 ((struct Unk0203f0bc *) this)->mUnk_0c[v4].mUnk_04,
                             ((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_00 -
                                 ((struct Unk0203f0bc *) this)->mUnk_0c[v4].mUnk_00);
            v1[v4].mUnk_00 = FX_SinCosTable_[(v5 >> 4) * 2];
            v1[v4].mUnk_04 = FX_SinCosTable_[(v5 >> 4) * 2 + 1];
        }
        v1[mUnk_c08 - 1] = v1[mUnk_c08 - 2];
        v7 = (struct Unk0203ed84 *) mUnk_c20;
        v3 = func_0203ed84_inline(v7, 0);
        struct Unk0203ed84C *palette = v7->mUnk_18;
        reg_G3_TEXIMAGE_PARAM = ((u16) v3->mUnk_0c & ~0xe0000000) | (v3->mUnk_04 << 0x1a) | 0x230000 | 0x61000000;
        func_0203ed84_inline5(func_0203ed84_inline2(palette) + (mUnk_c24 << 5), palette->mUnk_00);
        reg_G3_POLYGON_ATTR = 0x1f00c0;
        reg_G3_COLOR = mUnk_c14;
        reg_G3_BEGIN_VTXS = 3;
        v8 = v1[0].mUnk_00;
        v9 = v1[0].mUnk_04;
        func_0203ed84_inline6(0x20000 >> 8, 0);
        func_0203ed84_inline3((((struct Unk0203f0bc *) this)->mUnk_0c[0].mUnk_00 + (v8 << 2)) >> 0xc,
                              (((struct Unk0203f0bc *) this)->mUnk_0c[0].mUnk_04 - (v9 << 2)) >> 0xc, 0);
        func_0203ed84_inline6(0, 0);
        func_0203ed84_inline3((((struct Unk0203f0bc *) this)->mUnk_0c[0].mUnk_00 - (v8 << 2)) >> 0xc,
                              (((struct Unk0203f0bc *) this)->mUnk_0c[0].mUnk_04 + (v9 << 2)) >> 0xc, 0);
        for (v4 = 0; v4 < mUnk_c08 - 1; v4++) {
            s32 idx = FX_Atan2Idx(v1[v4].mUnk_04 + v1[v4 + 1].mUnk_04, v1[v4].mUnk_00 + v1[v4 + 1].mUnk_00) >> 4;
            s32 sin = FX_SinCosTable_[idx * 2];
            s32 cos = FX_SinCosTable_[idx * 2 + 1];
            s32 dx = cos * 4;
            s32 dy = sin * 4;
            v6 = (v4 & 0x1f) << 12;
            func_0203ed84_inline6(0x20000 >> 8, v6 >> 8);
            func_0203ed84_inline3((((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_00 + dx) >> 0xc,
                                  (((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_04 - dy) >> 0xc, v4);
            func_0203ed84_inline6(0, v6 >> 8);
            func_0203ed84_inline3((((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_00 - dx) >> 0xc,
                                  (((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_04 + dy) >> 0xc, v4);
        }
        reg_G3_END_VTXS = 0;
    }
    if (a1) {
        a1->func_v0();
    }
}

s32 CFieldCaptureLine::func_0203f0bc(struct Unk0203f0bcB *a1) {
    struct Unk0203f0bc *a0 = (struct Unk0203f0bc *) this;
    s32 v1;
    struct Unk0203f0bcC *v2;
    s32 v3;

    v1 = a0->mUnk_c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = a0->mUnk_0c;
    v3 = v1 - 1;
    struct P2s32 {
        s32 x, y;
    };
    *(P2s32 *) &a1->mUnk_00 = *(P2s32 *) &v2[v3].mUnk_00;
    return 1;
}

void CFieldCaptureLine::func_0203f0f0(s32 a1, s32 a2) {
    struct Unk0203f0bc *a0 = (struct Unk0203f0bc *) this;
    s32 v1;
    s32 v2;
    u32 v3;

    v1 = a0->mUnk_c08;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        v2 = *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + 0x5d0c + a1) != 0;
        if (v2 == 1) {
            return;
        }
    }
    v3 = 0;
    *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + 0x5d0c + a1) = v1 - 1;
    if (v3 >= (u32) a0->mUnk_c08) {
        return;
    }
    for (; v3 < (u32) a0->mUnk_c08; v3++) {
        ((struct Unk020bd320A *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))->mUnk_1f0c[a1][v3 * 2] =
            a0->mUnk_0c[v3].mUnk_00 >> 0xc;
        ((struct Unk020bd320A *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))
            ->mUnk_1f0c[a1][v3 * 2 + 1] = a0->mUnk_0c[v3].mUnk_04 >> 0xc;
    }
}

CFieldCaptureLine::~CFieldCaptureLine() {}
