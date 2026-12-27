#include "unk_plain_types.h"
#include "code_02070e08.h"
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
    : mState(0), mCamera(NULL), mFlags(0), mUnused1F8(0), mUnused1FC(0), mDrawOffsetX(0), mDrawOffsetY(0),
      mUnused208(0), mAngle(0), mUnused210(0), mScale(0x1000), mViewDepth(0xa646e), mBaseScale(0x1000),
      mDrawPers(this) {
    mHitRadius = 0;
    mHitX = 0;
    mHitY = 0;
}

static inline s32 func_ov003_0210a16c_inline(CActorDataManage *a0) {
    return a0->mRequestCount != 0 || a0->mPendingFreeData != NULL;
}

void CSkyActor::Update(s32 frames) {
    if (mData == NULL && (mFlags & SKY_ACTOR_SKIPS_DATA_LOOKUP) == 0 && !func_ov003_0210a16c_inline(mActorDataManage)) {
        struct ActorData *data = mActorDataManage->FindData(mDataFileId, mDataKindMask, mDataLoadFlags);
        s32 animId = mRequestedAnimId;

        SetData(data, NULL);
        SetAnim(animId, 1);
    }
    CActor::Update(frames);
}

void CSkyActor::Draw() {
    if (mData == NULL || mAnim == NULL) {
        return;
    }
    struct ActorCellBank *cellBank = mData->GetCellBank(mAnim);
    if (cellBank == NULL) {
        return;
    }
    s32 cellIndex = mAnimPlayer.mCellIndex;
    class CActorDLCell *cell = cellBank->mCells[cellIndex];
    CActorDLCell *plainCell = cellBank->func_ov003_0210a200_inline(cellIndex);
    if (cell == NULL) {
        return;
    }
    s32 alpha = mAnimPlayer.mAlpha;
    if ((u32) mAlpha < 0x1f) {
        alpha = alpha * mAlpha / 0x1f;
    }
    mDrawImp.mAlpha = alpha >> 0xc;
    if (alpha < 0x1000) {
        return;
    }
    s32 angle = mAngle;
    if (mCamera != NULL && (mFlags & SKY_ACTOR_CAMERA_ROLL) != 0) {
        angle -= mCamera->mAngles.z;
    }
    if (mDrawImp.mScaleX < 0) {
        mDrawImp.func_ov003_0210a200_inline(-angle);
    } else {
        mDrawImp.func_ov003_0210a200_inline(angle);
    }
    s32 matrix[4];
    s32 offsetX = mDrawOffsetX + mAnimPlayer.mOffset.mX;
    s32 offsetY = mDrawOffsetY + mAnimPlayer.mOffset.mY - mAnimPlayer.mHeight -
                  (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    func_02070dfc(matrix, FX_SinCosTable_[((u16) angle >> 4) * 2], FX_SinCosTable_[((u16) angle >> 4) * 2 + 1]);
    s32 scaledX;
    s32 scaledY;
    if (mScale == 0x1000) {
        scaledX = offsetX;
        scaledY = offsetY;
    } else {
        scaledX = MUL_FIXED12_ROUNDED(offsetX, mScale);
        scaledY = MUL_FIXED12_ROUNDED(offsetY, mScale);
    }
    s32 screenX =
        (mMover.mPosition.mX + MUL_FIXED12_ROUNDED(matrix[0], scaledX) + MUL_FIXED12_ROUNDED(matrix[2], scaledY)) >>
        0xc;
    s32 screenY =
        (mMover.mPosition.mY + MUL_FIXED12_ROUNDED(matrix[1], scaledX) + MUL_FIXED12_ROUNDED(matrix[3], scaledY)) >>
        0xc;
    mDrawImp.UpdateDrawParams(screenX, screenY, CActor::GetSortKey(), cell, plainCell, 1);
    if ((mFlags & SKY_ACTOR_IN_WORLD) != 0 && mCamera != NULL) {
        mCamera->ProjectToScreen(&mWorldPosition, &screenX, &screenY);
        s32 scale = GetPerspectiveScale(&mWorldPosition);
        if (scale <= 0) {
            return;
        }
        if (offsetX != 0 || offsetY != 0) {
            offsetX = MUL_FIXED12_ROUNDED(offsetX, scale) >> 0xc;
            offsetY = MUL_FIXED12_ROUNDED(offsetY, scale) >> 0xc;
            screenX += MUL_FIXED12_ROUNDED(matrix[0], offsetX) + MUL_FIXED12_ROUNDED(matrix[2], offsetY);
            screenY += MUL_FIXED12_ROUNDED(matrix[1], offsetX) + MUL_FIXED12_ROUNDED(matrix[3], offsetY);
        }
        mDrawPers.UpdateDrawParams(screenX, screenY, scale, CActor::GetSortKey(), cell, 0);
        gRenderer.AddDrawable(&mDrawPers);
    } else {
        gRenderer.AddDrawable(&mDrawImp);
    }
    if (cellIndex != mTransferredCellIndex) {
        if (cell->func_ov003_0210a200_inline()) {
            if (mDrawImp.TransferCellChars(cell, mData->func_ov003_0210a200_inline(cellBank->mCharsIndex))) {
                mTransferredCellIndex = cellIndex;
            }
        } else {
            mTransferredCellIndex = cellIndex;
        }
    }
}

s32 CSkyActor::GetPerspectiveScale(Vec3 *position) {
    s32 depth;

    depth = GetViewDepth(position);
    return (0xa646e000 / (s64) depth);
}

s32 CSkyEnemyObject::GetFlatDepthFromTarget(Vec3 *position) {
    if ((mFlags & SKY_ACTOR_DEPTH_FROM_Z) != 0) {
        return -position->z;
    }
    return mCamera->GetFlatDepthFromTarget(position);
}

s32 CSkyActor::GetViewDepth(Vec3 *position) {
    if ((mFlags & SKY_ACTOR_DEPTH_FROM_Z) != 0) {
        return 0xa646e - position->z;
    }
    return mCamera->GetViewDepth(position);
}

void CSkyActor::UpdateHitPosition(s32 offsetX, s32 offsetY) {
    Vec2 *position;

    position = GetPosition();
    mHitX = position->mX;
    mHitY = position->mY;
    mHitX = mHitX + offsetX;
    mHitY = mHitY + (offsetY + (mHeightMotion.mBaseHeight + mHeightMotion.mOffset));
}

void CSkyActor::UpdateScreenPosition() {
    s32 screenX;
    s32 screenY;

    mCamera->ProjectToScreen(&mWorldPosition, &screenX, &screenY);
    SetPositionXY(screenX << 0xc, screenY << 0xc);
}

void CSkyActor::GetPointOnScreen(Vec2 *offset, Vec2 *screenPos) {
    s32 yFromY;
    s32 yFromX;
    s32 xFromY;
    s32 xFromX;
    s32 scale;
    s32 offsetX;
    s32 offsetY;
    s32 angle;
    SkyCamera *camera;
    struct MtxFx22 matrix;
    s32 screenX;
    s32 screenY;

    camera = mCamera;
    angle = mAngle;
    if (camera && (mFlags & SKY_ACTOR_CAMERA_ROLL) != 0) {
        angle -= camera->mAngles.z;
    }
    func_02070dfc(&matrix, FX_SinCosTable_[(u16) angle >> 4 << 1], FX_SinCosTable_[((u16) angle >> 4 << 1) + 1]);
    offsetX = mDrawOffsetX + mAnimPlayer.mOffset.mX;
    offsetY = mDrawOffsetY + mAnimPlayer.mOffset.mY - mAnimPlayer.mHeight -
              (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    offsetX += offset->mX;
    offsetY += offset->mY;
    if ((mFlags & SKY_ACTOR_IN_WORLD) != 0 && mCamera) {
        mCamera->ProjectToScreen(&mWorldPosition, &screenX, &screenY);
        screenPos->mX = screenX << 0xc;
        screenPos->mY = screenY << 0xc;
        scale = GetPerspectiveScale(&mWorldPosition);
    } else {
        screenPos->mX = mMover.mPosition.mX;
        screenPos->mY = mMover.mPosition.mY;
        scale = mScale;
    }
    if (scale != 0x1000) {
        offsetX = FX_Mul(offsetX, scale);
        offsetY = FX_Mul(offsetY, scale);
    }
    xFromX = matrix._[0];
    xFromY = matrix._[2];
    screenPos->mX = screenPos->mX + (FX_Mul(xFromX, offsetX) + FX_Mul(xFromY, offsetY));
    yFromX = matrix._[1];
    yFromY = matrix._[3];
    screenPos->mY = screenPos->mY + (FX_Mul(yFromX, offsetX) + FX_Mul(yFromY, offsetY));
}

void CSkyActor::RequestData(CActorDataManage *actorDataManage, s32 fileId, s32 kindMask, s32 loadFlags) {
    mActorDataManage = actorDataManage;
    mDataFileId = fileId;
    mDataKindMask = kindMask;
    mDataLoadFlags = loadFlags;
    SetData(RequestActorData(mActorDataManage, mDataFileId, mDataKindMask, mDataLoadFlags, 0, 0, 0, 0, 0, 0), NULL);
}

void CSkyActor::CDrawPers::UpdateDrawParams(s32 x, s32 y, s32 scale, s32 sortKey, CActorDLCell *cell, s32 unused) {
    mDrawSortKey = sortKey;
    mX = x;
    mY = y;
    mScale = scale;
    mCell = cell;
}

s32 CSkyActor::CDrawPers::SetupDraw(s32 depth, Vec2 *unused) {
    s32 v1;
    s32 oamCount;
    s32 drawFlags;
    s32 depthCount;
    s32 hasAfterimages;
    s32 hasTint;
    s32 y;
    s32 scale;
    CSkyActor *actor;
    s32 tilt;

    v1 = 0;
    G3_RestoreMtx(v1);
    oamCount = mCell->mOamCount;
    drawFlags = mActor->mDrawImp.mDrawFlags;
    depthCount = oamCount;
    if ((drawFlags & 1) != 0) {
        v1 = 1;
    }
    if (v1 == 1) {
        depthCount += oamCount;
    }
    hasAfterimages = (drawFlags & 4) != 0;
    if (hasAfterimages == 1) {
        depthCount += oamCount << 3;
    }
    hasTint = (drawFlags & 2) != 0;
    if (hasTint == 1) {
        depthCount += oamCount << 3;
    }
    y = mY;
    G3_Translate(mX, y, depth + depthCount);
    scale = mScale;
    G3_Scale(scale, scale, 0x1000);
    actor = (CSkyActor *) mActor;
    if ((actor->mFlags & SKY_ACTOR_PITCH_TILT) != 0 && (tilt = (u16) (0x2aaa - actor->mCamera->mAngles.x)) != 0) {
        MultRotationX(FX_SinCosTable_[tilt >> 4 << 1], FX_SinCosTable_[(tilt >> 4 << 1) + 1]);
    }
    return depthCount;
}

void CSkyActor::CDrawPers::SubmitDraw(IDrawableListener *listener) {
    CActor::CDrawImp *drawImp;

    drawImp = &mActor->mDrawImp;
    drawImp->SubmitDraw(listener);
}
