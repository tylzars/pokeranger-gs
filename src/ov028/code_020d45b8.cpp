#include "unk_plain_types.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d7cac.h"
#include "ov028/code_020d9e90.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02023f64.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "code_02070dfc.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "code_02079d64.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"
#include "g3_inlines.h"

CDemoObject::CDemoObject() : mUnk_49c(this) {}

void CDemoObject::func_ov028_020d4788() {
    mUnk_454 = 0;
    mUnk_464 = 0;
    mUnk_472 = 0;
    mUnk_480 = 0;
    mUnk_148.mUnk_18 = 0x1000;
    mUnk_148.mUnk_1c = 0x1000;
    mUnk_13c = 0x1f;
    mUnk_478 = 0;
    mUnk_148.mUnk_22 = 0;
    mUnk_148.mUnk_24 = FX_SinCosTable_[mUnk_148.mUnk_22 >> 4 << 1];
    mUnk_148.mUnk_28 = FX_SinCosTable_[(mUnk_148.mUnk_22 >> 4 << 1) + 1];
    mUnk_1d8 = 0;
    mUnk_49c.mUnk_18 = 0;
}

void CDemoObject::func_v2(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mUnk_1d8 & 0x80000000) != 0) {
        ((ScriptRunner *) pad_22c)->ExecInstructions(0xfffff);
    }
    v1 = mUnk_1d4;
    switch (v1) {
        case 4:
            v2 = 0;
            v3 = mUnk_b0.mUnk_00;
            if (v3 != 0 && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                mUnk_1d4 = 1;
            }
            break;
        case 9:
            func_ov028_020d4a50();
            break;
        case 7:
            func_ov028_020d48e4();
            break;
        case 8:
            func_ov028_020d4b58();
            break;
        case 0xa:
            func_ov028_020d50ac();
            break;
    }
    CActor::func_v2(a1);
    func_ov028_020d4e14();
    func_ov028_020d4e9c();
    func_ov028_020d4f28();
    func_ov028_020d5000();
}

static inline s32 CDemoObject_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void CDemoObject_SetPosition(CDemoObject *a, s32 x, s32 y) {
    a->mUnk_b0.mUnk_00 = 1;
    a->mUnk_b0.mUnk_14 = x;
    a->mUnk_b0.mUnk_18 = y;
}

void CDemoObject::func_ov028_020d48e4() {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v14;
    s32 v15;
    struct UnkS32x4 sp0;

    s32 v1 = mUnk_1ec + 1;
    mUnk_1ec = v1;
    v2 = mUnk_1e0;
    if (v1 >= v2) {
        mUnk_1ec = v2;
        mUnk_1d4 = 1;
    }
    v3 = (u16) ((mUnk_1ec << 0xf) / mUnk_1e0) >> 4 << 1;
    v4 = FX_SinCosTable_[v3 + 1];
    v5 = mUnk_220;
    v6 = FX_SinCosTable_[v3];
    v7 = mUnk_224;
    v8 = MUL_FIXED12_ROUNDED(v4, v5);
    v9 = MUL_FIXED12_ROUNDED(v6, v7);
    v10 = FX_Atan2Idx(mUnk_1fc - mUnk_1f4, mUnk_1f8 - mUnk_1f0) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
    v14 = mUnk_1f0;
    v15 = mUnk_1f4;
    v14 += (CDemoObject_Mul(sp0.mUnk_00, v8) + CDemoObject_Mul(sp0.mUnk_08, v9));
    v15 += (CDemoObject_Mul(sp0.mUnk_04, v8) + CDemoObject_Mul(sp0.mUnk_0c, v9));
    CDemoObject_SetPosition(this, v14, v15);
}

static inline Unk020031acB func_ov028_020d4a50_inline(const Unk020031ac &a, const Unk020031ac &b) {
    s32 x = a.mUnk_00 - b.mUnk_00;
    s32 y = a.mUnk_04 - b.mUnk_04;
    return Unk020031acB(x, y);
}

static inline s32 func_ov028_020d4a50_inline2(Unk020031ac v) {
    return func_02003108(v.mUnk_00, v.mUnk_04);
}

#pragma opt_propagation off
void CDemoObject::func_ov028_020d4a50() {
    Unk020031ac pos = *func_v11();
    Unk020031ac d;
    d = func_ov028_020d4a50_inline(*&mUnk_1e4, pos);
    if (func_ov028_020d4a50_inline2(d) <= mUnk_1dc) {
        pos = *&mUnk_1e4;
        mUnk_1d4 = 1;
    } else {
        s32 idx = FX_Atan2Idx(d.mUnk_04, d.mUnk_00) >> 4 << 1;
        pos.mUnk_00 += MUL_FIXED12_ROUNDED(mUnk_1dc, FX_SinCosTable_[idx + 1]);
        pos.mUnk_04 += MUL_FIXED12_ROUNDED(mUnk_1dc, FX_SinCosTable_[idx]);
    }
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = pos.mUnk_00;
    mUnk_b0.mUnk_18 = pos.mUnk_04;
}

void CDemoObject::func_ov028_020d4b58() {
    Unk020031ac v = *func_v11();

    mUnk_228 += mUnk_22a;
    v.mUnk_00 = mUnk_1f0 + MUL_FIXED12_ROUNDED(mUnk_220, FX_SinCosTable_[(mUnk_228 >> 4) << 1]);
    v.mUnk_04 += mUnk_1dc;
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = v.mUnk_00;
    mUnk_b0.mUnk_18 = v.mUnk_04;
}

void CDemoObject::func_v3() {
    s32 v3;
    s32 v4;
    Unk020031ac *v1;
    s32 v2;

    if ((mUnk_1d8 & 0x40000000) != 0) {
        if (mUnk_13c == 0) {
            return;
        }
        v1 = func_v11();
        v2 = mUnk_148.mUnk_18;
        v3 = v1->mUnk_00 >> 0xc;
        v4 = v1->mUnk_04 - (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08) >> 0xc;
        func_ov028_020d5238(&mUnk_49c, v3, v4, v2, func_v21());
        data_020ab4a0.func_0200ce9c(&mUnk_49c);
        return;
    }
    CDemoActor::func_v3();
}

void CDemoObject::func_ov028_020d4c90(Unk020031ac *a1, s32 a2, s32 a3) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;

    v1 = func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    mUnk_1f0 = func_v11()->mUnk_00 + (v2 >> 1);
    mUnk_1f4 = func_v11()->mUnk_04 + (v3 >> 1);
    mUnk_220 = -func_02003108(v2, v3) >> 1;
    mUnk_224 = -a2;
    mUnk_1f8 = a1->mUnk_00;
    mUnk_1fc = a1->mUnk_04;
    mUnk_1e0 = a3;
    mUnk_1ec = 0;
    mUnk_1d4 = 7;
}

void CDemoObject::func_v12(Unk020031ac *a1, s32 a2) {
    Unk020031ac *v1;
    u16 v2;

    mUnk_1e4.mUnk_00 = a1->mUnk_00;
    mUnk_1e4.mUnk_04 = a1->mUnk_04;
    v1 = func_v11();
    v2 = FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    mUnk_1dc = a2;
    mUnk_b0.func_02013a88(v2, a2);
    mUnk_1d4 = 9;
}

void CDemoObject::func_ov028_020d4da8(s32 a1, s32 a2) {
    Unk020031ac *v1;

    mUnk_228 = 0;
    mUnk_22a = a1;
    mUnk_220 = a2;
    v1 = func_v11();
    mUnk_1f0 = v1->mUnk_00;
    mUnk_1f4 = v1->mUnk_04;
    mUnk_1d4 = 8;
}

void func_ov028_020d4dec(Unkov028_020d3228 *p0, s32 a1, s32 a2) {
    CDemoObject *a0 = (CDemoObject *) p0;
    if (a2 == 0) {
        a0->mUnk_1dc = a1;
        return;
    }
    a0->mUnk_450 = 0;
    a0->mUnk_454 = a2;
    a0->mUnk_458 = a0->mUnk_1dc;
    a0->mUnk_45c = a1;
}

void CDemoObject::func_ov028_020d4e14() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_454 == 0) {
        return;
    }
    v1 = mUnk_450 + 1;
    mUnk_450 = v1;
    v2 = mUnk_454;
    if (v1 >= v2) {
        v3 = mUnk_45c;
        mUnk_454 = 0;
    } else {
        v4 = mUnk_458;
        v3 = v4 + v1 * (mUnk_45c - v4) / v2;
    }
    mUnk_1dc = v3;
}
#pragma opt_propagation reset

void CDemoObject::func_ov028_020d4e70(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_148.mUnk_18 = a1;
        mUnk_148.mUnk_1c = a1;
        return;
    }
    mUnk_460 = 0;
    mUnk_464 = a2;
    mUnk_468 = mUnk_148.mUnk_18;
    mUnk_46c = a1;
}

void CDemoObject::func_ov028_020d4e9c() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_464 == 0) {
        return;
    }
    v1 = mUnk_460 + 1;
    mUnk_460 = v1;
    v2 = mUnk_464;
    if (v1 >= v2) {
        v3 = mUnk_46c;
        mUnk_464 = 0;
    } else {
        v4 = mUnk_468;
        v3 = v4 + v1 * (mUnk_46c - v4) / v2;
    }
    mUnk_148.mUnk_18 = v3;
    mUnk_148.mUnk_1c = v3;
}

void CDemoObject::func_ov028_020d4efc(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_13c = a1;
        return;
    }
    mUnk_470 = 0;
    mUnk_472 = a2;
    mUnk_474 = mUnk_13c;
    mUnk_476 = a1;
}

void CDemoObject::func_ov028_020d4f28() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mUnk_472 == 0) {
        return;
    }
    mUnk_470 = mUnk_470 + 1;
    v1 = mUnk_472;
    v2 = mUnk_470;
    if (v2 >= v1) {
        v3 = mUnk_476;
        mUnk_472 = 0;
    } else {
        v4 = mUnk_474;
        v3 = v4 + v2 * (mUnk_476 - v4) / v1;
    }
    mUnk_13c = v3;
}

void CDemoObject::func_ov028_020d4f94(s32 a1, s32 a2) {
    if (a2 != 0) {
        mUnk_47c = 0;
        mUnk_480 = a2;
        mUnk_484 = mUnk_478;
        mUnk_488 = a1;
        return;
    }
    mUnk_478 = a1;
    mUnk_148.mUnk_22 = a1;
    mUnk_148.mUnk_24 = FX_SinCosTable_[mUnk_148.mUnk_22 >> 4 << 1];
    mUnk_148.mUnk_28 = FX_SinCosTable_[(mUnk_148.mUnk_22 >> 4 << 1) + 1];
}

void CDemoObject::func_ov028_020d5000() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_480 == 0) {
        return;
    }
    v1 = mUnk_47c + 1;
    mUnk_47c = v1;
    v2 = mUnk_480;
    v3 = mUnk_488;
    if (v1 >= v2) {
        mUnk_480 = 0;
    } else {
        v4 = mUnk_484 * (v2 - v1) + v3 * v1;
        v3 = v4 < 0 ? -(-v4 / v2) : v4 / v2;
    }
    mUnk_478 = v3;
    mUnk_148.mUnk_22 = v3;
    mUnk_148.mUnk_24 = FX_SinCosTable_[mUnk_148.mUnk_22 >> 4 << 1];
    mUnk_148.mUnk_28 = FX_SinCosTable_[(mUnk_148.mUnk_22 >> 4 << 1) + 1];
}

static inline s32 Unk_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline void Unk_SetPos(CActor *o, s32 x, s32 y) {
    o->mUnk_b0.mUnk_00 = 1;
    o->mUnk_b0.mUnk_14 = x;
    o->mUnk_b0.mUnk_18 = y;
}
static inline s32 Unk_Sin(u16 a) {
    return (FX_SinCosTable_)[(a >> 4) * 2];
}
static inline s32 Unk_Cos(u16 a) {
    return (FX_SinCosTable_)[(a >> 4) * 2 + 1];
}
void CDemoObject::func_ov028_020d50ac() {
    mUnk_48c++;
    u16 ang = (u16) ((mUnk_494 * (mUnk_490 - mUnk_48c) + mUnk_498 * mUnk_48c) / mUnk_490);
    s32 r = mUnk_220;
    s32 sin = Unk_Sin(ang);
    s32 cos = Unk_Cos(ang);
    Unk_SetPos(this, mUnk_1f0 + Unk_Mul(cos, r), mUnk_1f4 + Unk_Mul(sin, r));
    if (mUnk_48c >= mUnk_490) {
        mUnk_1d4 = 1;
    }
}

static inline void Unk_Set1f0(CDemoObject *o, s32 x, s32 y) {
    o->mUnk_1f0 = x;
    o->mUnk_1f4 = y;
}
void CDemoObject::func_ov028_020d5168(s32 a1, s32 a2, s32 a3, s32 a4) {
    mUnk_220 = a1;
    mUnk_494 = a2;
    mUnk_498 = a3;
    mUnk_490 = a4;
    mUnk_48c = 0;
    s32 idx = (u16) a2 >> 4;
    s32 i = idx * 2;
    s32 r = mUnk_220;
    Unk020031ac *v3 = func_v11();
    s32 sin = (FX_SinCosTable_)[i];
    s32 cos = (FX_SinCosTable_)[i + 1];
    Unk_Set1f0(this, v3->mUnk_00 - Unk_Mul(cos, r), v3->mUnk_04 - Unk_Mul(sin, r));
    mUnk_1d4 = 0xa;
    Unk020031ac *p = func_v11();
    Unk_SetPos(this, p->mUnk_00, p->mUnk_04);
}

void func_ov028_020d5238(CDemoObject::CDraw *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_04 = a4;
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_1c = a4;
}

static inline void func_ov028_020d5250_inline(s32 x, s32 y, s32 z) {
    G3_Translate(x, y, z);
}

s32 CDemoObject::CDraw::func_v2(s32 a1, struct UnkS32x2 *a2) {
    s32 v1;

    G3_RestoreMtx(0);
    v1 = mUnk_1c;
    a1++;
    if (v1 < 0) {
        a1 = v1;
    }
    func_ov028_020d5250_inline(mUnk_10, mUnk_14, a1);
    return 1;
}

struct Unkov028_020d5294D {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ struct Unkov028_020d5294F *mUnk_3c;
    /* 40 */ struct UnkS32x2 *mUnk_40;
};

struct Unkov028_020d5294F {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

// non-matching: regs, sched
void CDemoObject::CDraw::func_v3(IDrawableListener *a1) {
    struct Unkov028_020d5294D *v1;
    struct UnkS32x2 *v2;
    s32 v3;
    struct Unkov028_020d5294F *v5;
    struct Unkov028_020d5294F *v6;
    s32 v7;
    s32 v9;
    u16 v11;
    s16 v12;
    s16 v13;
    s16 v14;
    u16 v15;
    s16 v16;

    v1 = mUnk_18;
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_40;
    v3 = v2->mUnk_04;
    G3_TexPlttBase((u16) v3 << 3, v2->mUnk_00);
    v5 = mUnk_18->mUnk_3c;
    reg_G3_TEXIMAGE_PARAM = (u16) v5->mUnk_0c & -0xe0000001 | (v5->mUnk_04 << 0x1a) | 0x40000000 |
                            (v5->mUnk_20 << 0x14) | (v5->mUnk_24 << 0x17) | 0x30000;
    G3_PolygonAttr(0, 0, 3, mUnk_20, mUnk_0c->mUnk_13c, 0);
    G3_Color(0x7fff);
    v6 = mUnk_18->mUnk_3c;
    v7 = 8 << v6->mUnk_20;
    v9 = 8 << v6->mUnk_24;
    G3_Begin(1);
    reg_G3_TEXCOORD = 0;
    v13 = (s16) - (v7 >> 1);
    v12 = (s16) - (v9 >> 1);
    v14 = (s16) (v7 >> 1);
    v16 = (s16) (v9 >> 1);
    v11 = v7 << 0x14 >> 0x10;
    G3_Vtx(v13, v12, 0);
    v15 = v9 << 0x14 >> 0x10;
    reg_G3_TEXCOORD = v11;
    G3_VtxXY(v14, v12);
    reg_G3_TEXCOORD = v11 | (v15 << 0x10);
    G3_VtxXY(v14, v16);
    reg_G3_TEXCOORD = v15 << 0x10;
    G3_VtxXY(v13, v16);
    G3_End();
    if (!a1) {
        return;
    }
    a1->func_v0();
}
