#include "ov002/code_020d3a54.h"
#include "main/code_0200910c.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020d4140.h"
#include "main/code_0204e55c.h"
#include "ov003/code_021018e4.h"
#include "g3_inlines.h"

void ReportFieldEvent(IFieldSystemEventListener **listenerSlot, s32 event, void *source) {
    IFieldSystemEventListener *listener = *listenerSlot;

    if (!listener) {
        return;
    }
    listener->OnFieldEvent(event, source);
}

CFieldColorFilter::CFieldColorFilter() : mFilterFlags(0), mColor(0), mAlpha(0) {
    mDrawSortKey = 0x7fffffff;
}

void CFieldColorFilter::Update(s32 frames) {
    s32 duration;
    s32 startAlpha;
    s32 elapsed;

    duration = mFadeFrameCount;
    if (duration != 0) {
        startAlpha = mStartAlpha;
        mAlpha = startAlpha + mElapsedFrames * (mGoalAlpha - startAlpha) / duration;
    }
    elapsed = mElapsedFrames + frames;
    mElapsedFrames = elapsed;
    if (elapsed >= mFadeFrameCount) {
        mElapsedFrames = 0;
        mFadeFrameCount = 0;
        mAlpha = mGoalAlpha;
    }
    if (mAlpha <= 0) {
        mFilterFlags = mFilterFlags & ~1;
    }
}

void CFieldColorFilter::AddFilterDrawable() {
    if ((mFilterFlags & 1) == 0) {
        return;
    }
    gRenderer.AddDrawable(this);
}

s32 CFieldColorFilter::SetupDraw(s32 depth, struct Vec2 *position) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, depth + 1);
    return 1;
}

void CFieldColorFilter::SubmitDraw(IDrawableListener *listener) {
    CFieldColorFilter *filter = this;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = (filter->mAlpha >> 0xc << 0x10) | 0xc0;
    G3_Color(filter->mColor);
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
