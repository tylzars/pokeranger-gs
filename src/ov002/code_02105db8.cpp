#include "unk_plain_types.h"
#include "ov002/code_02105590.h"
#include "main/code_02020bd4.h"
#include "code_02076ecc.h"
#include "main/code_02003060.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020e18b4.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020422a4.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "ov003/code_020edb9c.h"
#include "code_02074a94.h"

CFieldUpper gFieldUpper;

CFieldNpc::CFieldNpc() {
    mTouchOffsetX = -0xe;
    mTouchOffsetY = -0x1e;
    mTouchWidth = 0x1c;
    mTouchHeight = 0x28;
    mUnused7F4.mX = 0;
    mUnused7F4.mY = 0;
    mTouchRadius = 0x8000;
    mTouchable.mListener = this;
    mTouchable.mPriority = 0x6000;
    mScriptRunner.Init(mScriptStack, 0x20);
    mFieldFlags |= FIELD_ACTOR_CAN_BE_SHADED;
    mCollisionShape.mListener = this;
}

void CFieldNpc::Reset() {
    mTouchOffsetX = -0xe;
    mTouchOffsetY = -0x1e;
    mTouchWidth = 0x1c;
    mTouchHeight = 0x28;
    mUnused7F4.mX = 0;
    mUnused7F4.mY = 0;
    mTouchRadius = 0x8000;
    mTouchable.mPriority = 0x6000;
    mFieldFlags |= FIELD_ACTOR_CAN_BE_SHADED;
    mCollisionShape.mListener = this;
}

void CFieldActor::AddCollisionShape() {
    CFieldNpc *npc;

    npc = (CFieldNpc *) this;
    npc->mCollisionShape.mListener = this;
    npc->mCollisionShape.mRect.mX = -0x8000;
    npc->mCollisionShape.mRect.mY = -0x8000;
    npc->mCollisionShape.mRect.mWidth = 0x10000;
    npc->mCollisionShape.mRect.mHeight = 0x10000;
    npc->mCollisionShape.mIsCapsule = TRUE;
    gNpcCollisions.AddShape(&npc->mCollisionShape);
}

void CFieldNpc::Update(s32 elapsedFrames) {
    s32 positionY;
    CFieldContext *context;

    CFieldActor::Update(elapsedFrames);
    positionY = GetPosition()->mY;
    mCollisionShape.mRect.mX = GetPosition()->mX - 0x8000;
    mCollisionShape.mRect.mY = positionY - 0x8000;
    mCollisionShape.mRect.mWidth = 0x10000;
    mCollisionShape.mRect.mHeight = 0x10000;
    mCollisionShape.mIsCapsule = TRUE;
    context = gFieldContext;
    if (context->mStateId != FIELD_STATE_NORMAL) {
        return;
    }
    Vec2 center = context->mCamera.mCenter;
    if (AbsValue(center.mX - GetPosition()->mX) >= 0xc0000) {
        return;
    }
    if (AbsValue(center.mY - GetPosition()->mY) >= 0xa0000) {
        return;
    }
    gFieldTouchManage.Add(&mTouchable, TRUE);
}

void CFieldNpc::SetTouchRect(s32 offsetX, s32 offsetY, s16 width, s16 height) {
    mTouchOffsetX = offsetX;
    mTouchOffsetY = offsetY;
    mTouchWidth = width;
    mTouchHeight = height;
    if (width != 0 && height != 0) {
        if (width <= height) {
            width = height;
        }
        mTouchRadius = width << 0xc;
        return;
    }
    mTouchRadius = 0;
}

static inline BOOL IsPointInBox(s32 left, s32 top, s32 width, s32 height, const struct Vec2 &point) {
    if (point.mX >= left && point.mX < left + width && point.mY >= top && point.mY < top + height) {
        return TRUE;
    }
    return FALSE;
}

BOOL CFieldNpc::IsTouchHit(s32 x, s32 y) {
    s32 left;
    s32 top;
    s32 width;
    s32 height;

    GetPosition();
    left = GetPosition()->mX + (mTouchOffsetX << 0xc);
    top = GetPosition()->mY + (mTouchOffsetY << 0xc);
    width = mTouchWidth << 0xc;
    height = mTouchHeight << 0xc;
    return IsPointInBox(left, top, width, height, Vec2WithConstructors(x, y));
}

s32 CFieldNpc::OnTouchPressed(CFieldContext *context, s32 x, s32 y) {
    if (context->mStateId == FIELD_STATE_NORMAL && context->mNextStateId == FIELD_STATE_NONE) {
        if ((context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_STOPPED ||
             context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_WALK || context->GetPlayer(-1)->mMoveState == 2) &&
            (context->GetPlayer(-1)->mRideKind < 0 || context->GetPlayer(-1)->mRideActionState == RIDE_ACTION_NONE)) {
            struct Vec2 screenPosition;
            struct RectS32 touchRect;
            struct RectS32 screenArea;

            WorldToScreen(&context->mCamera.mCamera.mPos, GetPosition(), &screenPosition);
            touchRect.mX = screenPosition.mX + (mTouchOffsetX << 0xc);
            touchRect.mY = screenPosition.mY + (mTouchOffsetY << 0xc);
            touchRect.mWidth = mTouchWidth << 0xc;
            touchRect.mHeight = mTouchHeight << 0xc;
            screenArea.mX = 0x10000;
            screenArea.mY = 0x18000;
            screenArea.mWidth = 0xe0000;
            screenArea.mHeight = 0x98000;
            if (DoRectsOverlap(&touchRect, &screenArea) != 0) {
                RunTouchScript(context);
            }
        }
    }
    return 1;
}

s32 CFieldNpc::OnTouchReleased(CFieldContext *context, s32 x, s32 y) {
    return 0;
}

void CFieldNpc::OnTouchExited(CFieldContext *context, s32 x, s32 y) {}

s32 CFieldNpc::RunTouchScript(CFieldContext *context) {
    struct ScriptBlock *block;
    char functionName[0x20];

    if (context->mStateId == FIELD_STATE_NORMAL) {
        if ((context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_STOPPED ||
             context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_WALK || context->GetPlayer(-1)->mMoveState == 2) &&
            (context->GetPlayer(-1)->mRideKind < 0 || context->GetPlayer(-1)->mRideActionState == RIDE_ACTION_NONE)) {
            block = context->mNpcScript.GetScriptBlock();
            if (block) {
                *--mScriptRunner.mStackTop = mObjectId;
                OS_SPrintf(functionName, "Touch%03d", mScriptNumber);
                mScriptRunner.RunNamedFunction(block, functionName, 1);
            }
        }
    }
    return 1;
}
