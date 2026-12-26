#include "unk_plain_types.h"
#include "ov025/code_020d0d88.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d1a34_ov025.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200e724.h"
#include "main/code_0204f000.h"
#include "code_02070dfc.h"
#include "ov003/code_020d9970.h"
#include "code_020793dc.h"
#include "main/code_02004774.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0204e55c.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "main/code_02012214.h"

class ScriptRunner;

CDoubleScreenObject::CDoubleScreenObject() : mUnk_5e0(0), mUnk_5e2(0), mUnk_81c(0), mUnk_82a(0) {}

void CDoubleScreenObject::func_ov025_020d17a8() {
    mUnk_200.func_0204f230((s32) &data_ov025_020d2b00->mUnk_f4, this, 0, 0, 0x20000);
}

void CDoubleScreenObject::func_v2(s32 a1) {
    CActorIcon *v1;
    s32 v2;
    s32 v3;

    if (mUnk_1d8 & 0x20000000) {
        ((ScriptRunner *) ((u8 *) this + 0x5e4))->ExecInstructions(0xfffff);
    }
    switch (mUnk_1d4) {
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
            func_ov025_020d1ad0();
            break;
        case 7:
            func_ov025_020d18c8();
            break;
        case 8:
            func_ov025_020d1a34();
            break;
    }
    CActor::func_v2(a1);
    v1 = (CActorIcon *) ((u8 *) this + 0x200);
    v1->func_v0(a1);
    func_ov025_020d1d78();
    func_ov025_020d1e00();
    func_ov025_020d1e8c();
}

struct Unkov025_020d18c8Z {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[66];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[2];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 pad_1e4[2];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 pad_200[246];
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ s32 mUnk_5dc;
};

struct Unkov025_020d18c8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

static inline s32 Unk020d18c8_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Unk020d18c8_SetPosition(Unkov025_020d18c8Z *a0, s32 x, s32 y) {
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = x;
    a0->mUnk_c8 = y;
}

void CDoubleScreenObject::func_ov025_020d18c8() {
    Unkov025_020d18c8Z *a0 = (Unkov025_020d18c8Z *) this;
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v14;
    s32 v15;
    struct Unkov025_020d18c8Y sp0;

    v1 = a0->mUnk_1ec + 1;
    a0->mUnk_1ec = v1;
    v2 = a0->mUnk_1e0;
    if (v1 >= v2) {
        a0->mUnk_1ec = v2;
        a0->mUnk_1d4 = 1;
    }
    v3 = (u16) ((a0->mUnk_1ec << 0xf) / a0->mUnk_1e0) >> 4 << 1;
    v4 = FX_SinCosTable_[v3 + 1];
    v5 = a0->mUnk_5d8;
    v6 = FX_SinCosTable_[v3];
    v7 = a0->mUnk_5dc;
    v8 = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v9 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v10 = FX_Atan2Idx(a0->mUnk_1fc - a0->mUnk_1f4, a0->mUnk_1f8 - a0->mUnk_1f0) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
    v14 = a0->mUnk_1f0;
    v15 = a0->mUnk_1f4;
    v14 += Unk020d18c8_Mul(sp0.mUnk_00, v8) + Unk020d18c8_Mul(sp0.mUnk_08, v9);
    v15 += Unk020d18c8_Mul(sp0.mUnk_04, v8) + Unk020d18c8_Mul(sp0.mUnk_0c, v9);
    Unk020d18c8_SetPosition(a0, v14, v15);
}

void CDoubleScreenObject::func_ov025_020d1a34() {
    Unk020031ac v1 = *func_v11();

    mUnk_5e0 += mUnk_5e2;
    v1.mUnk_00 = mUnk_1f0 + MUL_FIXED12_ROUNDED(mUnk_5d8, FX_SinCosTable_[(mUnk_5e0 >> 4) * 2]);
    v1.mUnk_04 += mUnk_1dc;
    mUnk_b0.func_ov025_020d1a34_inline(&v1);
}

// non-matching: size, frame
static inline s32 len_(const Unk020031ac v) {
    return func_02003108(v.mUnk_00, v.mUnk_04);
}
void CDoubleScreenObject::func_ov025_020d1ad0() {
    Unk020031ac v1 = *func_v11();
    Unk020031ac d;
    d.mUnk_00 = mUnk_1e4.mUnk_00 - v1.mUnk_00;
    d.mUnk_04 = mUnk_1e4.mUnk_04 - v1.mUnk_04;
    if (len_(d) <= mUnk_1dc) {
        v1 = *&mUnk_1e4;
        mUnk_1d4 = 1;
    } else {
        s32 v8 = FX_Atan2Idx(d.mUnk_04, d.mUnk_00) >> 4 << 1;
        v1.mUnk_00 += (s32) (((s64) mUnk_1dc * ((s16 *) &FX_SinCosTable_)[v8 + 1] + 0x800) >> 12);
        v1.mUnk_04 += (s32) (((s64) mUnk_1dc * ((s16 *) &FX_SinCosTable_)[v8] + 0x800) >> 12);
    }
    func_v10(&v1);
}

class ScriptRunner;

void CDoubleScreenObject::func_v3() {
    mUnk_200.func_0204f71c();
    CActor::func_v3();
}

void CDoubleScreenObject::func_ov025_020d1bf4(Unk020031ac *a1, s32 a2, s32 a3) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;

    v1 = func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    mUnk_1f0 = func_v11()->mUnk_00 + (v2 >> 1);
    mUnk_1f4 = func_v11()->mUnk_04 + (v3 >> 1);
    mUnk_5d8 = -func_02003108(v2, v3) >> 1;
    mUnk_5dc = -a2;
    mUnk_1f8 = a1->mUnk_00;
    mUnk_1fc = a1->mUnk_04;
    mUnk_1e0 = a3;
    mUnk_1ec = 0;
    mUnk_1d4 = 7;
}

void CDoubleScreenObject::func_v12(struct Unk020031ac *a1, s32 a2) {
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

void CDoubleScreenObject::func_ov025_020d1d0c(s32 a1, s32 a2) {
    Unk020031ac *v1;

    mUnk_5e0 = 0;
    mUnk_5e2 = a1;
    mUnk_5d8 = a2;
    v1 = func_v11();
    mUnk_1f0 = v1->mUnk_00;
    mUnk_1f4 = v1->mUnk_04;
    mUnk_1d4 = 8;
}

void CDoubleScreenObject::func_ov025_020d1d50(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_1dc = a1;
        return;
    }
    mUnk_808 = 0;
    mUnk_80c = a2;
    mUnk_810 = mUnk_1dc;
    mUnk_814 = a1;
}

void CDoubleScreenObject::func_ov025_020d1d78() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_80c == 0) {
        return;
    }
    v1 = mUnk_808 + 1;
    mUnk_808 = v1;
    v2 = mUnk_80c;
    if (v1 >= v2) {
        v3 = mUnk_814;
        mUnk_80c = 0;
    } else {
        v4 = mUnk_810;
        v3 = v4 + v1 * (mUnk_814 - v4) / v2;
    }
    mUnk_1dc = v3;
}

void CDoubleScreenObject::func_ov025_020d1dd4(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_148.mUnk_18 = a1;
        mUnk_148.mUnk_1c = a1;
        return;
    }
    mUnk_818 = 0;
    mUnk_81c = a2;
    mUnk_820 = mUnk_148.mUnk_18;
    mUnk_824 = a1;
}

void CDoubleScreenObject::func_ov025_020d1e00() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_81c == 0) {
        return;
    }
    v1 = mUnk_818 + 1;
    mUnk_818 = v1;
    v2 = mUnk_81c;
    if (v1 >= v2) {
        v3 = mUnk_824;
        mUnk_81c = 0;
    } else {
        v4 = mUnk_820;
        v3 = v4 + v1 * (mUnk_824 - v4) / v2;
    }
    mUnk_148.mUnk_18 = v3;
    mUnk_148.mUnk_1c = v3;
}

void CDoubleScreenObject::func_ov025_020d1e60(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_13c = a1;
        return;
    }
    mUnk_828 = 0;
    mUnk_82a = a2;
    mUnk_82c = mUnk_13c;
    mUnk_82e = a1;
}

void CDoubleScreenObject::func_ov025_020d1e8c() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mUnk_82a == 0) {
        return;
    }
    mUnk_828 = mUnk_828 + 1;
    v1 = mUnk_82a;
    v2 = mUnk_828;
    if (v2 >= v1) {
        v3 = mUnk_82e;
        mUnk_82a = 0;
    } else {
        v4 = mUnk_82c;
        v3 = v4 + v2 * (mUnk_82e - v4) / v1;
    }
    mUnk_13c = v3;
}

CDoubleScreenObject::~CDoubleScreenObject() {}

void CDoubleScreenActor::func_v2(s32 a1) {
    CActor::func_v2(a1);
}

void CDoubleScreenObject::func_ov025_020d1f4c(s32 a1) {
    s32 v1;

    v1 = mUnk_124;
    func_v5(a1, 0);
    func_02010968(v1);
    mUnk_b0.mUnk_00 = 6;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    mUnk_1d4 = 1;
}

