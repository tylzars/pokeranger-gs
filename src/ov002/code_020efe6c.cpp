#include "ov002/code_020efe14.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020d6408.h"
#include "matrix_3x3_basic_3.h"
#include "vector_by_matrix_multiply.h"
#include "fx_vec.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02012314.h"
#include "main/code_02003060.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov002/code_020f09e0.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CFieldTargetObjectThunderBar::CFieldTargetObjectThunderBar() {}

void CFieldTargetObjectThunderBar::func_v2(s32 a1) {
    func_0201046c(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectThunderBar::func_v30(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectThunderBar::func_v33(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectThunderBar::func_v34(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectThunderBar::func_v35(s32 a1) {
    return 0;
}

void CFieldTargetObjectThunderBar::func_v50(void *a1, s32 a2, s32 a3) {
    func_ov002_020eff08((CFieldContext *) a1, a3);
}

void CFieldTargetObjectThunderBar::func_v49(void *a1, s32 a2) {
    func_ov002_020eff08((CFieldContext *) a1, a2);
}

void CFieldTargetObjectThunderBar::func_ov002_020eff08(CFieldContext *a1, s32 a2) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    s32 v1 = a1->mUnk_21bc;
    v2 = 0;
    if (a2 != 0) {
        v3 = a1->func_v18();
        if (a1->func_v19() != 0) {
            v3 += v1 * 0x2;
        }
        v4 = v3 % 0x78;
        v2 = v4 * 3;
    }
    mUnk_924 = v2 % 0x168;
    v5 = mUnk_924;
    v6 = v5 * 65535;
    func_02053858_inline2(v6 / 0x168);
    if (func_ov002_020f0024(a1) == 0) {
        return;
    }
    func_ov002_020ee218(0);
}

struct Unkov002_020f0024S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020f0024_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
};

s32 CFieldTargetObjectThunderBar::func_ov002_020f0024(CFieldContext *a1) {
    CFieldPlayer *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Unk020031ac *v5;
    Unk020031ac *v6;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov002_020f0024S *v14;
    s32 v15;
    struct Unkov002_020f0024S *v16;
    s32 v17;
    MtxFx33 sp30;

    v1 = a1->func_v11(-1);
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = mUnk_7f4.mUnk_00 - func_v11()->mUnk_00;
    v4 = mUnk_7f4.mUnk_04 - func_v11()->mUnk_04;
    v3 = (0x168 - mUnk_924) % 0x168;
    u16 angle = v3 * 0xffff / 0x168;
    v5 = func_v11();
    v6 = v1->func_v11();
    v8 = v6->mUnk_00 - v5->mUnk_00;
    v9 = v6->mUnk_04 - v5->mUnk_04;
    struct Unkov002_020f0024S sp24 = {0, 0, 0};
    sp24.mUnk_00 = v8;
    sp24.mUnk_04 = v9;
    struct Unkov002_020f0024_108 sp18;
    struct Unkov002_020f0024S spc;
    MTX_RotZ33_(&sp30, FX_SinIdx(angle), FX_CosIdx(angle));
    MTX_MultVec33((const Vec3 *) &sp24, &sp30, (Vec3 *) &sp18);
    v10 = sp18.mUnk_00;
    v11 = 0;
    if (v10 < -v4 || v10 > v2 + v4) {
        return 0;
    }
    v12 = sp18.mUnk_04;
    v13 = v12;
    if (v12 < 0) {
        v13 = -v12;
        v11 = 1;
    }
    if (v13 > v4 + v1->mUnk_800) {
        return 0;
    }
    if (v10 < 0) {
        v16 = &spc;
        spc.mUnk_00 = v10;
        spc.mUnk_04 = v12;
        spc.mUnk_08 = 0;
        VEC_Normalize((const Vec3 *) v16, (Vec3 *) v16);
    } else if (v10 > v2) {
        v14 = &spc;
        spc.mUnk_00 = v10 - v2;
        spc.mUnk_04 = v12;
        spc.mUnk_08 = 0;
        VEC_Normalize((const Vec3 *) v14, (Vec3 *) v14);
    } else {
        v15 = 0x1000;
        if (v11 != 0) {
            v15 -= 0x2000;
        }
        spc.mUnk_00 = 0;
        spc.mUnk_04 = v15;
        spc.mUnk_08 = 0;
    }
    v17 = mUnk_148.mUnk_22 >> 4 << 1;
    MTX_RotZ33_(&sp30, ((s16 *) &FX_SinCosTable_)[v17], ((s16 *) &FX_SinCosTable_)[v17 + 1]);
    MTX_MultVec33((const Vec3 *) &spc, &sp30, (Vec3 *) &sp18);
    if (v1->func_v34(sp18.mUnk_00, sp18.mUnk_04, 0x14, 3, 0x1e, 0x10) != 0) {
        func_ov002_020ee218(0x1d);
    }
    return 1;
}

void CFieldTargetObjectThunderBar::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_924 = 0;
}

CFieldTargetObjectThunderBar::~CFieldTargetObjectThunderBar() {}

struct Unkov002_020f0588Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};
