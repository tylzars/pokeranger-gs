#include "ov003/code_0211a514.h"
#include "unk_plain_types.h"
#include "ov003/code_0210b67c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_0210c32c.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0201ab68.h"
#include "code_02079d64.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0204e55c.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov003/code_02102428.h"

CSkyDirectionActor::CSkyDirectionActor() {
    mUnk_1d8 = 0;
    mUnk_1e6 = 0;
}

void CSkyDirectionActor::func_v2(s32 a1) {
    if (mEnabled == 0) {
        return;
    }
    CActor::func_v2(a1);
    func_ov003_0210b9c4();
    func_ov003_0210ba50();
}

extern "C" s32 SetScaleMatrix2x2(void *a0, s32 a1, s32 a2);

static inline s32 func_ov003_0210b824_inline(CActor *a0) {
    return a0->mAnimPlayer.mHeight;
}

void CSkyDirectionActor::func_v3() {
    struct ActorCellBank *v1;
    s32 v2;
    CActorDLCell *v5;
    u32 v6;
    s32 v7;
    s32 v8;
    Unk020031ac *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 spc[4];
    struct ActorAnim *a1;

    if (mEnabled == 0 || (a1 = mAnim) == 0) {
        return;
    }
    v1 = mData->GetCellBank(a1);
    if (!v1) {
        return;
    }
    v2 = mAnimPlayer.mCellIndex;
    CActorDLCell *v4 = v1->mCells[v2];
    v5 = v1->mPlainCells ? v1->mPlainCells[v2] : 0;
    if (!v4) {
        return;
    }
    v6 = mAlpha;
    v7 = mAnimPlayer.mAlpha;
    if (v6 < 0x1f) {
        v8 = v7 * v6;
        v7 = v8 / 0x1f;
    }
    if (v7 < 0x1000) {
        return;
    }
    mDrawImp.mAlpha = v7 >> 0xc;
    v9 = GetPosition();
    v10 = v9->mUnk_00 + mAnimPlayer.mOffset.mUnk_00 >> 0xc;
    v11 = v9->mUnk_04 + mAnimPlayer.mOffset.mUnk_04 -
              (mHeightMotion.mBaseHeight + mHeightMotion.mOffset + func_ov003_0210b824_inline(this)) >>
          0xc;
    SetScaleMatrix2x2(spc, mDrawImp.mScaleX, mDrawImp.mScaleY);
    v12 = v11 - 0x60;
    v13 = v10 - 0x80;
    v14 = spc[0] * v13 + spc[2] * v12 >> 0xc;
    v15 = spc[1] * v13 + spc[3] * v12 >> 0xc;
    s32 y = v15 + 0x60;
    mDrawImp.UpdateDrawParams(v14 + 0x80, y, GetSortKey(), v4, v5, mElapsedFrames);
    gRenderer.AddDrawable(&mDrawImp);
}

void CSkyDirectionActor::func_ov003_0210b998(s32 a1, s32 a2) {
    if (a2 == 0) {
        mDrawImp.mScaleX = a1;
        mDrawImp.mScaleY = a1;
        return;
    }
    mUnk_1d4 = 0;
    mUnk_1d8 = a2;
    mUnk_1dc = mDrawImp.mScaleX;
    mUnk_1e0 = a1;
}

void CSkyDirectionActor::func_ov003_0210b9c4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_1d8 == 0) {
        return;
    }
    v1 = mUnk_1d4 + 1;
    mUnk_1d4 = v1;
    v2 = mUnk_1d8;
    if (v1 >= v2) {
        v3 = mUnk_1e0;
        mUnk_1d8 = 0;
    } else {
        v4 = mUnk_1dc;
        v3 = v4 + v1 * (mUnk_1e0 - v4) / v2;
    }
    mDrawImp.mScaleX = v3;
    mDrawImp.mScaleY = v3;
}

void CSkyDirectionActor::func_ov003_0210ba24(s32 a1, s32 a2) {
    if (a2 == 0) {
        mAlpha = a1;
        return;
    }
    mUnk_1e4 = 0;
    mUnk_1e6 = a2;
    mUnk_1e8 = mAlpha;
    mUnk_1ea = a1;
}

void CSkyDirectionActor::func_ov003_0210ba50() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mUnk_1e6 == 0) {
        return;
    }
    mUnk_1e4 = mUnk_1e4 + 1;
    v1 = mUnk_1e6;
    v2 = mUnk_1e4;
    if (v2 >= v1) {
        v3 = mUnk_1ea;
        mUnk_1e6 = 0;
    } else {
        v4 = mUnk_1e8;
        v3 = v4 + v2 * (mUnk_1ea - v4) / v1;
    }
    mAlpha = v3;
}

CSkyDirectionActor::~CSkyDirectionActor() {}

typedef enum { Unkov003_0210bb3cE_0 = 0, Unkov003_0210bb3cE_1 = 1 } Unkov003_0210bb3cE;
