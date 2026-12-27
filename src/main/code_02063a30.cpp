#include "unk_plain_types.h"
#include "code_02070e08.h"
#include "main/code_02062d28.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02053fac.h"
#include "main/code_02055370.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02079d64.h"
#include "main/code_020620e8.h"
#include "main/code_02028e3c.h"
#include "code_02094ec4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02009000.h"
#include "code_0208d024.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_02067d74.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "main/code_02010000.h"
#include "main/code_020096fc.h"
#include "ov003/code_021018e4.h"
#include "fx_mtx44.h"

CTutorialObject::CTutorialObject() {
    mState = 0;
    mObjectFlags = 0;
}

void CTutorialObject::Update(s32 frames) {
    s32 framesCopy = frames;
    CActorDataManage *dataManage;
    s32 requestCount;
    struct ActorData *pendingFreeData;
    BOOL isBusy;
    struct ObjFiles *objFiles;
    s32 state;

    if ((mObjectFlags & TUTORIAL_OBJECT_FLAG_DATA_PENDING) != 0) {
        dataManage = mActorDataManage;
        requestCount = dataManage->mRequestCount;
        isBusy = requestCount != 0 || (pendingFreeData = dataManage->mPendingFreeData) != NULL;
        if (isBusy == FALSE) {
            SetData(dataManage->FindData(mActorDataFileId, mKindMask, mLoadFlags), NULL);
            SetAnim(mRequestedAnimId, 1);
            mObjectFlags = mObjectFlags & ~TUTORIAL_OBJECT_FLAG_DATA_PENDING;
        }
    }
    if ((mObjectFlags & TUTORIAL_OBJECT_FLAG_FILES_PENDING) != 0 &&
        (objFiles = gTutorialManage.FindOrLoadObjFiles(mObjFilesId)) != NULL) {
        CG2DCell::mFiles = objFiles;
        SetAnimation(mAnimIndex, 0x1000, 0);
        mObjectFlags = (mObjectFlags & ~TUTORIAL_OBJECT_FLAG_FILES_PENDING) | TUTORIAL_OBJECT_FLAG_FILES_READY;
    }
    CActor::Update(framesCopy);
    UpdateAlphaFade();
    if ((mObjectFlags & TUTORIAL_OBJECT_FLAG_ANIMATE_CELL) != 0) {
        ((CG2DCell *) &this->CG2DCell::mFiles)->AdvanceAnimation();
    }
    state = mState;
    switch (state) {
        case 0:
            break;
        case TUTORIAL_OBJECT_STATE_IDLE:
            break;
        case TUTORIAL_OBJECT_STATE_MOVING:
            if (IsMoving() == FALSE) {
                mState = TUTORIAL_OBJECT_STATE_IDLE;
            }
            break;
        case TUTORIAL_OBJECT_STATE_ARCING:
            UpdateArcMove();
            break;
        case TUTORIAL_OBJECT_STATE_CIRCLING:
            UpdateCircleMove();
            break;
    }
}

static inline s32 GetObjCharVramMode(void) {
    return reg_GX_DISPCNT & 0x300010;
}

void CTutorialObject::Draw() {
    s32 flags;

    if ((mObjectFlags & TUTORIAL_OBJECT_FLAG_DRAW_ACTOR) != 0) {
        CActor::Draw();
    }
    flags = mObjectFlags;
    if ((flags & TUTORIAL_OBJECT_FLAG_SHOW_CELL) == 0) {
        return;
    }
    if ((flags & TUTORIAL_OBJECT_FLAG_FILES_READY) == 0) {
        return;
    }
    struct Vec2 position = *GetPosition();
    DrawOamsToOamBuffer(&this->CG2DCell::mFiles, GetObjCharVramMode(), gScreenOamBuffers, &position);
}

void CTutorialObject::UpdateArcMove() {
    s32 frames;
    s32 angleIndex;
    s32 cosine;
    s32 radius;
    s32 sine;
    s32 height;
    s32 alongLine;
    s32 acrossLine;
    s32 lineIndex;
    s32 xFromAlong;
    s32 xFromAcross;
    s32 yFromAlong;
    s32 yFromAcross;
    s32 x;
    s32 y;
    s32 frameCount;
    struct MtxFx22 matrix;

    frames = mMoveFrames + 1;
    mMoveFrames = frames;
    angleIndex = (u16) ((frames << 0xf) / mMoveFrameCount) >> 4 << 1;
    cosine = FX_SinCosTable_[angleIndex + 1];
    radius = mRadius;
    sine = FX_SinCosTable_[angleIndex];
    height = mArcHeight;
    alongLine = FX_Mul(cosine, radius);
    acrossLine = FX_Mul(sine, height);
    lineIndex = FX_Atan2Idx(mGoalY - mCenterY, mGoalX - mCenterX) >> 4 << 1;
    func_02070dfc(&matrix, FX_SinCosTable_[lineIndex], FX_SinCosTable_[lineIndex + 1]);
    xFromAlong = matrix._[0];
    xFromAcross = matrix._[2];
    yFromAlong = matrix._[1];
    yFromAcross = matrix._[3];
    x = mCenterX;
    y = mCenterY;
    x += MUL_FIXED12_ROUNDED(xFromAlong, alongLine) + MUL_FIXED12_ROUNDED(xFromAcross, acrossLine);
    y += MUL_FIXED12_ROUNDED(yFromAlong, alongLine) + MUL_FIXED12_ROUNDED(yFromAcross, acrossLine);
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = x;
    mMover.mGoal.mY = y;
    frameCount = mMoveFrameCount;
    if (mMoveFrames >= frameCount) {
        mMoveFrames = frameCount;
        mState = TUTORIAL_OBJECT_STATE_IDLE;
    }
}

void CTutorialObject::StartArcMove(struct Vec2 *goal, s32 arcHeight, s32 frameCount) {
    s32 deltaX;
    Vec2 *position;
    s32 currentX;
    s32 currentY;

    s32 deltaY = goal->mY - GetPosition()->mY;
    deltaX = goal->mX - GetPosition()->mX;
    mCenterX = GetPosition()->mX + (deltaX >> 1);
    mCenterY = GetPosition()->mY + (deltaY >> 1);
    mRadius = -ComputeApproxLength(deltaX, deltaY) >> 1;
    mArcHeight = -arcHeight;
    mGoalX = goal->mX;
    mGoalY = goal->mY;
    mMoveFrameCount = frameCount;
    mMoveFrames = 0;
    mState = TUTORIAL_OBJECT_STATE_ARCING;
    position = GetPosition();
    currentY = position->mY;
    currentX = position->mX;
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = currentX;
    mMover.mGoal.mY = currentY;
}

static inline void SetTarget(CTutorialObject *object, s32 x, s32 y) {
    object->mMover.mMoveKind = MOVER_KIND_INSTANT;
    object->mMover.mGoal.mX = x;
    object->mMover.mGoal.mY = y;
}

static inline s32 SinIdx(u16 angle) {
    return SIN_OF_ANGLE(angle);
}

static inline s32 CosIdx(u16 angle) {
    return COS_OF_ANGLE(angle);
}

void CTutorialObject::UpdateCircleMove() {
    mMoveFrames++;
    u16 angle = (mStartAngle * (mMoveFrameCount - mMoveFrames) + mGoalAngle * mMoveFrames) / mMoveFrameCount;
    s32 sine = SinIdx(angle);
    s32 radius = mRadius;
    s32 cosine = CosIdx(angle);
    SetTarget(this, mCenterX + MUL_FIXED12_ROUNDED(cosine, radius), mCenterY + MUL_FIXED12_ROUNDED(sine, radius));
    if (mMoveFrames >= mMoveFrameCount) {
        mState = TUTORIAL_OBJECT_STATE_IDLE;
    }
}

void CTutorialObject::StartCircleMove(s32 radius, s32 startAngle, s32 goalAngle, s32 frameCount) {
    s32 angleIndex;
    s32 radiusCopy;
    Vec2 *position;
    Vec2 *current;

    mRadius = radius;
    mStartAngle = startAngle;
    mGoalAngle = goalAngle;
    mMoveFrameCount = frameCount;
    mMoveFrames = 0;
    angleIndex = ((u16) startAngle >> 4) << 1;
    radiusCopy = mRadius;
    position = GetPosition();
    Vec2 pos;
    pos.mY = position->mY - FX_Mul(FX_SinCosTable_[angleIndex], radiusCopy);
    pos.mX = position->mX - FX_Mul(FX_SinCosTable_[angleIndex + 1], radiusCopy);
    mCenterX = pos.mX;
    mCenterY = pos.mY;
    mState = TUTORIAL_OBJECT_STATE_CIRCLING;
    current = GetPosition();
    SetTarget(this, current->mX, current->mY);
}

void CTutorialObject::StartAlphaFade(s32 alpha, s32 frameCount) {
    if (frameCount == 0) {
        mAlpha = alpha;
        return;
    }
    mFadeFrames = 0;
    mFadeFrameCount = frameCount;
    mStartAlpha = mAlpha;
    mGoalAlpha = alpha;
}

void CTutorialObject::UpdateAlphaFade() {
    s32 frames;
    s32 frameCount;
    s32 alpha;

    if (mFadeFrameCount == 0) {
        return;
    }
    frames = mFadeFrames + 1;
    mFadeFrames = frames;
    frameCount = mFadeFrameCount;
    alpha = mGoalAlpha;
    if (frames >= frameCount) {
        mFadeFrameCount = 0;
    } else {
        alpha = (mStartAlpha * (frameCount - frames) + alpha * frames) / frameCount;
    }
    mAlpha = alpha;
}

void CTutorialObject::InitActorData(CActorDataManage *actorDataManage, s32 fileId, s32 kindMask, s32 loadFlags) {
    CTutorialObject *self = this;
    struct ActorData *data;

    mActorDataManage = actorDataManage;
    mActorDataFileId = fileId;
    mKindMask = kindMask;
    mLoadFlags = loadFlags;
    data = RequestActorData(mActorDataManage, mActorDataFileId, mKindMask, mLoadFlags, 0, 0, 0, 0, 0, 0);
    SetData(data, NULL);
    SetAnim(1, 1);
    if (data == NULL) {
        mObjectFlags = mObjectFlags | TUTORIAL_OBJECT_FLAG_DATA_PENDING;
    }
}

void CTutorialObject::SetObjFiles(s32 objFilesId) {
    struct ObjFiles *objFiles;
    s32 flags;

    mObjFilesId = objFilesId;
    objFiles = gTutorialManage.FindOrLoadObjFiles(objFilesId);
    CG2DCell::mFiles = objFiles;
    flags = mObjectFlags;
    if (objFiles != NULL) {
        mObjectFlags = flags | TUTORIAL_OBJECT_FLAG_FILES_READY;
    } else {
        mObjectFlags = flags | TUTORIAL_OBJECT_FLAG_FILES_PENDING;
    }
    SetCellAnim(0, 0x1000);
}

void CTutorialObject::SetCellAnim(s32 animIndex, s32 unusedSpeed) {
    mAnimIndex = animIndex;
    if ((mObjectFlags & TUTORIAL_OBJECT_FLAG_FILES_READY) == 0) {
        return;
    }
    SetAnimation(mAnimIndex, 0x1000, 0);
}
