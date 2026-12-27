#include "unk_plain_types.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_0210eac0.h"
#include "code_0207178c.h"
#include "code_02071fe8.h"
#include "code_020727d4.h"
#include "fixed_vector_operations.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "matrix_4x3_basic_2.h"
#include "ov003/code_020feb94.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fx_vec.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021018e4.h"
#include "main/code_020646d4.h"
#include "main/code_02006ae4.h"
#include "main/code_0205341c.h"
#include "main/code_0205787c.h"
#include "main/code_02062d28.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02055f40.h"
#include "ov003/code_02104a44.h"
#include "main/code_02023108.h"
#include "ov003/code_021159bc.h"
#include "main/code_0200e724.h"
#include "main/code_02059f14.h"
#include "code_0207112c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "types.h"
#include "ov003/code_02114138.h"
#include "unk_virtuals.h"
#include "ov003/code_021011d4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02025fc4.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_0205aab0.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021122e0.h"
#include "main/code_02023f64.h"
#include "code_0208d024.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_0205d0e8.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e6f90.h"
#include "ov003/code_020d0c58.h"
#include "code_02069274.h"
#include "registers.h"
#include "g3_inlines.h"

CSkyColorFilter::CSkyColorFilter() : mFlags(0), mColor(0), mAlpha(0) {
    mDrawSortKey = -0x80000001;
}

void CSkyColorFilter::StartFade(s32 startAlpha, s32 goalAlpha, s32 frameCount, s32 sortKey) {
    mFadeFrames = 0;
    mFadeFrameCount = frameCount;
    mStartAlpha = startAlpha << 0xc;
    mGoalAlpha = goalAlpha << 0xc;
    mDrawSortKey = sortKey;
    mFlags = (mFlags | SKY_FILTER_ON) & ~SKY_FILTER_FADE_DONE;
}

void CSkyColorFilter::UpdateFade(s32 frames) {
    s32 frameCount;
    s32 startAlpha;
    s32 fadeFrames;

    if ((mFlags & SKY_FILTER_ON) == 0) {
        return;
    }
    frameCount = mFadeFrameCount;
    if (frameCount != 0) {
        startAlpha = mStartAlpha;
        mAlpha = startAlpha + mFadeFrames * (mGoalAlpha - startAlpha) / frameCount;
    }
    fadeFrames = mFadeFrames + frames;
    mFadeFrames = fadeFrames;
    if (fadeFrames < mFadeFrameCount) {
        return;
    }
    mFadeFrames = 0;
    mFadeFrameCount = 0;
    mAlpha = mGoalAlpha;
    mFlags = mFlags | SKY_FILTER_FADE_DONE;
    if (mAlpha <= 0) {
        mFlags = mFlags & ~SKY_FILTER_ON;
    }
}

void CSkyColorFilter::AddToRenderer() {
    if ((mFlags & SKY_FILTER_ON) == 0) {
        return;
    }
    gRenderer.AddDrawable(this);
}

s32 CSkyColorFilter::SetupDraw(s32 depth, Vec2 *unused) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, depth + 1);
    return 1;
}

void CSkyColorFilter::SubmitDraw(IDrawableListener *listener) {
    if (mAlpha >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = (mAlpha >> 0xc << 0x10) | 0xc0;
    G3_Color(mColor);
    G3_Begin(1);
    G3_Vtx(0, 0, 0);
    G3_VtxXY(0, 0xc0);
    G3_VtxXY(0x100, 0xc0);
    G3_VtxXY(0x100, 0);
    G3_End();
    G3_RestoreMtx(0);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}
