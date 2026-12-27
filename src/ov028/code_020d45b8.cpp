#include "unk_plain_types.h"
#include "code_02070e08.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d7cac.h"
#include "ov028/code_020d9e90.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02023f64.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "code_02070dfc.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "code_02079d64.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"
#include "g3_inlines.h"
#include "fx_mtx44.h"

CDemoObject::CDemoObject() : mTextureDraw(this) {}

void CDemoObject::ResetParams() {
    mSpeedFrameCount = 0;
    mScaleFrameCount = 0;
    mAlphaFrameCount = 0;
    mRotationFrameCount = 0;
    mDrawImp.mScaleX = 0x1000;
    mDrawImp.mScaleY = 0x1000;
    mAlpha = 0x1f;
    mRotation = 0;
    mDrawImp.mAngle = 0;
    mDrawImp.mSin = FX_SinCosTable_[mDrawImp.mAngle >> 4 << 1];
    mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4 << 1) + 1];
    mFlags = 0;
    mTextureDraw.mTextureData = NULL;
}

void CDemoObject::Update(s32 frames) {
    s32 state;
    s32 isMoving;
    s32 moveKind;

    if ((mFlags & DEMO_OBJECT_SCRIPT_RUNNING) != 0) {
        mScriptRunner.ExecInstructions(0xfffff);
    }
    state = mState;
    switch (state) {
        case DEMO_OBJECT_STATE_MOVING:
            isMoving = 0;
            moveKind = mMover.mMoveKind;
            if (moveKind != MOVER_KIND_NONE && moveKind != 6) {
                isMoving = 1;
            }
            if (isMoving == 0) {
                mState = DEMO_OBJECT_STATE_IDLE;
            }
            break;
        case DEMO_OBJECT_STATE_MOVING_BY_SPEED:
            UpdateMoveBySpeed();
            break;
        case DEMO_OBJECT_STATE_ARCING:
            UpdateArcMove();
            break;
        case DEMO_OBJECT_STATE_SWAYING:
            UpdateSway();
            break;
        case DEMO_OBJECT_STATE_CIRCLING:
            UpdateCircleMove();
            break;
    }
    CActor::Update(frames);
    UpdateSpeedChange();
    UpdateScaleChange();
    UpdateAlphaChange();
    UpdateRotation();
}

static inline void CDemoObject_SetPosition(CDemoObject *object, s32 x, s32 y) {
    object->mMover.mMoveKind = MOVER_KIND_INSTANT;
    object->mMover.mGoal.mX = x;
    object->mMover.mGoal.mY = y;
}

void CDemoObject::UpdateArcMove() {
    s32 frameCount;
    s32 tableIndex;
    s32 cosine;
    s32 radius;
    s32 sine;
    s32 arcHeight;
    s32 alongOffset;
    s32 acrossOffset;
    s32 lineIndex;
    s32 x;
    s32 y;
    struct MtxFx22 axes;

    s32 frames = mMoveFrames + 1;
    mMoveFrames = frames;
    frameCount = mMoveFrameCount;
    if (frames >= frameCount) {
        mMoveFrames = frameCount;
        mState = DEMO_OBJECT_STATE_IDLE;
    }
    tableIndex = (u16) ((mMoveFrames << 0xf) / mMoveFrameCount) >> 4 << 1;
    cosine = FX_SinCosTable_[tableIndex + 1];
    radius = mRadius;
    sine = FX_SinCosTable_[tableIndex];
    arcHeight = mArcHeight;
    alongOffset = MUL_FIXED12_ROUNDED(cosine, radius);
    acrossOffset = MUL_FIXED12_ROUNDED(sine, arcHeight);
    lineIndex = FX_Atan2Idx(mArcGoalY - mCenterY, mArcGoalX - mCenterX) >> 4 << 1;
    func_02070dfc(&axes, FX_SinCosTable_[lineIndex], FX_SinCosTable_[lineIndex + 1]);
    x = mCenterX;
    y = mCenterY;
    x += (FX_Mul(axes._[0], alongOffset) + FX_Mul(axes._[2], acrossOffset));
    y += (FX_Mul(axes._[1], alongOffset) + FX_Mul(axes._[3], acrossOffset));
    CDemoObject_SetPosition(this, x, y);
}

static inline Unk020031acB UpdateMoveBySpeed_inline(const Vec2 &goal, const Vec2 &position) {
    s32 x = goal.mX - position.mX;
    s32 y = goal.mY - position.mY;
    return Unk020031acB(x, y);
}

static inline s32 UpdateMoveBySpeed_inline2(Vec2 offset) {
    return ComputeApproxLength(offset.mX, offset.mY);
}

#pragma opt_propagation off
void CDemoObject::UpdateMoveBySpeed() {
    Vec2 pos = *GetPosition();
    Vec2 offset;
    offset = UpdateMoveBySpeed_inline(*&mMoveGoal, pos);
    if (UpdateMoveBySpeed_inline2(offset) <= mSpeed) {
        pos = *&mMoveGoal;
        mState = DEMO_OBJECT_STATE_IDLE;
    } else {
        s32 index = FX_Atan2Idx(offset.mY, offset.mX) >> 4 << 1;
        pos.mX += MUL_FIXED12_ROUNDED(mSpeed, FX_SinCosTable_[index + 1]);
        pos.mY += MUL_FIXED12_ROUNDED(mSpeed, FX_SinCosTable_[index]);
    }
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = pos.mX;
    mMover.mGoal.mY = pos.mY;
}

void CDemoObject::UpdateSway() {
    Vec2 position = *GetPosition();

    mSwayAngle += mSwayAnglePerCall;
    position.mX = mCenterX + MUL_FIXED12_ROUNDED(mRadius, FX_SinCosTable_[(mSwayAngle >> 4) << 1]);
    position.mY += mSpeed;
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = position.mX;
    mMover.mGoal.mY = position.mY;
}

void CDemoObject::Draw() {
    s32 x;
    s32 y;
    Vec2 *position;
    s32 scale;

    if ((mFlags & DEMO_OBJECT_TEXTURE_DRAW) != 0) {
        if (mAlpha == 0) {
            return;
        }
        position = GetPosition();
        scale = mDrawImp.mScaleX;
        x = position->mX >> 0xc;
        y = position->mY - (mHeightMotion.mBaseHeight + mHeightMotion.mOffset) >> 0xc;
        SetDemoObjectDrawParams(&mTextureDraw, x, y, scale, GetSortKey());
        gRenderer.AddDrawable(&mTextureDraw);
        return;
    }
    CDemoActor::Draw();
}

void CDemoObject::StartArcMove(Vec2 *goal, s32 arcHeight, s32 frameCount) {
    Vec2 *position;
    s32 deltaX;
    s32 deltaY;

    position = GetPosition();
    deltaX = goal->mX - position->mX;
    deltaY = goal->mY - position->mY;
    mCenterX = GetPosition()->mX + (deltaX >> 1);
    mCenterY = GetPosition()->mY + (deltaY >> 1);
    mRadius = -ComputeApproxLength(deltaX, deltaY) >> 1;
    mArcHeight = -arcHeight;
    mArcGoalX = goal->mX;
    mArcGoalY = goal->mY;
    mMoveFrameCount = frameCount;
    mMoveFrames = 0;
    mState = DEMO_OBJECT_STATE_ARCING;
}

void CDemoObject::StartMoveBySpeed(Vec2 *goal, s32 speed) {
    Vec2 *position;
    u16 angle;

    mMoveGoal.mX = goal->mX;
    mMoveGoal.mY = goal->mY;
    position = GetPosition();
    angle = FX_Atan2Idx(goal->mY - position->mY, goal->mX - position->mX);
    mSpeed = speed;
    mMover.StartAngleMove(angle, speed);
    mState = DEMO_OBJECT_STATE_MOVING_BY_SPEED;
}

void CDemoObject::StartSway(s32 anglePerCall, s32 radius) {
    Vec2 *position;

    mSwayAngle = 0;
    mSwayAnglePerCall = anglePerCall;
    mRadius = radius;
    position = GetPosition();
    mCenterX = position->mX;
    mCenterY = position->mY;
    mState = DEMO_OBJECT_STATE_SWAYING;
}

void CDemoObject::StartSpeedChange(s32 speed, s32 frameCount) {
    if (frameCount == 0) {
        mSpeed = speed;
        return;
    }
    mSpeedFrames = 0;
    mSpeedFrameCount = frameCount;
    mStartSpeed = mSpeed;
    mGoalSpeed = speed;
}

void CDemoObject::UpdateSpeedChange() {
    s32 frames;
    s32 frameCount;
    s32 speed;
    s32 startSpeed;

    if (mSpeedFrameCount == 0) {
        return;
    }
    frames = mSpeedFrames + 1;
    mSpeedFrames = frames;
    frameCount = mSpeedFrameCount;
    if (frames >= frameCount) {
        speed = mGoalSpeed;
        mSpeedFrameCount = 0;
    } else {
        startSpeed = mStartSpeed;
        speed = startSpeed + frames * (mGoalSpeed - startSpeed) / frameCount;
    }
    mSpeed = speed;
}
#pragma opt_propagation reset

void CDemoObject::StartScaleChange(s32 scale, s32 frameCount) {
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

void CDemoObject::UpdateScaleChange() {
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

void CDemoObject::StartAlphaChange(s32 alpha, s32 frameCount) {
    if (frameCount == 0) {
        mAlpha = alpha;
        return;
    }
    mAlphaFrames = 0;
    mAlphaFrameCount = frameCount;
    mStartAlpha = mAlpha;
    mGoalAlpha = alpha;
}

void CDemoObject::UpdateAlphaChange() {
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

void CDemoObject::StartRotation(s32 rotation, s32 frameCount) {
    if (frameCount != 0) {
        mRotationFrames = 0;
        mRotationFrameCount = frameCount;
        mStartRotation = mRotation;
        mGoalRotation = rotation;
        return;
    }
    mRotation = rotation;
    mDrawImp.mAngle = rotation;
    mDrawImp.mSin = FX_SinCosTable_[mDrawImp.mAngle >> 4 << 1];
    mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4 << 1) + 1];
}

void CDemoObject::UpdateRotation() {
    s32 frames;
    s32 frameCount;
    s32 rotation;
    s32 weighted;

    if (mRotationFrameCount == 0) {
        return;
    }
    frames = mRotationFrames + 1;
    mRotationFrames = frames;
    frameCount = mRotationFrameCount;
    rotation = mGoalRotation;
    if (frames >= frameCount) {
        mRotationFrameCount = 0;
    } else {
        weighted = mStartRotation * (frameCount - frames) + rotation * frames;
        rotation = weighted < 0 ? -(-weighted / frameCount) : weighted / frameCount;
    }
    mRotation = rotation;
    mDrawImp.mAngle = rotation;
    mDrawImp.mSin = FX_SinCosTable_[mDrawImp.mAngle >> 4 << 1];
    mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4 << 1) + 1];
}

static inline void SetDemoInstantPosition(CActor *actor, s32 x, s32 y) {
    actor->mMover.mMoveKind = MOVER_KIND_INSTANT;
    actor->mMover.mGoal.mX = x;
    actor->mMover.mGoal.mY = y;
}
static inline s32 DemoSinIdx(u16 angle) {
    return (FX_SinCosTable_)[(angle >> 4) * 2];
}
static inline s32 DemoCosIdx(u16 angle) {
    return (FX_SinCosTable_)[(angle >> 4) * 2 + 1];
}
void CDemoObject::UpdateCircleMove() {
    mCircleFrames++;
    u16 angle = (mStartAngle * (mCircleFrameCount - mCircleFrames) + mGoalAngle * mCircleFrames) / mCircleFrameCount;
    s32 radius = mRadius;
    s32 sin = DemoSinIdx(angle);
    s32 cos = DemoCosIdx(angle);
    SetDemoInstantPosition(this, mCenterX + FX_Mul(cos, radius), mCenterY + FX_Mul(sin, radius));
    if (mCircleFrames >= mCircleFrameCount) {
        mState = DEMO_OBJECT_STATE_IDLE;
    }
}

static inline void SetDemoObjectCenter(CDemoObject *object, s32 x, s32 y) {
    object->mCenterX = x;
    object->mCenterY = y;
}
void CDemoObject::StartCircleMove(s32 radius, s32 startAngle, s32 goalAngle, s32 frameCount) {
    mRadius = radius;
    mStartAngle = startAngle;
    mGoalAngle = goalAngle;
    mCircleFrameCount = frameCount;
    mCircleFrames = 0;
    s32 angleIndex = (u16) startAngle >> 4;
    s32 tableIndex = angleIndex * 2;
    s32 circleRadius = mRadius;
    Vec2 *position = GetPosition();
    s32 sin = (FX_SinCosTable_)[tableIndex];
    s32 cos = (FX_SinCosTable_)[tableIndex + 1];
    SetDemoObjectCenter(this, position->mX - FX_Mul(cos, circleRadius), position->mY - FX_Mul(sin, circleRadius));
    mState = DEMO_OBJECT_STATE_CIRCLING;
    Vec2 *newPosition = GetPosition();
    SetDemoInstantPosition(this, newPosition->mX, newPosition->mY);
}

void SetDemoObjectDrawParams(CDemoObject::CDraw *draw, s32 x, s32 y, s32 scale, s32 sortKey) {
    draw->mDrawSortKey = sortKey;
    draw->mX = x;
    draw->mY = y;
    draw->mSortKey = sortKey;
}

s32 CDemoObject::CDraw::SetupDraw(s32 depth, struct Vec2 *view) {
    s32 sortKey;

    G3_RestoreMtx(0);
    sortKey = mSortKey;
    depth++;
    if (sortKey < 0) {
        depth = sortKey;
    }
    G3_Translate(mX, mY, depth);
    return 1;
}

// non-matching: regs, sched
void CDemoObject::CDraw::SubmitDraw(IDrawableListener *listener) {
    struct DemoTextureData *textureData;
    struct TexturePalette *palette;
    s32 vramKey;
    CTexture *texture;
    CTexture *sizeTexture;
    s32 width;
    s32 height;
    u16 texCoordS;
    s16 top;
    s16 left;
    s16 right;
    u16 texCoordT;
    s16 bottom;

    textureData = mTextureData;
    if (!textureData) {
        return;
    }
    palette = textureData->mTexturePalette;
    vramKey = palette->mVramKey;
    G3_TexPlttBase((u16) vramKey << 3, palette->mFormat);
    texture = mTextureData->mTexture;
    reg_G3_TEXIMAGE_PARAM = (u16) texture->mVramKey & -0xe0000001 | (texture->mFormat << 0x1a) | 0x40000000 |
                            (texture->mWidthCode << 0x14) | (texture->mHeightCode << 0x17) | 0x30000;
    G3_PolygonAttr(0, 0, 3, mPolygonId, mActor->mAlpha, 0);
    G3_Color(0x7fff);
    sizeTexture = mTextureData->mTexture;
    width = 8 << sizeTexture->mWidthCode;
    height = 8 << sizeTexture->mHeightCode;
    G3_Begin(1);
    reg_G3_TEXCOORD = 0;
    left = -(width >> 1);
    top = -(height >> 1);
    right = width >> 1;
    bottom = height >> 1;
    texCoordS = width << 0x14 >> 0x10;
    G3_Vtx(left, top, 0);
    texCoordT = height << 0x14 >> 0x10;
    reg_G3_TEXCOORD = texCoordS;
    G3_VtxXY(right, top);
    reg_G3_TEXCOORD = texCoordS | (texCoordT << 0x10);
    G3_VtxXY(right, bottom);
    reg_G3_TEXCOORD = texCoordT << 0x10;
    G3_VtxXY(left, bottom);
    G3_End();
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}
