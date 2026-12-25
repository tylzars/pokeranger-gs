#include "main/code_0203ed84.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012fcc.h"
#include "main/code_0203e000.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "main/code_0203e6e4.h"
#include "registers.h"
#include "main/code_0205b768.h"
#include "main/code_0200ce30.h"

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

static inline void func_0203ed84_inline4(s16 a0, s16 a1) {
    reg_G3_VTX_XY = (u16) a0 | ((u16) a1 << 0x10);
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

s32 func_0203f1d4(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

s32 CFieldTargetLine::func_v2(s32 a1, struct Unk020291bcB *a2) {
    *(volatile s32 *) 0x4000450 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}

void CFieldTargetLine::func_v3(IDrawableListener *a1) {
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    s32 ex = mUnk_18;
    ex -= mUnk_10;
    s32 ey = mUnk_1c;
    ey -= mUnk_14;
    s32 idx = FX_Atan2Idx(ey, ex) >> 4;
    s32 sin = FX_SinCosTable_[idx * 2];
    s32 cos = FX_SinCosTable_[idx * 2 + 1];
    s32 dy = cos * 3;
    s32 dx = sin * 3;
    reg_G3_COLOR = mUnk_20;
    reg_G3_BEGIN_VTXS = 1;
    func_0203ed84_inline3((mUnk_10 - dx) >> 12, (mUnk_14 + dy) >> 12, 0);
    func_0203ed84_inline4((mUnk_18 - dx) >> 12, (mUnk_1c + dy) >> 12);
    func_0203ed84_inline4((mUnk_18 + dx) >> 12, (mUnk_1c - dy) >> 12);
    func_0203ed84_inline4((mUnk_10 + dx) >> 12, (mUnk_14 - dy) >> 12);
    reg_G3_END_VTXS = 0;
    if (a1 != 0) {
        a1->func_v0();
    }
}

CFieldTargetLine::~CFieldTargetLine() {}

CFieldMapDataManage::CFieldMapDataManage() : mUnk_04(0), mUnk_08(0) {}

CFieldMapDataManage::~CFieldMapDataManage() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}

void CFieldMapDataManage::func_0203f420() {
    data_020aa2d4->func_v0(&mUnk_0c, 0x9b2, 0, 0);
    mUnk_04 = mUnk_0c.func_02022740();
    mUnk_08 = func_0202272c((struct Unk0202272c *) &mUnk_0c);
}

struct Unk0203f478 *CFieldMapDataManage::func_0203f478(s32 a1) {
    if (mUnk_04 != 0 && a1 < mUnk_08) {
        return (struct Unk0203f478 *) func_02022754((struct Unk020bcf34_2 *) &mUnk_0c, a1);
    }
    return 0;
}

void CFieldMapDataManage::func_v0(s32 a1, s32 a2, struct Unk0203f4a8 *a3) {
    struct Unk0203f478B *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk0203f478B *) func_0203f478(a1);
    a3->mUnk_54 = a1;
    a3->mUnk_56 = v1->mUnk_00;
    a3->mUnk_57 = v1->mUnk_01;
    a3->mUnk_58 = v1->mUnk_02;
    a3->mUnk_60 = v1->mUnk_08;
    a3->mUnk_62 = v1->mUnk_08;
    a3->mUnk_64 = v1->mUnk_0a;
    a3->mUnk_66 = v1->mUnk_0c;
    a3->mUnk_68 = v1->mUnk_0e;
    a3->mUnk_6a = v1->mUnk_10;
    a3->mUnk_6c = v1->mUnk_14;
    a3->mUnk_6e = v1->mUnk_18;
    a3->mUnk_70 = v1->mUnk_16;
    a3->mUnk_72 = v1->mUnk_05;
    a3->mUnk_74 = v1->mUnk_06;
    a3->mUnk_76 = v1->mUnk_1a;
    a3->mUnk_78 = v1->mUnk_1c;
    a3->mUnk_7a = v1->mUnk_03;
    v2 = (v1->mUnk_04 & 1) != 0;
    a3->mUnk_7b = v2;
    v3 = v1->mUnk_12;
    v4 = v3 != 0xffff ? v3 + 0x234e : 0x234e;
    a3->mUnk_50 = v4;
    a3->mUnk_59 = a2;
    a3->mUnk_a4 = v1;
}

void CMapPlacementDataLayerActor::func_v4() {
    void *v1;

    v1 = mUnk_08;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_08 = 0;
    }
    mUnk_04 = 0;
}

s32 CMapPlacementDataLayerActor::func_0203f5b8(u8 *a1, struct Unk0203f5b8X *a2, s32 a3) {
    u8 *v1 = a1;
    s32 v2;
    s32 v4;
    u16 *v5;
    s32 v6;
    s32 v7;
    u16 b4;
    s32 b12;
    s32 b8;

    MI_CpuCopy8(v1, &b12, 4);
    v1 += 4;
    mUnk_08 = (struct Unk020400f8B *) func_020010ec(b12 * sizeof(struct Unk020400f8B), 4);
    mUnk_04 = b12;
    MIi_CpuClear16(0, mUnk_08, b12 * sizeof(struct Unk020400f8B));
    for (v2 = 0; v2 < b12; v2++) {
        for (v4 = 0; v4 < a3; v4++) {
            b8 = 0;
            v6 = a2[v4].mUnk_01;
            switch (v6) {
                case 1:
                    b8 = *v1;
                    break;
                case 2:
                    MI_CpuCopy8(v1, &b4, 2);
                    b8 = b4;
                    break;
                case 4:
                    MI_CpuCopy8(v1, &b8, 4);
                    break;
            }
            v7 = a2[v4].mUnk_00;
            v1 = v1 + a2[v4].mUnk_01;
            switch (v7) {
                case 0:
                    mUnk_08[v2].mUnk_00 = b8;
                    break;
                case 1:
                    mUnk_08[v2].mUnk_02 = b8;
                    break;
                case 2:
                    mUnk_08[v2].mUnk_04 = b8;
                    break;
                case 3:
                    mUnk_08[v2].mUnk_05 = b8;
                    break;
                case 4:
                    mUnk_08[v2].mUnk_06 = b8;
                    break;
                case 5:
                    mUnk_08[v2].mUnk_08 = b8;
                    break;
                case 6:
                    mUnk_08[v2].mUnk_0a = b8;
                    break;
                case 7:
                    mUnk_08[v2].mUnk_0c = b8;
                    break;
                case 8:
                    mUnk_08[v2].mUnk_0e = b8;
                    break;
                case 9:
                    mUnk_08[v2].mUnk_10 = b8;
                    break;
                case 0xa:
                    mUnk_08[v2].mUnk_12 = b8;
                    break;
                case 0xb:
                    mUnk_08[v2].mUnk_14 = b8;
                    break;
                case 0xc:
                    mUnk_08[v2].mUnk_16 = b8;
                    break;
                case 0xd:
                    mUnk_08[v2].mUnk_18 = b8;
                    break;
                case 0xe:
                    mUnk_08[v2].mUnk_1a = b8;
                    break;
                case 0xf:
                    mUnk_08[v2].mUnk_1c = b8;
                    break;
            }
        }
    }
    return 1;
}

UnkStruct_0203f8b4::UnkStruct_0203f8b4() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
}

UnkStruct_0203f8b4::~UnkStruct_0203f8b4() {
    func_0203fa74((struct Unk0203f8f4Z *) this);
}

s32 func_0203f8b4(struct Unk0203f8f4Z *a0, s32 a1) {
    func_0203fa74(a0);
    data_020aa2d4->func_v0(a0->mUnk_0c, a1, 0, 0);
    return 1;
}
