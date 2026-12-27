#include "g3_inlines.h"
#include "background_pointer_getters.h"
#include "geometry_matrix_commands.h"
#include "main/code_0206149c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d7418.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "code_0207112c.h"

CDemoColorFilter::CDraw::CDraw() {}

CDemoColorFilter::CDemoColorFilter() : mFlags(0), mAlpha(0) {
    mDraws[0].mPolygonId = 0;
    mDraws[1].mDrawSortKey = -0x10000;
    mDraws[1].mPolygonId = 0x1f;
    mDraws[0].mColor = 0;
    mDraws[1].mColor = 0;
}

void CDemoColorFilter::StartFade(s32 startAlpha, s32 goalAlpha, s32 frameCount, s32 sortKey) {
    mFadeFrames = 0;
    mFadeFrameCount = frameCount;
    mStartAlpha = startAlpha << 0xc;
    mGoalAlpha = goalAlpha << 0xc;
    mDraws[0].mDrawSortKey = sortKey;
    mFlags = (mFlags | DEMO_FILTER_ON) & ~DEMO_FILTER_FADE_DONE;
}

void CDemoColorFilter::UpdateFade(s32 frames) {
    s32 frameCount;
    s32 startAlpha;
    s32 fadeFrames;

    if ((mFlags & DEMO_FILTER_ON) == 0) {
        return;
    }
    frameCount = mFadeFrameCount;
    if (frameCount != 0) {
        startAlpha = mStartAlpha;
        mAlpha = startAlpha + mFadeFrames * (mGoalAlpha - startAlpha) / frameCount;
    }
    fadeFrames = mFadeFrames + frames;
    mFadeFrames = fadeFrames;
    if (fadeFrames >= mFadeFrameCount) {
        mFadeFrames = 0;
        mFadeFrameCount = 0;
        mAlpha = mGoalAlpha;
        mFlags = mFlags | DEMO_FILTER_FADE_DONE;
        if (mAlpha <= 0) {
            mFlags = mFlags & ~DEMO_FILTER_ON;
        }
    }
    mDraws[0].mAlpha = mAlpha;
    mDraws[1].mAlpha = mAlpha;
}

void AddColorFilterToRenderer(CDemoColorFilter *filter) {
    if ((filter->mFlags & DEMO_FILTER_ON) == 0) {
        return;
    }
    gRenderer.AddDrawable(&filter->mDraws[0]);
    gRenderer.AddDrawable(&filter->mDraws[1]);
}

s32 CDemoColorFilter::CDraw::SetupDraw(s32 depth, Vec2 *unused) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, depth + 1);
    return 1;
}

void CDemoColorFilter::CDraw::SubmitDraw(IDrawableListener *listener) {
    s32 attribute;

    if (mAlpha >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    attribute = (mPolygonId << 0x18) | 0xc0;
    reg_G3_POLYGON_ATTR = (mAlpha >> 0xc << 0x10) | attribute;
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
