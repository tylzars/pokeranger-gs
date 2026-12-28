#include "unk_plain_types.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_02102428.h"
#include "g3_inlines.h"
#include "main/code_0200ce30.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"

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
