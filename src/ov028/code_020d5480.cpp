#include "main/code_0200fbcc.h"
#include "ov028/code_020d1b80_ov028.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "ov003/code_020edb9c.h"

void CDemoActor::Update(s32 frames) {
    CActor::Update(frames);
}

void CDemoActor::StopWithAnim(s32 animId) {
    s32 facingAngle;

    facingAngle = mFacingAngle;
    SetAnim(animId, 0);
    SetFacingAngle(facingAngle);
    mMover.mMoveKind = MOVER_KIND_HOLD;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    mState = DEMO_OBJECT_STATE_IDLE;
}

static inline CActorDLCell *GetBankCell(struct ActorCellBank *bank, s32 index) {
    return bank->mCells[index];
}

static inline s32 GetDemoActorAnimHeight(CDemoActor *actor) {
    return actor->mAnimPlayer.mHeight;
}

void CDemoActor::Draw() {
    struct ActorAnim *anim;
    struct ActorCellBank *cellBank;
    s32 cellIndex;
    CActorDLCell *cell;
    CActorDLCell *plainCell;
    Vec2 *position;
    s32 x;
    s32 y;
    s32 scale;
    u32 alpha;
    s32 drawAlpha;
    s32 product;

    if (!mData) {
        return;
    }
    if (GetSortKey() < 0) {
        anim = mAnim;
        if (anim == NULL) {
            return;
        }
        cellBank = mData->GetCellBank(anim);
        if (!cellBank) {
            return;
        }
        cellIndex = mAnimPlayer.mCellIndex;
        cell = GetBankCell(cellBank, cellIndex);
        plainCell = cellBank->mPlainCells ? cellBank->mPlainCells[cellIndex] : NULL;
        if (!cell) {
            return;
        }
        position = GetPosition();
        x = position->mX + mAnimPlayer.mOffset.mX >> 0xc;
        y = position->mY + mAnimPlayer.mOffset.mY -
                (mHeightMotion.mBaseHeight + mHeightMotion.mOffset + GetDemoActorAnimHeight(this)) >>
            0xc;
        mDrawImp.UpdateDrawParams(x, y, GetSortKey(), cell, plainCell, mElapsedFrames);
        scale = mDrawImp.mScaleX;
        SetDemoActorDrawParams(&mDraw, x, y, scale, cell, GetSortKey());
        alpha = mAlpha;
        drawAlpha = mAnimPlayer.mAlpha;
        if (alpha < 0x1f) {
            product = drawAlpha * alpha;
            drawAlpha = product / 0x1f;
        }
        mDrawImp.mAlpha = drawAlpha >> 0xc;
        if (drawAlpha < 0x1000) {
            return;
        }
        gRenderer.AddDrawable(&mDraw);
        return;
    }
    CActor::Draw();
}

void SetDemoActorDrawParams(CDemoActor::CDraw *draw, s32 x, s32 y, s32 scale, CActorDLCell *cell, s32 sortKey) {
    draw->mDrawSortKey = sortKey;
    draw->mX = x;
    draw->mY = y;
    draw->mCell = cell;
    draw->mSortKey = sortKey;
}

s32 CDemoActor::CDraw::SetupDraw(s32 depth, struct Vec2 *view) {
    s32 oamCount;
    s32 translateZ;
    s32 translateY;

    oamCount = mCell->mOamCount;
    G3_RestoreMtx(0);
    translateZ = mSortKey + oamCount;
    translateY = mY;
    G3_Translate(mX, translateY, translateZ);
    return 0;
}

void CDemoActor::CDraw::SubmitDraw(IDrawableListener *listener) {
    CActor::CDrawImp *drawImp;

    drawImp = &mActor->mDrawImp;
    drawImp->SubmitDraw(listener);
}
