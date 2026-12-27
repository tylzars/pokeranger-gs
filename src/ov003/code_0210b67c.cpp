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
    mScaleFrameCount = 0;
    mAlphaFrameCount = 0;
}

void CSkyDirectionActor::Update(s32 frames) {
    if (mEnabled == 0) {
        return;
    }
    CActor::Update(frames);
    UpdateScaleChange();
    UpdateAlphaChange();
}

extern "C" s32 SetScaleMatrix2x2(void *a0, s32 a1, s32 a2);

static inline s32 func_ov003_0210b824_inline(CActor *a0) {
    return a0->mAnimPlayer.mHeight;
}

void CSkyDirectionActor::Draw() {
    struct ActorCellBank *cellBank;
    s32 cellIndex;
    CActorDLCell *plainCell;
    u32 actorAlpha;
    s32 alpha;
    s32 product;
    Vec2 *position;
    s32 screenX;
    s32 screenY;
    s32 fromCenterY;
    s32 fromCenterX;
    s32 scaledX;
    s32 scaledY;
    s32 matrix[4];
    struct ActorAnim *anim;

    if (mEnabled == 0 || (anim = mAnim) == NULL) {
        return;
    }
    cellBank = mData->GetCellBank(anim);
    if (!cellBank) {
        return;
    }
    cellIndex = mAnimPlayer.mCellIndex;
    CActorDLCell *cell = cellBank->mCells[cellIndex];
    plainCell = cellBank->mPlainCells ? cellBank->mPlainCells[cellIndex] : NULL;
    if (!cell) {
        return;
    }
    actorAlpha = mAlpha;
    alpha = mAnimPlayer.mAlpha;
    if (actorAlpha < 0x1f) {
        product = alpha * actorAlpha;
        alpha = product / 0x1f;
    }
    if (alpha < 0x1000) {
        return;
    }
    mDrawImp.mAlpha = alpha >> 0xc;
    position = GetPosition();
    screenX = position->mX + mAnimPlayer.mOffset.mX >> 0xc;
    screenY = position->mY + mAnimPlayer.mOffset.mY -
                  (mHeightMotion.mBaseHeight + mHeightMotion.mOffset + func_ov003_0210b824_inline(this)) >>
              0xc;
    SetScaleMatrix2x2(matrix, mDrawImp.mScaleX, mDrawImp.mScaleY);
    fromCenterY = screenY - 0x60;
    fromCenterX = screenX - 0x80;
    scaledX = matrix[0] * fromCenterX + matrix[2] * fromCenterY >> 0xc;
    scaledY = matrix[1] * fromCenterX + matrix[3] * fromCenterY >> 0xc;
    s32 y = scaledY + 0x60;
    mDrawImp.UpdateDrawParams(scaledX + 0x80, y, GetSortKey(), cell, plainCell, mElapsedFrames);
    gRenderer.AddDrawable(&mDrawImp);
}

void CSkyDirectionActor::StartScaleChange(s32 scale, s32 frameCount) {
    if (frameCount == 0) {
        mDrawImp.mScaleX = scale;
        mDrawImp.mScaleY = scale;
        return;
    }
    mScaleFrames = 0;
    mScaleFrameCount = frameCount;
    mStartScale = mDrawImp.mScaleX;
    mGoalScale = scale;
}

void CSkyDirectionActor::UpdateScaleChange() {
    s32 frames;
    s32 frameCount;
    s32 scale;
    s32 startScale;

    if (mScaleFrameCount == 0) {
        return;
    }
    frames = mScaleFrames + 1;
    mScaleFrames = frames;
    frameCount = mScaleFrameCount;
    if (frames >= frameCount) {
        scale = mGoalScale;
        mScaleFrameCount = 0;
    } else {
        startScale = mStartScale;
        scale = startScale + frames * (mGoalScale - startScale) / frameCount;
    }
    mDrawImp.mScaleX = scale;
    mDrawImp.mScaleY = scale;
}

void CSkyDirectionActor::StartAlphaChange(s32 alpha, s32 frameCount) {
    if (frameCount == 0) {
        mAlpha = alpha;
        return;
    }
    mAlphaFrames = 0;
    mAlphaFrameCount = frameCount;
    mStartAlpha = mAlpha;
    mGoalAlpha = alpha;
}

void CSkyDirectionActor::UpdateAlphaChange() {
    s32 frameCount;
    s32 frames;
    s16 alpha;
    s32 startAlpha;

    if (mAlphaFrameCount == 0) {
        return;
    }
    mAlphaFrames = mAlphaFrames + 1;
    frameCount = mAlphaFrameCount;
    frames = mAlphaFrames;
    if (frames >= frameCount) {
        alpha = mGoalAlpha;
        mAlphaFrameCount = 0;
    } else {
        startAlpha = mStartAlpha;
        alpha = startAlpha + frames * (mGoalAlpha - startAlpha) / frameCount;
    }
    mAlpha = alpha;
}

CSkyDirectionActor::~CSkyDirectionActor() {}

typedef enum { Unkov003_0210bb3cE_0 = 0, Unkov003_0210bb3cE_1 = 1 } Unkov003_0210bb3cE;
