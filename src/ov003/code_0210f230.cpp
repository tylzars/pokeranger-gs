#include "unk_plain_types.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"
#include "ov003/code_0210eac0_types.h"

void CSkyEnvEffect::func_ov003_0210f230() {
    mAlpha = 1;
}

void CSkyEnvEffect::func_v2(s32 a1) {
    func_ov003_0210f248();
}

static inline BOOL func_ov003_0210f248_flag(CSkyContext *a0) {
    return (a0->mUnk_e48 & 0x2000) != 0;
}

static inline void func_ov003_0210f248_inline(CSkyEnvEffect *a0, struct UnkS32x3 a1) {
    a0->mUnk_1e4.x = a1.mUnk_00;
    a0->mUnk_1e4.y = a1.mUnk_04;
    a0->mUnk_1e4.z = a1.mUnk_08;
}

void CSkyEnvEffect::func_ov003_0210f248() {
    s32 v14;
    CSkyContext *v1 = data_ov003_02123148;
    struct UnkS32x3 pos __attribute__((aligned(4))) = *(UnkS32x3 *) &mUnk_1e4;
    u16 angle = v1->mUnk_e54->mUnk_34;

    if (angle != 0) {
        s32 z;
        s32 limit;

        pos.mUnk_00 += MUL_FIXED12_ROUNDED(-(pos.mUnk_08 + 0x40000), FX_SinCosTable_[angle >> 4 << 1]);
        z = pos.mUnk_08;
        if (z < 0) {
            z = -z;
        }
        limit = (((z >> 0xc) << 7) / 0x200 + 0x180) << 0xc;
        if (pos.mUnk_00 > limit) {
            pos.mUnk_00 -= limit * 2;
        } else if (pos.mUnk_00 < -limit) {
            pos.mUnk_00 += limit * 2;
        }
    }
    CSkyEnvEffectManage *v2 = v1->mUnk_e54;
    pos.mUnk_08 += v2->mUnk_18;
    pos.mUnk_04 = mUnk_1d8 + v2->mUnk_30;
    func_ov003_0210f248_inline(this, pos);
    if (func_ov003_0210f248_flag(v1) && pos.mUnk_08 > 0x80000) {
        Disable();
        return;
    }
    v14 = mUnk_1e0->func_ov003_02100968(&mUnk_1e4);
    if (v14 > 0x40000) {
        s32 v15;

        mFixedSortKey = (v14 >> 0xc) - 0x400;
        v15 = v14 - 0x140000;
        if (v15 > 0) {
            s32 v17 = (v15 << 5) / 0xc0000;

            if (v17 > 0x1f) {
                v17 = 0x1f;
            } else if (v17 < 1) {
                v17 = 1;
            }
            mAlpha = 0x1f - v17;
        } else {
            mAlpha = 0x1e;
        }
        if (v1->mUnk_2250 != 0 && !func_ov003_0210f248_flag(v1)) {
            return;
        }
        if (AbsValue(pos.mUnk_00) - 0x20000 > v14) {
            mUnk_1f0 = mUnk_1f0 | 0x80000000;
            return;
        }
        mUnk_1f0 = mUnk_1f0 & ~0x80000000;
        return;
    }
    Disable();
}

void CSkyEnvEffect::func_v3() {
    ActorCellBank *v1;
    s32 v2;
    CActorDLCell **v3;
    CActorDLCell *v4;
    CActorDLCell *v5;
    u32 v6;
    s32 v7;
    s32 sp10;
    s32 spc;

    if ((mUnk_1f0 & 0x80000000) != 0) {
        return;
    }
    v1 = mData->GetCellBank(mAnim);
    if (!v1) {
        return;
    }
    v2 = mAnimPlayer.mCellIndex;
    v4 = v1->mCells[v2];
    v3 = v1->mPlainCells;
    v5 = v3 != 0 ? v3[v2] : 0;
    if (v4 == 0) {
        return;
    }
    v6 = mAlpha;
    if (v6 < 1) {
        return;
    }
    mDrawImp.mAlpha = v6;
    v7 = func_ov003_0210f5c8(&mUnk_1e4);
    if (v7 <= 0) {
        return;
    }
    mDrawImp.mAngle = -mUnk_1e0->mUnk_58.z;
    mDrawImp.mSin = FX_SinCosTable_[mDrawImp.mAngle >> 4 << 1];
    mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4 << 1) + 1];
    mUnk_1e0->func_ov003_021007a8(&mUnk_1e4, &sp10, &spc);
    mDrawImp.UpdateDrawParams(sp10, spc, CActor::GetSortKey(), v4, v5, 1);
    mUnk_1f4.func_ov003_0210f5f0(sp10, spc, v7, CActor::GetSortKey(), v4, 0);
    gRenderer.AddDrawable(&mUnk_1f4);
}

s32 CSkyEnvEffect::func_ov003_0210f5c8(Vec3 *a1) {
    s32 v1;

    v1 = mUnk_1e0->func_ov003_02100968(a1);
    return (0xa646e000 / (s64) v1);
}

void CSkyEnvEffect::CDrawPers::func_ov003_0210f5f0(s32 a1, s32 a2, s32 a3, s32 a4, CActorDLCell *a5, s32 a6) {
    mUnk_04 = a4;
    mUnk_10 = a1;
    mUnk_14 = a2;
    mUnk_1c = a3;
    mUnk_18 = a5;
}

s32 CSkyEnvEffect::CDrawPers::func_v2(s32 a1, Unk020031ac *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    G3_RestoreMtx(0);
    v1 = mUnk_18->mOamCount;
    v2 = mUnk_14;
    G3_Translate(mUnk_10, v2, a1 + v1);
    v3 = mUnk_1c;
    G3_Scale(v3, v3, 0x1000);
    return v1;
}

void CSkyEnvEffect::CDrawPers::func_v3(IDrawableListener *a1) {
    CActor::CDrawImp *v1;

    v1 = &mUnk_0c->mDrawImp;
    v1->func_v3(a1);
}
