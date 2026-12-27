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
    mUnk_0c = x;
    mUnk_10 = y;
    mUnk_70.mEndX = x;
    mUnk_70.mEndY = y;
    if (mUnk_28) {
        mUnk_28->SetPositionXY(x, y);
    }
    mUnk_a8 = 1;
    return TRUE;
}

s32 CFieldTargetLineHandle::OnTouchReleased(CFieldContext *context, s32 a2, s32 a3) {
    mUnk_a8 = 0;
    ReportFieldEvent(&context->mEventListener, 3, this);
    return 1;
}

void CFieldTargetLineHandle::DrawFrom(Vec2 *start) {
    CActor *head;
    s32 i;
    CActor *segment;

    mUnk_70.mStartX = start->mX;
    mUnk_70.mStartY = start->mY;
    head = mUnk_28;
    if (head) {
        head->func_v3();
    }
    for (i = 0; i < 0x11; i++) {
        segment = mUnk_2c[i];
        if (segment && segment->mEnabled == 1) {
            segment->func_v3();
        }
    }
}

void CFieldTargetLineHandle::AddTouchable() {
    gFieldTouchManage.Add(&mUnk_94, TRUE);
}

void CFieldTargetLineHandle::UpdateActors() {
    CFieldTargetLineHandle *line = this;

    for (s32 i = 0; i < 0x11; i++) {
        if (line->mUnk_2c[i]) {
            line->mUnk_2c[i]->Disable();
        }
    }
    Vec2 diff;
    diff.mX = AbsValue(line->mUnk_0c - line->mUnk_04);
    diff.mY = AbsValue(line->mUnk_10 - line->mUnk_08);
    s32 distance = FX_Sqrt(diff.LengthSquared());
    line->mUnk_1c = (s32) (((s64) distance << 0xc) / 0x10000) >> 0xc;
    if (line->mUnk_1c >= 0x10) {
        line->mUnk_1c = 0x10;
    }
    s32 dx = line->mUnk_0c;
    dx -= line->mUnk_04;
    s32 dy = line->mUnk_10;
    dy -= line->mUnk_08;
    u16 angle = FX_Atan2Idx(dy, dx);
    s32 radius = line->mUnk_20;
    s32 i = 0;
    if (i < line->mUnk_1c) {
        s32 cs = FX_SinCosTable_[(angle >> 4) * 2 + 1];
        s32 sn = FX_SinCosTable_[(angle >> 4) * 2];
        for (; i < line->mUnk_1c; i++) {
            line->mUnk_14 = FX_Mul(radius, cs);
            line->mUnk_18 = FX_Mul(radius, sn);
            line->mUnk_14 += line->mUnk_04;
            line->mUnk_18 += line->mUnk_08;
            radius += 0x10000;
            if (line->mUnk_2c[i]) {
                line->mUnk_2c[i]->SetPositionXY(line->mUnk_14, line->mUnk_18);
                line->mUnk_2c[i]->Enable();
            }
        }
    }
    if (line->mUnk_28) {
        line->mUnk_28->func_v2(1);
    }
    for (s32 i = 0; i < 0x11; i++) {
        if (line->mUnk_2c[i]) {
            line->mUnk_2c[i]->func_v2(1);
        }
    }
    line->mUnk_20 = (u16) (line->mUnk_20 + 0x400);
}

void CFieldTargetLineHandle::ClearActors() {
    s32 i;

    i = 0;
    mUnk_20 = i;
    mUnk_24 = i;
    mUnk_28 = (CActor *) i;
    do {
        mUnk_2c[i] = NULL;
        i++;
    } while (i < 0x11);
    mUnk_a8 = 0;
}
