#include "unk_plain_types.h"
#include "main/code_0200b4c0.h"
#include "ov003/code_02109db8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "code_02070df0.h"
#include "main/code_02012fe8.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "unk_virtuals.h"
#include "code_02070dfc.h"
#include "registers.h"
#include "ov003/code_0210aa8c.h"
#include "code_02094ec4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "g3_inlines.h"

CSkyActor::CSkyActor()
    : mUnk_1d4(0), mUnk_1d8(0), mUnk_1e8(0), mUnk_1f8(0), mUnk_1fc(0), mUnk_200(0), mUnk_204(0), mUnk_208(0),
      mUnk_20c(0), mUnk_210(0), mUnk_214(0x1000), mUnk_22c(0xa646e), mUnk_230(0x1000), mUnk_234(this) {
    mUnk_1f4 = 0;
    mUnk_1ec = 0;
    mUnk_1f0 = 0;
}

static inline s32 func_ov003_0210a16c_inline(CActorDataManage *a0) {
    return a0->mRequestCount != 0 || a0->mPendingFreeData != 0;
}

void CSkyActor::func_v2(s32 a1) {
    if (mData == 0 && (mUnk_1e8 & 0x200) == 0 && !func_ov003_0210a16c_inline(mUnk_224)) {
        struct ActorData *v1 = mUnk_224->FindData(mUnk_218, mUnk_21c, mUnk_220);
        s32 v2 = mUnk_228;

        SetData(v1, 0);
        func_v5(v2, 1);
    }
    CActor::func_v2(a1);
}

void CSkyActor::func_v3() {
    if (mData == 0 || mAnim == 0) {
        return;
    }
    struct ActorCellBank *a = mData->GetCellBank(mAnim);
    if (a == 0) {
        return;
    }
    s32 b = mAnimPlayer.mCellIndex;
    class CActorDLCell *c = a->mCells[b];
    CActorDLCell *d = a->func_ov003_0210a200_inline(b);
    if (c == 0) {
        return;
    }
    s32 e = mAnimPlayer.mAlpha;
    if ((u32) mAlpha < 0x1f) {
        e = e * mAlpha / 0x1f;
    }
    mDrawImp.mAlpha = e >> 0xc;
    if (e < 0x1000) {
        return;
    }
    s32 f = mUnk_20c;
    if (mUnk_1d8 != 0 && (mUnk_1e8 & 8) != 0) {
        f -= mUnk_1d8->mUnk_58.z;
    }
    if (mDrawImp.mScaleX < 0) {
        mDrawImp.func_ov003_0210a200_inline(-f);
    } else {
        mDrawImp.func_ov003_0210a200_inline(f);
    }
    s32 m[4];
    s32 g = mUnk_200 + mAnimPlayer.mOffset.mUnk_00;
    s32 h = mUnk_204 + mAnimPlayer.mOffset.mUnk_04 - mAnimPlayer.mHeight -
            (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    func_02070dfc(m, FX_SinCosTable_[((u16) f >> 4) * 2], FX_SinCosTable_[((u16) f >> 4) * 2 + 1]);
    s32 i;
    s32 j;
    if (mUnk_214 == 0x1000) {
        i = g;
        j = h;
    } else {
        i = MUL_FIXED12_ROUNDED(g, mUnk_214);
        j = MUL_FIXED12_ROUNDED(h, mUnk_214);
    }
    s32 k = (mMover.mPosition.mUnk_00 + MUL_FIXED12_ROUNDED(m[0], i) + MUL_FIXED12_ROUNDED(m[2], j)) >> 0xc;
    s32 l = (mMover.mPosition.mUnk_04 + MUL_FIXED12_ROUNDED(m[1], i) + MUL_FIXED12_ROUNDED(m[3], j)) >> 0xc;
    mDrawImp.UpdateDrawParams(k, l, CActor::GetSortKey(), c, d, 1);
    if ((mUnk_1e8 & 1) != 0 && mUnk_1d8 != 0) {
        mUnk_1d8->func_ov003_021007a8(&mUnk_1dc, &k, &l);
        s32 n = func_ov003_0210a634(&mUnk_1dc);
        if (n <= 0) {
            return;
        }
        if (g != 0 || h != 0) {
            g = MUL_FIXED12_ROUNDED(g, n) >> 0xc;
            h = MUL_FIXED12_ROUNDED(h, n) >> 0xc;
            k += MUL_FIXED12_ROUNDED(m[0], g) + MUL_FIXED12_ROUNDED(m[2], h);
            l += MUL_FIXED12_ROUNDED(m[1], g) + MUL_FIXED12_ROUNDED(m[3], h);
        }
        mUnk_234.func_ov003_0210a974(k, l, n, CActor::GetSortKey(), c, 0);
        gRenderer.AddDrawable(&mUnk_234);
    } else {
        gRenderer.AddDrawable(&mDrawImp);
    }
    if (b != mTransferredCellIndex) {
        if (c->func_ov003_0210a200_inline()) {
            if (mDrawImp.TransferCellChars(c, mData->func_ov003_0210a200_inline(a->mCharsIndex))) {
                mTransferredCellIndex = b;
            }
        } else {
            mTransferredCellIndex = b;
        }
    }
}

s32 CSkyActor::func_ov003_0210a634(Vec3 *a1) {
    s32 v1;

    v1 = func_ov003_0210a67c(a1);
    return (0xa646e000 / (s64) v1);
}

s32 CSkyEnemyObject::func_ov003_0210a658(Vec3 *a1) {
    if ((mUnk_1e8 & 0x100) != 0) {
        return -a1->z;
    }
    return mUnk_1d8->func_ov003_02100998(a1);
}

s32 CSkyActor::func_ov003_0210a67c(Vec3 *a1) {
    if ((mUnk_1e8 & 0x100) != 0) {
        return 0xa646e - a1->z;
    }
    return mUnk_1d8->func_ov003_02100968(a1);
}

void CSkyActor::func_ov003_0210a6ac(s32 a1, s32 a2) {
    Unk020031ac *v1;

    v1 = GetPosition();
    mUnk_1ec = v1->mUnk_00;
    mUnk_1f0 = v1->mUnk_04;
    mUnk_1ec = mUnk_1ec + a1;
    mUnk_1f0 = mUnk_1f0 + (a2 + (mHeightMotion.mBaseHeight + mHeightMotion.mOffset));
}

void CSkyActor::func_ov003_0210a704() {
    s32 sp4;
    s32 sp0;

    mUnk_1d8->func_ov003_021007a8(&mUnk_1dc, &sp4, &sp0);
    SetPositionXY(sp4 << 0xc, sp0 << 0xc);
}

void CSkyActor::func_ov003_0210a74c(Unk020031ac *a1, Unk020031ac *a2) {
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v6;
    s32 v7;
    s32 v2;
    Unkov003_02122cd8 *v1;
    struct UnkS32x4 sp8;
    s32 sp4;
    s32 sp0;

    v1 = mUnk_1d8;
    v2 = mUnk_20c;
    if (v1 && (mUnk_1e8 & 8) != 0) {
        v2 -= v1->mUnk_58.z;
    }
    func_02070dfc(&sp8, FX_SinCosTable_[(u16) v2 >> 4 << 1], FX_SinCosTable_[((u16) v2 >> 4 << 1) + 1]);
    v6 = mUnk_200 + mAnimPlayer.mOffset.mUnk_00;
    v7 = mUnk_204 + mAnimPlayer.mOffset.mUnk_04 - mAnimPlayer.mHeight -
         (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    v6 += a1->mUnk_00;
    v7 += a1->mUnk_04;
    if ((mUnk_1e8 & 1) != 0 && mUnk_1d8) {
        mUnk_1d8->func_ov003_021007a8(&mUnk_1dc, &sp4, &sp0);
        a2->mUnk_00 = sp4 << 0xc;
        a2->mUnk_04 = sp0 << 0xc;
        v8 = func_ov003_0210a634(&mUnk_1dc);
    } else {
        a2->mUnk_00 = mMover.mPosition.mUnk_00;
        a2->mUnk_04 = mMover.mPosition.mUnk_04;
        v8 = mUnk_214;
    }
    if (v8 != 0x1000) {
        v6 = FX_Mul(v6, v8);
        v7 = FX_Mul(v7, v8);
    }
    v9 = sp8.mUnk_00;
    v10 = sp8.mUnk_08;
    a2->mUnk_00 = a2->mUnk_00 + (FX_Mul(v9, v6) + FX_Mul(v10, v7));
    v11 = sp8.mUnk_04;
    v12 = sp8.mUnk_0c;
    a2->mUnk_04 = a2->mUnk_04 + (FX_Mul(v11, v6) + FX_Mul(v12, v7));
}

void CSkyActor::func_ov003_0210a90c(CActorDataManage *a1, s32 a2, s32 a3, s32 a4) {
    mUnk_224 = a1;
    mUnk_218 = a2;
    mUnk_21c = a3;
    mUnk_220 = a4;
    SetData(RequestActorData(mUnk_224, mUnk_218, mUnk_21c, mUnk_220, 0, 0, 0, 0, 0, 0), 0);
}

void CSkyActor::CDrawPers::func_ov003_0210a974(s32 a1, s32 a2, s32 a3, s32 a4, CActorDLCell *a5, s32 a6) {
    mUnk_04 = a4;
    mUnk_10 = a1;
    mUnk_14 = a2;
    mUnk_1c = a3;
    mUnk_18 = a5;
}

s32 CSkyActor::CDrawPers::func_v2(s32 a1, Unk020031ac *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    CSkyActor *v9;
    s32 v10;

    v1 = 0;
    G3_RestoreMtx(v1);
    v2 = mUnk_18->mOamCount;
    v3 = mUnk_0c->mDrawImp.mDrawFlags;
    v4 = v2;
    if ((v3 & 1) != 0) {
        v1 = 1;
    }
    if (v1 == 1) {
        v4 += v2;
    }
    v5 = (v3 & 4) != 0;
    if (v5 == 1) {
        v4 += v2 << 3;
    }
    v6 = (v3 & 2) != 0;
    if (v6 == 1) {
        v4 += v2 << 3;
    }
    v7 = mUnk_14;
    G3_Translate(mUnk_10, v7, a1 + v4);
    v8 = mUnk_1c;
    G3_Scale(v8, v8, 0x1000);
    v9 = (CSkyActor *) mUnk_0c;
    if ((v9->mUnk_1e8 & 0x40) != 0 && (v10 = (u16) (0x2aaa - v9->mUnk_1d8->mUnk_58.x)) != 0) {
        MultRotationX(FX_SinCosTable_[v10 >> 4 << 1], FX_SinCosTable_[(v10 >> 4 << 1) + 1]);
    }
    return v4;
}

void CSkyActor::CDrawPers::func_v3(IDrawableListener *param_1) {
    CActor::CDrawImp *v1;

    v1 = &mUnk_0c->mDrawImp;
    v1->func_v3(param_1);
}
