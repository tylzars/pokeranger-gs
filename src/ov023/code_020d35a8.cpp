#include "unk_plain_types.h"
#include "ov023/code_020d33a0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d26bc.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d4068.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0201071c.h"
#include "main/code_0204e55c.h"
#include "main/code_020646d4.h"
#include "main/code_0204f000.h"
#include "main/code_0200e724.h"
#include "code_02070dfc.h"
#include "main/code_02003060.h"
#include "main/code_02053fac.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CWaterEnemyObject::CWaterEnemyObject() : mUnk_71c(0), mUnk_71e(0), mUnk_948(0), mUnk_956(0) {
    mUnk_33c.func_0204f230(&data_ov023_020d9460->mUnk_1814, this, 0, 0, 0x20000);
}

static inline s32 func_ov023_020d37d4_inline(s32 a0) {
    return (a0 & 0x10) != 0;
}

static inline s32 func_ov023_020d37d4_inline2(s32 a, s32 b) {
    return a + b;
}

void CWaterEnemyObject::func_v2(s32 a1) {
    CActorIcon *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (func_ov023_020d37d4_inline(data_ov023_020d9470.mUnk_1854) == 1 && (mUnk_1d8 & 0x20000000) != 0) {
        mUnk_720.ExecInstructions(0xfffff);
    }
    switch (mUnk_1d4) {
        case 6:
            func_ov023_020d395c();
            break;
        case 5:
            func_ov023_020d39c4();
            break;
        case 4:
            v2 = 0;
            v3 = mMover.mMoveKind;
            if (v3 != MOVER_KIND_NONE && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                mUnk_1d4 = 1;
            }
            break;
        case 7:
            func_ov023_020d3a60();
            break;
        case 8:
            func_ov023_020d3bcc();
            break;
    }
    if (mUnk_1d8 & 0x4000000) {
        SetFacingMode(1, 0);
    } else if ((mUnk_1d8 & 0x10000000) == 0) {
        func_ov023_020d3ccc();
    }
    CActor::func_v2(a1);
    v1 = &mUnk_33c;
    v1->func_v0(a1);
    mUnk_1dc.mUnk_00 = mUnk_1e8 + GetPosition()->mUnk_00;
    mUnk_1dc.mUnk_04 = func_ov023_020d37d4_inline2(mUnk_1ec + GetPosition()->mUnk_04,
                                                   mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    func_ov023_020d3c90();
    func_ov023_020d3f3c();
    func_ov023_020d3fbc();
}

void CWaterEnemyObject::func_ov023_020d395c() {
    s32 v1;
    Unk020031ac *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_1f4;
    if (v1 == 0) {
        mUnk_1d4 = 1;
        return;
    }
    mUnk_1f4 = v1 - 1;
    Unk020031ac p = *GetPosition();
    p.mUnk_00 += mUnk_1f0;
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mUnk_00 = p.mUnk_00;
    mMover.mGoal.mUnk_04 = p.mUnk_04;
}

static inline void s3a60(CWaterEnemyObject *a0, s32 x, s32 y) {
    a0->mMover.mMoveKind = MOVER_KIND_INSTANT;
    a0->mMover.mGoal.mUnk_00 = x;
    a0->mMover.mGoal.mUnk_04 = y;
}
void CWaterEnemyObject::func_ov023_020d39c4() {
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v2;
    Unk020031ac *v1;

    v1 = GetPosition();
    v2 = mUnk_1f0;
    struct Unk020031ac w = *v1;
    v5 = v2;
    if ((mUnk_1d8 & 0x80000000) != 0) {
        v5 = v2 + (v2 >> 1);
    }
    v6 = w.mUnk_00 + v5;
    w.mUnk_00 = v6;
    v7 = mUnk_1f8;
    if (v2 < 0) {
        if (v6 <= v7) {
            w.mUnk_00 = v7;
            mUnk_1d4 = 1;
        }
    } else if (v6 >= v7) {
        w.mUnk_00 = v7;
        mUnk_1d4 = 1;
    }
    v8 = w.mUnk_00;
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    v9 = w.mUnk_04;
    mMover.mGoal.mUnk_00 = v8;
    mMover.mGoal.mUnk_04 = v9;
}

void CWaterEnemyObject::func_ov023_020d3a60() {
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

    v1 = mUnk_200 + 1;
    mUnk_200 = v1;
    v2 = mUnk_1f4;
    if (v1 >= v2) {
        mUnk_200 = v2;
        mUnk_1d4 = 1;
    }
    v3 = (u16) ((mUnk_200 << 0xf) / mUnk_1f4) >> 4 << 1;
    v4 = FX_SinCosTable_[v3 + 1];
    v5 = mUnk_714;
    v6 = FX_SinCosTable_[v3];
    v7 = mUnk_718;
    v8 = FX_Mul(v4, v5);
    v9 = FX_Mul(v6, v7);
    v10 = FX_Atan2Idx(mUnk_210 - mUnk_204.mUnk_04, mUnk_20c - mUnk_204.mUnk_00) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
    v14 = mUnk_204.mUnk_00;
    v15 = mUnk_204.mUnk_04;
    v14 += (FX_Mul(sp0.mUnk_00, v8) + FX_Mul(sp0.mUnk_08, v9));
    v15 += (FX_Mul(sp0.mUnk_04, v8) + FX_Mul(sp0.mUnk_0c, v9));
    s3a60(this, v14, v15);
}

void CWaterEnemyObject::func_ov023_020d3bcc() {
    Unk020031ac v1 = *GetPosition();

    mUnk_71c += mUnk_71e;
    v1.mUnk_00 = mUnk_204.mUnk_00 + FX_Mul(mUnk_714, FX_SinIdx(mUnk_71c));
    v1.mUnk_04 += mUnk_1f0;
    mMover.func_ov025_020d1a34_inline(&v1);
}

void CWaterEnemyObject::func_v3() {
    if ((mUnk_1d8 & 0x2000000) == 0) {
        mUnk_33c.func_0204f71c();
    }
    CWaterActor::func_v3();
}

void CWaterEnemyObject::func_ov023_020d3c90() {
    if ((mUnk_1d8 & 0x40000000) == 0) {
        return;
    }
    if (func_ov023_020d5a7c((struct UnkS32x3 *) ((s32) &data_ov023_020d9470.mUnk_18 + 0x1dc)) != 1) {
        return;
    }
    ((CWaterPlayer *) (((s32) &data_ov023_020d9470.mUnk_18)))->func_ov023_020d6cc8(0x30000, 1);
}

void CWaterEnemyObject::func_ov023_020d3ccc() {
    s32 v1;
    s32 v2;

    v1 = GetPosition()->mUnk_00;
    v2 = mMover.mGoal.mUnk_00;
    if (v1 == v2) {
        return;
    }
    if ((mUnk_1d8 & 0x8000000) == 0) {
        func_v5(2, 0);
    }
    if (data_ov023_020d9470.mUnk_1860 != 0) {
        if (v2 > v1) {
            SetFacingAngle(0xe000);
            return;
        }
        SetFacingAngle(0xa000);
        return;
    }
    if (v2 > v1) {
        SetFacingAngle(0x2000);
        return;
    }
    SetFacingAngle(0x6000);
}

void CWaterEnemyObject::func_ov023_020d3d70() {
    s32 v1;
    struct UnkS16x3 *v2;

    v1 = mUnk_1d8;
    if ((v1 & 0x2000000) != 0) {
        return;
    }
    if ((v1 & 0x80000000) != 0) {
        return;
    }
    v2 = mAnimPlayer.GetPoint(0);
    if (v2) {
        mUnk_33c.func_0204f2c4(v2->mUnk_00 << 4, 0, v2->mUnk_04 - v2->mUnk_02 << 4);
    }
    mUnk_1d8 = mUnk_1d8 | 0x80000000;
    mUnk_33c.func_0204f3a8(3);
}

void CWaterEnemyObject::func_ov023_020d3de0() {
    if ((mUnk_1d8 & 0x80000000) == 0) {
        return;
    }
    *(u32 *) &mUnk_1d8 = *(u32 *) &mUnk_1d8 & -0x80000001;
    mUnk_33c.func_0204f508();
}

void CWaterEnemyObject::func_ov023_020d3e08(Unk020031ac *a1, s32 a2, s32 a3) {
    s32 v2;

    s32 v1 = a1->mUnk_04 - GetPosition()->mUnk_04;
    v2 = a1->mUnk_00 - GetPosition()->mUnk_00;
    mUnk_204.mUnk_00 = GetPosition()->mUnk_00 + (v2 >> 1);
    mUnk_204.mUnk_04 = GetPosition()->mUnk_04 + (v1 >> 1);
    mUnk_714 = -ComputeApproxLength(v2, v1) >> 1;
    mUnk_718 = -a2;
    mUnk_20c = a1->mUnk_00;
    mUnk_210 = a1->mUnk_04;
    mUnk_1f4 = a3;
    mUnk_200 = 0;
    mUnk_1d4 = 7;
}

void CWaterEnemyObject::func_ov023_020d3ed0(s32 a1, s32 a2) {
    Unk020031ac *v1;

    mUnk_71c = 0;
    mUnk_71e = a1;
    mUnk_714 = a2;
    v1 = GetPosition();
    mUnk_204.mUnk_00 = v1->mUnk_00;
    mUnk_204.mUnk_04 = v1->mUnk_04;
    mUnk_1d4 = 8;
}

void CWaterEnemyObject::func_ov023_020d3f14(s32 a1, s32 a2, s32 a3) {
    if (a3 == 0) {
        mDrawImp.mScaleX = a2;
        mDrawImp.mScaleY = a2;
        return;
    }
    mUnk_944 = 0;
    mUnk_948 = a3;
    mUnk_94c = a1;
    mUnk_950 = a2;
}

void CWaterEnemyObject::func_ov023_020d3f3c() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_948 == 0) {
        return;
    }
    v1 = mUnk_944 + 1;
    mUnk_944 = v1;
    v2 = mUnk_948;
    v3 = mUnk_950;
    if (v1 >= v2) {
        mUnk_948 = 0;
    } else {
        v3 = (mUnk_94c * (v2 - v1) + v3 * v1) / v2;
    }
    mDrawImp.mScaleX = v3;
    mDrawImp.mScaleY = v3;
}

void CWaterEnemyObject::func_ov023_020d3f94(s32 a1, s32 a2, s32 a3) {
    if (a3 == 0) {
        mAlpha = a2;
        return;
    }
    mUnk_954 = 0;
    mUnk_956 = a3;
    mUnk_958 = a1;
    mUnk_95a = a2;
}

static inline s32 Interpolate(s32 from, s32 to, s32 time, s32 duration) {
    return (from * (duration - time) + to * time) / duration;
}

void CWaterEnemyObject::func_ov023_020d3fbc() {
    s16 v1;

    if (mUnk_956 == 0) {
        return;
    }
    mUnk_954++;
    if (mUnk_954 >= mUnk_956) {
        v1 = mUnk_95a;
        mUnk_956 = 0;
    } else {
        v1 = Interpolate(mUnk_958, mUnk_95a, mUnk_954, mUnk_956);
    }
    mAlpha = v1;
}

CWaterEnemyObject::~CWaterEnemyObject() {}
