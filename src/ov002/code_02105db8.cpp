#include "unk_plain_types.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_02105db8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0201ab68.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02009e6c.h"
#include "main/code_02013b3c.h"
#include "main/code_02009000.h"
#include "gx_inlines.h"
#include "main/code_02008470.h"

CFieldUpper gFieldUpper;

typedef s32 (*FN)(...);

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
    npc->mCollisionShape.mIsCapsule = 1;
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
    mCollisionShape.mIsCapsule = 0x1;
    context = gFieldContext;
    if (context->mStateId != 1) {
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
    if (context->mStateId == 1 && context->mNextStateId == 0) {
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

    if (context->mStateId == 1) {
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

typedef s32 (*FN)(...);
