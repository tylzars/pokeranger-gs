#include "ov002/code_020d3a54.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02003060.h"
#include "fixed_vector_math.h"
#include "fixed_arctangent.h"
#include "ov002/code_020f80d0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020e9be0.h"
#include "unk_virtuals.h"
#include "ov002/code_020d6408_types.h"
#include "fx_mtx44.h"

void FieldCamera::SetViewPosition(struct Vec2 position) {
    s32 boundsLeft;
    s32 x;
    s32 viewX;
    s32 y;
    s32 boundsTop;
    s32 targetY;
    s32 viewY;

    boundsLeft = mBounds.mUnk_00;
    x = position.mX;
    viewX = boundsLeft + 0x80000;
    y = position.mY;
    if (x < viewX) {
        if (mIsShaking != 0) {
            viewX += RandomBelow((mShakeRange << 1) + 1) << 0xc;
        }
    } else {
        viewX = boundsLeft + mBounds.mUnk_08 - 0x80000;
        if (x > viewX) {
            if (mIsShaking != 0) {
                viewX -= RandomBelow((mShakeRange << 1) + 1) << 0xc;
            }
        } else {
            viewX = x;
            if (mIsShaking != 0) {
                viewX += RandomBelow((mShakeRange << 1) + 1) - mShakeRange << 0xc;
            }
        }
    }
    boundsTop = mBounds.mUnk_04;
    targetY = y - 0x8000;
    viewY = boundsTop + 0x60000;
    if (targetY < viewY) {
        if (mIsShaking != 0) {
            viewY += RandomBelow((mShakeRange << 1) + 1) << 0xc;
        }
    } else {
        viewY = boundsTop + mBounds.mUnk_0c - 0x60000;
        if (targetY > viewY) {
            if (mIsShaking != 0) {
                viewY -= RandomBelow((mShakeRange << 1) + 1) << 0xc;
            }
        } else {
            viewY = targetY;
            if (mIsShaking != 0) {
                viewY += RandomBelow((mShakeRange << 1) + 1) - mShakeRange << 0xc;
            }
        }
    }
    mCamera.mPos.mX = viewX;
    mCamera.mPos.mY = viewY;
    mCenter.mX = viewX;
    mCenter.mY = viewY + 0x8000;
}

void FieldCamera::SetGoalOffset(const struct Vec2 &offset, s32 speed) {
    mGoalOffsetX = offset.mX;
    mGoalOffsetY = offset.mY;
    mOffsetSpeed = speed;
}

void FieldCamera::ResetOffset() {
    mGoalOffsetX = 0;
    mGoalOffsetY = 0;
    mOffset.mX = 0;
    mOffset.mY = 0;
    mOffsetSpeed = 0x100000;
}

void FieldCamera::StartRotation(s32 isDecreasing, s32 goalAngle, s32 frames) {
    mRotationAngle = mCamera.mAngle;
    mGoalAngle = goalAngle;
    mIsAngleDecreasing = isDecreasing;
    mRotationTimer = frames;
}

s32 CFieldTargetLineHandle::IsTouchHit(s32 a1, s32 a2) {
    return 1;
}

s32 CFieldTargetLineHandle::OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

s32 CFieldTargetLineHandle::OnTouchHeld(CFieldContext *context, s32 x, s32 y) {
    mEndX = x;
    mEndY = y;
    mTargetLine.mEndX = x;
    mTargetLine.mEndY = y;
    if (mHeadActor) {
        mHeadActor->SetPositionXY(x, y);
    }
    mIsDragging = TRUE;
    return TRUE;
}

s32 CFieldTargetLineHandle::OnTouchReleased(CFieldContext *context, s32 a2, s32 a3) {
    mIsDragging = FALSE;
    ReportFieldEvent(&context->mEventListener, 3, this);
    return 1;
}

void CFieldTargetLineHandle::DrawFrom(Vec2 *start) {
    CActor *head;
    s32 i;
    CActor *segment;

    mTargetLine.mStartX = start->mX;
    mTargetLine.mStartY = start->mY;
    head = mHeadActor;
    if (head) {
        head->Draw();
    }
    for (i = 0; i < 0x11; i++) {
        segment = mSegmentActors[i];
        if (segment && segment->mEnabled == 1) {
            segment->Draw();
        }
    }
}

void CFieldTargetLineHandle::AddTouchable() {
    gFieldTouchManage.Add(&mTouchable, TRUE);
}

void CFieldTargetLineHandle::UpdateActors() {
    CFieldTargetLineHandle *line = this;

    for (s32 i = 0; i < 0x11; i++) {
        if (line->mSegmentActors[i]) {
            line->mSegmentActors[i]->Disable();
        }
    }
    Vec2 diff;
    diff.mX = AbsValue(line->mEndX - line->mStartX);
    diff.mY = AbsValue(line->mEndY - line->mStartY);
    s32 distance = FX_Sqrt(diff.LengthSquared());
    line->mSegmentCount = (s32) (((s64) distance << 0xc) / 0x10000) >> 0xc;
    if (line->mSegmentCount >= 0x10) {
        line->mSegmentCount = 0x10;
    }
    s32 dx = line->mEndX;
    dx -= line->mStartX;
    s32 dy = line->mEndY;
    dy -= line->mStartY;
    u16 angle = FX_Atan2Idx(dy, dx);
    s32 radius = line->mScrollOffset;
    s32 i = 0;
    if (i < line->mSegmentCount) {
        s32 cs = FX_SinCosTable_[(angle >> 4) * 2 + 1];
        s32 sn = FX_SinCosTable_[(angle >> 4) * 2];
        for (; i < line->mSegmentCount; i++) {
            line->mSegmentX = FX_Mul(radius, cs);
            line->mSegmentY = FX_Mul(radius, sn);
            line->mSegmentX += line->mStartX;
            line->mSegmentY += line->mStartY;
            radius += 0x10000;
            if (line->mSegmentActors[i]) {
                line->mSegmentActors[i]->SetPositionXY(line->mSegmentX, line->mSegmentY);
                line->mSegmentActors[i]->Enable();
            }
        }
    }
    if (line->mHeadActor) {
        line->mHeadActor->Update(1);
    }
    for (s32 i = 0; i < 0x11; i++) {
        if (line->mSegmentActors[i]) {
            line->mSegmentActors[i]->Update(1);
        }
    }
    line->mScrollOffset = (u16) (line->mScrollOffset + 0x400);
}

void CFieldTargetLineHandle::ClearActors() {
    s32 i;

    i = 0;
    mScrollOffset = i;
    mActorCount = i;
    mHeadActor = (CActor *) i;
    do {
        mSegmentActors[i] = NULL;
        i++;
    } while (i < 0x11);
    mIsDragging = FALSE;
}
