#include "unk_plain_types.h"
#include "main/code_02062d28.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02053fac.h"
#include "main/code_02055370.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02079d64.h"
#include "main/code_020620e8.h"
#include "main/code_02028e3c.h"
#include "code_02094ec4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02009000.h"
#include "code_0208d024.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_02067d74.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "main/code_02010000.h"
#include "main/code_020096fc.h"
#include "ov003/code_021018e4.h"
#include "fx_mtx44.h"

CTutorialObject::CTutorialObject() {
    mUnk_25c = 0;
    mUnk_260 = 0;
}

void CTutorialObject::func_v2(s32 a1) {
    s32 b1 = a1;
    CActorDataManage *v1;
    s32 v2;
    struct Unk02010668 *v3;
    s32 v4;
    struct UnkStruct_0200ab40 *v5;
    s32 v6;

    if ((mUnk_260 & 2) != 0) {
        v1 = mUnk_298;
        v2 = v1->mUnk_14;
        v4 = v2 != 0 || (v3 = v1->mUnk_34) != 0;
        if (v4 == 0) {
            func_02010668(v1->func_0200e61c(mUnk_29c, mUnk_2a0, mUnk_2a4), 0);
            func_v5(mUnk_264, 1);
            mUnk_260 = mUnk_260 & ~2;
        }
    }
    if ((mUnk_260 & 8) != 0 && (v5 = data_020c15a8.func_02063570(mUnk_2ac)) != 0) {
        CG2DCell::mUnk_00 = v5;
        SetAnimation(mUnk_2a8, 0x1000, 0);
        mUnk_260 = (mUnk_260 & ~8) | 0x20;
    }
    CActor::func_v2(b1);
    func_02064308();
    if ((mUnk_260 & 4) != 0) {
        ((CG2DCell *) &this->CG2DCell::mUnk_00)->func_0200b2c0();
    }
    v6 = mUnk_25c;
    switch (v6) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            if (func_v13() == 0) {
                mUnk_25c = 1;
            }
            break;
        case 3:
            func_02063f00();
            break;
        case 4:
            func_02064154();
            break;
    }
}

static inline s32 GetObjCharVramMode(void) {
    return reg_GX_DISPCNT & 0x300010;
}

void CTutorialObject::func_v3() {
    s32 v1;

    if ((mUnk_260 & 1) != 0) {
        CActor::func_v3();
    }
    v1 = mUnk_260;
    if ((v1 & 0x10) == 0) {
        return;
    }
    if ((v1 & 0x20) == 0) {
        return;
    }
    struct Unk020031ac sp0 = *func_v11();
    DrawOamsToOamBuffer(&this->CG2DCell::mUnk_00, GetObjCharVramMode(), gScreenOamBuffers, &sp0);
}

void CTutorialObject::func_02063f00() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct UnkS32x4 sp0;

    v1 = mUnk_280 + 1;
    mUnk_280 = v1;
    v2 = (u16) ((v1 << 0xf) / mUnk_284) >> 4 << 1;
    v3 = FX_SinCosTable_[v2 + 1];
    v4 = mUnk_278;
    v5 = FX_SinCosTable_[v2];
    v6 = mUnk_27c;
    v7 = FX_Mul(v3, v4);
    v8 = FX_Mul(v5, v6);
    v9 = FX_Atan2Idx(mUnk_274 - mUnk_26c, mUnk_270 - mUnk_268) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v9], FX_SinCosTable_[v9 + 1]);
    v10 = sp0.mUnk_00;
    v11 = sp0.mUnk_08;
    v12 = sp0.mUnk_04;
    v13 = sp0.mUnk_0c;
    v14 = mUnk_268;
    v15 = mUnk_26c;
    v14 += MUL_FIXED12_ROUNDED(v10, v7) + MUL_FIXED12_ROUNDED(v11, v8);
    v15 += MUL_FIXED12_ROUNDED(v12, v7) + MUL_FIXED12_ROUNDED(v13, v8);
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14.mUnk_00 = v14;
    mUnk_b0.mUnk_14.mUnk_04 = v15;
    v16 = mUnk_284;
    if (mUnk_280 >= v16) {
        mUnk_280 = v16;
        mUnk_25c = 1;
    }
}

void CTutorialObject::func_02064068(struct Unk020031ac *a1, s32 a2, s32 a3) {
    s32 v2;
    Unk020031ac *v3;
    s32 v4;
    s32 v5;

    s32 v1 = a1->mUnk_04 - func_v11()->mUnk_04;
    v2 = a1->mUnk_00 - func_v11()->mUnk_00;
    mUnk_268 = func_v11()->mUnk_00 + (v2 >> 1);
    mUnk_26c = func_v11()->mUnk_04 + (v1 >> 1);
    mUnk_278 = -ComputeApproxLength(v2, v1) >> 1;
    mUnk_27c = -a2;
    mUnk_270 = a1->mUnk_00;
    mUnk_274 = a1->mUnk_04;
    mUnk_284 = a3;
    mUnk_280 = 0;
    mUnk_25c = 3;
    v3 = func_v11();
    v5 = v3->mUnk_04;
    v4 = v3->mUnk_00;
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14.mUnk_00 = v4;
    mUnk_b0.mUnk_14.mUnk_04 = v5;
}

static inline void SetTarget(CTutorialObject *a0, s32 x, s32 y) {
    a0->mUnk_b0.mUnk_00 = 1;
    a0->mUnk_b0.mUnk_14.mUnk_00 = x;
    a0->mUnk_b0.mUnk_14.mUnk_04 = y;
}

static inline s32 SinIdx(u16 angle) {
    return SIN_OF_ANGLE(angle);
}

static inline s32 CosIdx(u16 angle) {
    return COS_OF_ANGLE(angle);
}

void CTutorialObject::func_02064154() {
    mUnk_280++;
    u16 angle = (mUnk_2b0 * (mUnk_284 - mUnk_280) + mUnk_2b4 * mUnk_280) / mUnk_284;
    s32 sine = SinIdx(angle);
    s32 radius = mUnk_278;
    s32 cosine = CosIdx(angle);
    SetTarget(this, mUnk_268 + MUL_FIXED12_ROUNDED(cosine, radius), mUnk_26c + MUL_FIXED12_ROUNDED(sine, radius));
    if (mUnk_280 >= mUnk_284) {
        mUnk_25c = 1;
    }
}

void CTutorialObject::func_02064210(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    Unk020031ac *v3;
    Unk020031ac *v6;

    mUnk_278 = a1;
    mUnk_2b0 = a2;
    mUnk_2b4 = a3;
    mUnk_284 = a4;
    mUnk_280 = 0;
    v1 = ((u16) a2 >> 4) << 1;
    v2 = mUnk_278;
    v3 = func_v11();
    Unk020031ac pos;
    pos.mUnk_04 = v3->mUnk_04 - FX_Mul(FX_SinCosTable_[v1], v2);
    pos.mUnk_00 = v3->mUnk_00 - FX_Mul(FX_SinCosTable_[v1 + 1], v2);
    mUnk_268 = pos.mUnk_00;
    mUnk_26c = pos.mUnk_04;
    mUnk_25c = 4;
    v6 = func_v11();
    SetTarget(this, v6->mUnk_00, v6->mUnk_04);
}

void CTutorialObject::func_020642e0(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_13c = a1;
        return;
    }
    mUnk_288 = 0;
    mUnk_28c = a2;
    mUnk_290 = mUnk_13c;
    mUnk_294 = a1;
}

void CTutorialObject::func_02064308() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_28c == 0) {
        return;
    }
    v1 = mUnk_288 + 1;
    mUnk_288 = v1;
    v2 = mUnk_28c;
    v3 = mUnk_294;
    if (v1 >= v2) {
        mUnk_28c = 0;
    } else {
        v3 = (mUnk_290 * (v2 - v1) + v3 * v1) / v2;
    }
    mUnk_13c = v3;
}

void CTutorialObject::func_0206435c(CActorDataManage *a1, s32 a2, s32 a3, s32 a4) {
    CTutorialObject *self = this;
    struct Unk02010668 *v1;

    mUnk_298 = a1;
    mUnk_29c = a2;
    mUnk_2a0 = a3;
    mUnk_2a4 = a4;
    v1 = func_0200e9cc(mUnk_298, mUnk_29c, mUnk_2a0, mUnk_2a4, 0, 0, 0, 0, 0, 0);
    func_02010668(v1, 0);
    func_v5(1, 1);
    if (v1 == 0) {
        mUnk_260 = mUnk_260 | 2;
    }
}

void CTutorialObject::func_020643f0(s32 a1) {
    struct UnkStruct_0200ab40 *v1;
    s32 v2;

    mUnk_2ac = a1;
    v1 = data_020c15a8.func_02063570(a1);
    CG2DCell::mUnk_00 = v1;
    v2 = mUnk_260;
    if (v1 != 0) {
        mUnk_260 = v2 | 0x20;
    } else {
        mUnk_260 = v2 | 8;
    }
    func_02064434(0, 0x1000);
}

void CTutorialObject::func_02064434(s32 a1, s32 a2) {
    mUnk_2a8 = a1;
    if ((mUnk_260 & 0x20) == 0) {
        return;
    }
    SetAnimation(mUnk_2a8, 0x1000, 0);
}

struct Unk02063a30 : public Unk02057ec8D {
    /* 1d4 */ struct Unk02057ec8D mUnk_1d4;
};
