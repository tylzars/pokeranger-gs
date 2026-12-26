#include "unk_plain_types.h"
#include "main/code_0203e6e4.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0203dee0.h"
#include "ov007/code_020d0b1c.h"
#include "ov021/code_020d0be4.h"
#include "code_0207df7c.h"
#include "code_0207da70.h"
#include "main/code_0203e000.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0206149c.h"
#include "main/code_02047974.h"
#include "ov016/code_020d00c0_ov016.h"
#include "ov020/code_020d11f0.h"
#include "g3_inlines.h"
#include "fx_mtx44.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "fixed_arctangent.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012fe8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "main/code_0205b768.h"

CFieldCaptureLine data_020b6d20;

struct Unk0203e714Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[7];
};

struct Unk0203e714Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[9];
};

extern s32 data_020a4750;
extern s32 data_020b6d10;

extern "C" char SDK_OVERLAY_OV004_ID[];

extern "C" char SDK_OVERLAY_OV004_ID[];

void CFieldCaptureLine::func_0203eac0() {
    mUnk_c08 = 0;
    mUnk_c24 = 0;
    mUnk_c0c = 0;
}

void CFieldCaptureLine::func_0203ead4(struct Unk02010668 *a1) {
    mUnk_c20 = a1;
}

s32 CFieldCaptureLine::func_0203eadc(s32 a1, s32 a2) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_c08;
    if (v1 < 0x100 && mUnk_c0c < mUnk_c10) {
        mUnk_0c[v1].mUnk_00 = a1;
        mUnk_0c[mUnk_c08].mUnk_04 = a2;
        v2 = mUnk_c08;
        if (v2 >= 1) {
            v3 = (&mUnk_0c[v2])[-1].mUnk_00 - a1;
            if (v3 < 0) {
                v3 = -v3;
            }
            v4 = (&mUnk_0c[v2])[-1].mUnk_04 - a2;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v3 > 0x4000 || v4 > 0x4000) {
                mUnk_808[mUnk_c08] = func_02003108(v3, v4);
                mUnk_c0c = mUnk_c0c + mUnk_808[mUnk_c08];
                mUnk_c08 = mUnk_c08 + 1;
            }
        } else {
            mUnk_c08 = v2 + 1;
        }
        return 1;
    }
    return 0;
}

s32 CFieldCaptureLine::func_0203eb9c(s32 a1, s32 a2) {
    struct UnkS32x2 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (mUnk_c08 == 0) {
        return func_0203eadc(a1, a2);
    }
    func_0203f0bc(&v1);
    v2 = a1 - v1.mUnk_00;
    if (v2 < 0) {
        v2 = -v2;
    }
    v3 = a2 - v1.mUnk_04;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (FX_Mul(v2, v2) + FX_Mul(v3, v3) >= 0x40000) {
        v4 = func_02003108(v2, v3);
        v5 = ((s64) (a1 - v1.mUnk_00) << 12) / v4;
        v6 = ((s64) (a2 - v1.mUnk_04) << 12) / v4;
        v7 = (s32) (((s64) v4 << 12) / 0x8000) >> 12;
        for (v8 = 0; v8 < v7; v8++) {
            func_0203f0bc(&v1);
            if (func_0203eadc(v1.mUnk_00 + FX_Mul(v5, 0x8000), v1.mUnk_04 + FX_Mul(v6, 0x8000)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

void func_0203ed2c(struct Unk0200cef8 *a0) {
    if (a0->mUnk_c08 < 2) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (CDrawable *) a0);
}

s32 CFieldCaptureLine::func_v2(s32 a1, struct UnkS32x2 *a2) {
    u32 v1;

    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    v1 = mUnk_c08 - 1;
    if (v1 <= 1) {
        v1 = 1;
    }
    return v1;
}

inline CCsv2BinData::~CCsv2BinData() {}

struct Unk0203ed84B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u32 mUnk_0c;
};

struct Unk0203ed84 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk02010d78 *mUnk_18;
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

static inline u32 func_0203ed84_inline2(struct Unk02010d78 *a0) {
    return (u16) a0->mUnk_04 << 3;
}

static inline void func_0203ed84_inline5(u32 a0, s32 a1) {
    reg_G3_TEXPLTT_BASE = a0 >> (4 - (a1 == 2));
}

static inline void func_0203ed84_inline6(s16 a0, s16 a1) {
    reg_G3_TEXCOORD = (u16) a0 | ((u16) a1 << 0x10);
}

void CFieldCaptureLine::func_v3(IDrawableListener *a1) {
    struct UnkS32x2 v1[256];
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
        struct Unk02010d78 *palette = v7->mUnk_18;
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

s32 CFieldCaptureLine::func_0203f0bc(struct UnkS32x2 *a1) {
    s32 v1;
    Unk020031ac *v2;
    s32 v3;

    v1 = mUnk_c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = mUnk_0c;
    v3 = v1 - 1;
    struct P2s32 {
        s32 x, y;
    };
    *(P2s32 *) &a1->mUnk_00 = *(P2s32 *) &v2[v3].mUnk_00;
    return 1;
}

void CFieldCaptureLine::func_0203f0f0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u32 v3;

    v1 = mUnk_c08;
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
    if (v3 >= (u32) mUnk_c08) {
        return;
    }
    for (; v3 < (u32) mUnk_c08; v3++) {
        ((struct Unk020bd320A *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))->mUnk_1f0c[a1][v3 * 2] =
            mUnk_0c[v3].mUnk_00 >> 0xc;
        ((struct Unk020bd320A *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))
            ->mUnk_1f0c[a1][v3 * 2 + 1] = mUnk_0c[v3].mUnk_04 >> 0xc;
    }
}

CFieldCaptureLine::~CFieldCaptureLine() {}
