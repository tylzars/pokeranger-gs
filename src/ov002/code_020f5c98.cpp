#include "unk_plain_types.h"
#include "ov002/code_020f5544.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020ed988.h"
#include "main/code_02012314.h"
#include "main/code_0204e55c.h"
#include "ov002/code_02101bac.h"
#include "unk_virtuals.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0201071c.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"

CFieldTargetObjectFallVertical::CFieldTargetObjectFallVertical() : mDropTimer(0), mRepeatTimer(0) {}

s32 CFieldTargetObjectFallVertical::UpdateTargetObject(s32 frames) {
    s32 changed;

    changed = this->CFieldTargetObject::UpdateTargetObject(frames);
    if (changed == 0) {
        return changed;
    }
    if (mState == 2) {
        mIsDropped = FALSE;
    }
    return changed;
}

void CFieldTargetObjectFallVertical::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                          CCommuDataManager *commuData) {}

static inline BOOL func_ov002_020f5d08_inline(s32 a) {
    return (a & FIELD_SHAPE_ENABLED) != 0;
}

void CFieldTargetObjectFallVertical::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    s32 frames = fieldContext->mFramesPerUpdate;
    if (mRepeatTimer > 0) {
        mRepeatTimer--;
    }
    switch (mState) {
        case 0: {
            if (mRepeatTimer > 0) {
                return;
            }
            Vec2 *playerPosition = fieldContext->GetPlayer(-1)->GetPosition();
            if (ComputeApproxLength(playerPosition->mX - mStartPosition.mX, playerPosition->mY - mStartPosition.mY) >
                mPlacementValue5 << 12) {
                return;
            }
            mDropTimer = mPlacementValue1;
            mRepeatTimer = mPlacementValue2;
            mDropHeight = mPlacementValue3 << 12;
            SetState(4, -1);
            break;
        }
        case 4: {
            if (mDropTimer > 0) {
                mDropTimer--;
                return;
            }
            mIsDropped = TRUE;
            SetPositionXY(mStartPosition.mX, mStartPosition.mY - mDropHeight);
            SetState(2, -1);
            UnkS32x4 area = mAreaShape.mUnk_08;
            if (area.mUnk_08 == 0) {
                return;
            }
            mAreaShape.mUnk_18 |= FIELD_SHAPE_ENABLED;
            StartSeqArcByDistance(0xa1);
            break;
        }
        case 2: {
            mDropHeight -= mPlacementValue4 * frames << 12;
            SetPositionXY(mStartPosition.mX, mStartPosition.mY - mDropHeight);
            Vec2 viewPosition = gFieldContext->mCamera.mCenter;
            if (GetPosition()->mY - viewPosition.mY > 0xa0000) {
                mIsDropped = FALSE;
                mAreaShape.mUnk_18 &= ~FIELD_SHAPE_ENABLED;
                SetState(0, -1);
                return;
            }
            if (!func_ov002_020f5d08_inline(mAreaShape.mUnk_18)) {
                return;
            }
            CFieldPlayer *player = fieldContext->GetPlayer(-1);
            if (player->mRideKind == 1 && player->mIsDashing != FALSE) {
                return;
            }
            Vec2 diff = *fieldContext->GetPlayer(-1)->GetPosition();
            Vec2 *position = GetPosition();
            diff.mX -= position->mX;
            diff.mY -= position->mY;
            s32 distance = ComputeApproxLength(diff.mX, diff.mY);
            UnkS32x4 rect = mAreaShape.mUnk_08;
            if (distance > rect.mUnk_08 >> 1) {
                return;
            }
            mAreaShape.mUnk_18 &= ~FIELD_SHAPE_ENABLED;
            if (fieldContext->GetPlayer(-1)->KnockBack(0, 0x1000, 0x14, 2, 0x1e, 0x10) == 0) {
                return;
            }
            StartSeqArcByDistance(0x1d);
            break;
        }
    }
}

void CFieldTargetObjectFallVertical::SetPlacementData(s32 kind, s32 dropDelay, s32 repeatDelay, u16 dropHeight,
                                                      u16 fallSpeed, u16 range) {
    Vec2 *position;
    CActor *shadow;

    if (dropDelay == 0xffff) {
        dropDelay = 0;
    }
    if (repeatDelay == 0xffff) {
        repeatDelay = 0x100;
    }
    if (dropHeight == 0xffff) {
        dropHeight = 0x180;
    }
    if (fallSpeed == 0xffff) {
        fallSpeed = 4;
    }
    if (range == 0xffff) {
        range = 0x40;
    }
    CFieldTargetObject::SetPlacementData(kind, dropDelay, repeatDelay, dropHeight, fallSpeed, range);
    position = (GetPosition());
    mStartPosition.mX = position->mX;
    shadow = &mUnk_5e0;
    mStartPosition.mY = position->mY;
    shadow->Disable();
    if (mEnabled != 0) {
        mBlockShape.mUnk_18 = mBlockShape.mUnk_18 & ~FIELD_SHAPE_ENABLED;
    }
    mIsBlockShapeEnabled = 0;
    mAreaShape.mUnk_18 = mAreaShape.mUnk_18 & ~FIELD_SHAPE_ENABLED;
    mDropTimer = 0;
    mRepeatTimer = 0;
    mIsDropped = FALSE;
}

void CFieldTargetObjectFallVertical::Draw() {
    if (mIsDropped == FALSE) {
        return;
    }
    CFieldTargetObject::Draw();
}

void CFieldTargetObjectFallVertical::JumpToOn() {
    SetState(0, -1);
}

void CFieldTargetObjectFallVertical::JumpToOff() {
    SetState(0, -1);
}

s32 CFieldTargetObjectFallVertical::SetState(s32 newState, s32 seqArcIndex) {
    if (mState != newState) {
        mState = newState;
    }
    return 0;
}

CFieldTargetObjectFallVertical::~CFieldTargetObjectFallVertical() {}
