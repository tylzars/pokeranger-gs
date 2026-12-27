#include "unk_plain_types.h"
#include "ov023/code_020d4068.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d4d3c.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "main/code_0204fea8.h"
#include "ov023/code_020d641c_ov023.h"
#include "main/code_02022000.h"
#include "unk_virtuals.h"
#include "main/code_0205167c.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CWaterShotObject::CWaterShotObject() {
    func_ov023_020d4cd4();
}

void CWaterShotObject::func_v2(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    GetPosition();
    v1 = mUnk_26c;
    switch (v1) {
        case 2:
            func_ov023_020d48bc();
            break;
        case 3:
            func_ov023_020d4798();
            break;
        case 6:
            func_ov023_020d4968();
            break;
        case 7:
            func_ov023_020d4a74();
            break;
        case 8:
            v2 = mUnk_278 + 1;
            mUnk_278 = v2;
            if (v2 > 0x78) {
                func_v23(0);
            }
            break;
    }
    if ((mUnk_270 & 8) != 0) {
        v3 = mUnk_2a8 + 1;
        mUnk_2a8 = v3;
        if (v3 >= 0xa) {
            mUnk_270 = mUnk_270 & ~8;
            mUnk_2a8 = 0xa;
        }
        v4 = mUnk_2a8 * mUnk_2a0->mUnk_1c;
        mUnk_1f4 = v4 / 0xa;
    }
    CActorEffect::func_v2(a1);
}

void CWaterShotObject::func_ov023_020d4798() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s64 v10;

    v1 = mUnk_278 + 1;
    mUnk_278 = v1;
    if (v1 >= mUnk_294) {
        v2 = mUnk_298.mUnk_00;
        v3 = mUnk_298.mUnk_04;
        mUnk_284.mUnk_00 = v2;
        mUnk_284.mUnk_04 = mUnk_298.mUnk_04;
        mUnk_270 = mUnk_270 | 2;
        mUnk_26c = mUnk_274;
    } else {
        v4 = mUnk_298.mUnk_04 - mUnk_284.mUnk_04;
        v5 = mUnk_298.mUnk_00 - mUnk_284.mUnk_00;
        v6 = FX_Sqrt(FX_Mul(v5, v5) + FX_Mul(v4, v4));
        v7 = FX_SinIdx((u16) ((mUnk_278 << 0xf) / (mUnk_294 << 1)));
        v8 = FX_Mul(v7, v6);
        v9 = (s64) v5 * v8;
        v2 = mUnk_284.mUnk_00 + (s32) ((v9 / v6));
        v10 = (s64) v4 * v8;
        v3 = mUnk_284.mUnk_04 + (s32) ((v10 / v6));
    }
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mUnk_00 = v2;
    mMover.mGoal.mUnk_04 = v3;
}

void CWaterShotObject::func_ov023_020d48bc() {
    Unk020031ac *v1;
    s32 v2;
    Unk020031ac sp0;

    v1 = GetPosition();
    v2 = v1->mUnk_04;
    sp0.mUnk_00 = v1->mUnk_00;
    sp0.mUnk_04 = v2;
    sp0.mUnk_04 = v2 + mUnk_290;
    SetPosition(&sp0);
    func_ov023_020d4bf4();
    if (func_ov023_020d4cf8() != 1) {
        return;
    }
    mUnk_270 = mUnk_270 & ~2;
    data_ov023_020d9460->mUnk_18.func_ov023_020d6cc8(mUnk_2a0->mUnk_28, mUnk_27c);
    mUnk_26c = 1;
    func_v23(1);
}

void CWaterShotObject::func_ov023_020d4968() {
    Unk020031ac *v1;
    s32 v2;
    Unk020031ac sp0;
    s32 t0;
    s32 t1;

    v1 = GetPosition();
    v2 = v1->mUnk_04;
    t0 = v1->mUnk_00;
    t1 = v2;
    sp0.mUnk_04 = t1;
    sp0.mUnk_00 = t0;
    mUnk_280 = mUnk_280 + mUnk_2a0->mUnk_24;
    sp0.mUnk_00 = mUnk_284.mUnk_00 + FX_Mul(mUnk_2a0->mUnk_20, FX_SinIdx(mUnk_280));
    sp0.mUnk_04 = sp0.mUnk_04 + mUnk_290;
    SetPosition(&sp0);
    func_ov023_020d4bf4();
    if (func_ov023_020d4cf8() != 1) {
        return;
    }
    mUnk_270 = mUnk_270 & ~2;
    data_ov023_020d9460->mUnk_18.func_ov023_020d6cc8(mUnk_2a0->mUnk_28, mUnk_27c);
    mUnk_26c = 1;
    func_v23(1);
}

void CWaterShotObject::func_ov023_020d4a74() {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk020031ac sp0;

    v1 = GetPosition();
    v2 = v1->mUnk_04;
    sp0.mUnk_00 = v1->mUnk_00;
    sp0.mUnk_04 = v2;
    sp0.mUnk_04 = v2 + mUnk_290;
    SetPosition(&sp0);
    func_ov023_020d4bf4();
    if ((mUnk_270 & 0x10) != 0) {
        v3 = mUnk_278;
        if (v3 < mUnk_2a0->mUnk_24) {
            v4 = v3 + 1;
            mUnk_278 = v4;
            if (v4 >= mUnk_2a0->mUnk_24) {
                data_020b617c.func_0202208c(0x1bf);
                mUnk_270 = mUnk_270 | 2;
                func_v5(8, 0);
            }
        } else {
            v5 = mAnimPlayer.mCommandPos == 0;
            if (v5 == 1) {
                Disable();
            }
        }
    }
    if (func_ov023_020d4cf8() != 1) {
        return;
    }
    v6 = mUnk_270;
    v7 = v6 & ~2;
    if ((v6 & 0x10) != 0) {
        mUnk_270 = v7;
        data_ov023_020d9460->mUnk_18.func_ov023_020d6cc8(mUnk_2a0->mUnk_28, mUnk_27c);
        return;
    }
    mUnk_270 = v7 | 0x10;
    mUnk_220 = mUnk_2a0->mUnk_08;
    mUnk_278 = 0;
    func_v5(2, 0);
    data_020b617c.func_0202208c(0x1be);
}

static inline s32 In4bf4(Unk020031ac *p, s32 t, s32 b) {
    if (p->mUnk_00 >= -0x100000 && p->mUnk_00 < 0x1c0000 && p->mUnk_04 >= t << 1 && p->mUnk_04 < b + (t << 1)) {
        return 1;
    }
    return 0;
}
void CWaterShotObject::func_ov023_020d4bf4() {
    s32 h = mUnk_220;
    s32 t, b;
    b = (h << 2) + 0x100000;
    t = -h;
    if ((mUnk_270 & 4) != 0) {
        if (In4bf4(GetPosition(), t, b)) {
            return;
        }
        func_v23(0);
        return;
    }
    if (In4bf4(GetPosition(), t, b)) {
        mUnk_270 |= 4;
    }
}

void CWaterShotObject::func_ov023_020d4cd4() {
    mUnk_26c = 0;
    mUnk_274 = 0;
    mUnk_270 = 0;
    mUnk_278 = 0;
    mUnk_280 = 0;
    mUnk_2a8 = 0;
}

s32 CWaterShotObject::func_ov023_020d4cf8() {
    if ((mUnk_270 & 2) == 0) {
        return 0;
    }
    return data_ov023_020d9460->mUnk_18.func_ov023_020d5a7c((struct UnkS32x3 *) &mUnk_218);
}

CWaterShotObject::~CWaterShotObject() {}
