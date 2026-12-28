#include "ov002/code_020f5544.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02003060.h"
#include "fx_mtx44.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020da1d0.h"
#include "code_02076ecc.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

CFieldTargetObject::CFieldTargetObject() : mState(TARGET_STATE_IDLE), mParamFlags(0) {
    mTouchRect.mX = 0;
    mTouchRect.mY = 0;
    mTouchRect.mWidth = 0;
    mTouchRect.mHeight = 0;
    mTouchable.mListener = this;
    mTouchable.mPriority = 0x5000;
    mAreaShape.mListener = this;
    mBlockShape.mListener = this;
    mFieldFlags &= ~FIELD_ACTOR_AUTO_WALK_ANIM;
    mScriptRunner.Init(mScriptStack, 0x20);
    mIsAreaShapeEnabled = FALSE;
    mIsBlockShapeEnabled = FALSE;
}

void CFieldTargetObject::Update(s32 frames) {
    CFieldActor::Update(frames);
    UpdateTargetObject(frames);
}

s32 CFieldTargetObject::UpdateTargetObject(s32 frames) {
    s32 oldState;
    BOOL isOnAnimDone;
    BOOL isOffAnimDone;
    struct TargetObjectParam *param;
    s32 areaWidth;
    s32 areaHeight;
    s32 areaTop;
    s32 areaLeft;
    s32 isEllipse;
    s32 isEllipseForSecond;
    CFieldContext *context;

    oldState = mState;
    if (oldState == 1) {
        isOnAnimDone = mAnimPlayer.mCommandPos == NULL;
        if (isOnAnimDone != 0) {
            SetState(TARGET_STATE_ON, -1);
        }
    }
    if (mState == TARGET_STATE_TURNING_OFF) {
        isOffAnimDone = mAnimPlayer.mCommandPos == NULL;
        if (isOffAnimDone != 0) {
            SetState(TARGET_STATE_OFF, -1);
        }
    }
    param = mParam;
    areaHeight = param->mAreaHeight << 0xc;
    areaWidth = param->mAreaWidth << 0xc;
    areaTop = GetPosition()->mY + (param->mAreaY << 0xc) - param->mAreaHeight * 0x1000 / 2;
    areaLeft = GetPosition()->mX + (mParam->mAreaX << 0xc) - (mParam->mAreaWidth << 0xc) / 2;
    isEllipse = mParam->mIsEllipse;
    mAreaShape.mRect.mX = areaLeft;
    mAreaShape.mRect.mY = areaTop;
    mAreaShape.mRect.mWidth = areaWidth;
    mAreaShape.mRect.mHeight = areaHeight;
    mAreaShape.mIsCapsule = isEllipse;
    isEllipseForSecond = mParam->mIsEllipse;
    mBlockShape.mRect.mX = areaLeft;
    mBlockShape.mRect.mY = areaTop;
    mBlockShape.mRect.mWidth = areaWidth;
    mBlockShape.mRect.mHeight = areaHeight;
    mBlockShape.mIsCapsule = isEllipseForSecond;
    context = gFieldContext;
    Vec2 cameraCenter = context->mCamera.mCenter;
    if (AbsValue(cameraCenter.mX - GetPosition()->mX) < 0xc0000) {
        if (AbsValue(cameraCenter.mY - GetPosition()->mY) < 0xa0000) {
            gFieldTouchManage.Add(&mTouchable, TRUE);
        }
    }
    return oldState != mState;
}

void CFieldTargetObject::Draw() {
    CFieldActor::Draw();
}

s32 CFieldTargetObject::TurnOn(s32 seqArcIndex) {
    if (GetCommuState() == TARGET_COMMU_ON) {
        return 0;
    }
    return SetState(TARGET_STATE_TURNING_ON, seqArcIndex);
}

s32 CFieldTargetObject::TurnOff(s32 seqArcIndex) {
    if (GetCommuState() == TARGET_COMMU_OFF) {
        return 0;
    }
    return SetState(TARGET_STATE_TURNING_OFF, seqArcIndex);
}

s32 CFieldTargetObject::ResetState(s32 seqArcIndex) {
    return SetState(TARGET_STATE_IDLE, seqArcIndex);
}

void CFieldTargetObject::JumpToOn() {
    SetState(TARGET_STATE_ON, -1);
}

void CFieldTargetObject::JumpToOff() {
    SetState(TARGET_STATE_OFF, -1);
}

void CFieldTargetObject::JumpToCommuState(s32 commuState) {
    s32 state;

    switch (commuState) {
        case TARGET_COMMU_IDLE:
        default:
            state = TARGET_STATE_IDLE;
            break;
        case TARGET_COMMU_ON:
            state = TARGET_STATE_ON;
            break;
        case TARGET_COMMU_OFF:
            state = TARGET_STATE_OFF;
            break;
    }
    SetState(state, -1);
}

void CFieldTargetObject::SetTouchSquare(s32 x, s32 y, s32 radius) {
    s32 size;

    mTouchRect.mX = x - radius << 0xc;
    mTouchRect.mY = y - radius << 0xc;
    size = radius << 0xd;
    mTouchRect.mWidth = size;
    mTouchRect.mHeight = size;
}

void CFieldTargetObject::SetTouchRect(s32 x, s32 y, s32 width, s32 height) {
    s32 fixedWidth;

    fixedWidth = width << 0xc;
    mTouchRect.mX = (x << 0xc) - fixedWidth / 2;
    mTouchRect.mY = (y << 0xc) - (height << 0xc) / 2;
    mTouchRect.mWidth = fixedWidth;
    mTouchRect.mHeight = (height << 0xc);
}

void CFieldTargetObject::InitAreaCollision(s32 offsetX, s32 offsetY, s32 width, s32 height, BOOL isEllipse) {
    s32 y;
    s32 fixedWidth;
    s32 x;
    s32 fixedHeight = height << 0xc;
    y = GetPosition()->mY + (offsetY << 0xc) - FX_Mul(fixedHeight, 0x800);
    fixedWidth = width << 0xc;
    x = GetPosition()->mX + (offsetX << 0xc) - FX_Mul(fixedWidth, 0x800);

    mAreaShape.mRect.mX = x;
    mAreaShape.mRect.mY = y;
    mAreaShape.mRect.mWidth = fixedWidth;
    mAreaShape.mRect.mHeight = fixedHeight;
    mAreaShape.mIsCapsule = isEllipse;
    mBlockShape.mRect.mX = x;
    mBlockShape.mRect.mY = y;
    mBlockShape.mRect.mWidth = fixedWidth;
    mBlockShape.mRect.mHeight = fixedHeight;
    mBlockShape.mIsCapsule = isEllipse;
    ((FieldCollisionList *) &gTargetAreaCollisions)->AddShape(&mAreaShape);
    gTargetBlockCollisions.AddShape(&mBlockShape);
}

BOOL CFieldTargetObject::IsOnState(s32 state) {
    return state == TARGET_STATE_ON || state == TARGET_STATE_OFF;
}

BOOL CFieldTargetObject::IsOn() {
    return IsOnState(mState);
}

BOOL CFieldTargetObject::HasTurnedOn() {
    return (u32) (mState - TARGET_STATE_TURNING_ON) <= TARGET_STATE_OFF - TARGET_STATE_TURNING_ON;
}

s32 CFieldTargetObject::GetCommuState() {
    s32 state;

    state = mState;
    switch (state) {
        case TARGET_STATE_IDLE:
            return TARGET_COMMU_IDLE;
        case TARGET_STATE_TURNING_ON:
        case TARGET_STATE_ON:
            return TARGET_COMMU_ON;
        case TARGET_STATE_TURNING_OFF:
        case TARGET_STATE_OFF:
            return TARGET_COMMU_OFF;
        default:
            return TARGET_COMMU_IDLE;
    }
}

void CFieldTargetObject::OnCollision(CFieldActor *other, s32 arg) {
    other->OnCollision(this, arg);
}

void CFieldTargetObject::SetPlacementData(s32 kind, s32 placementValue1OrFlag, s32 placementValue2, u16 placementValue3,
                                          u16 placementValue4, u16 placementValue5) {
    s32 flags;
    CActor *shadow;
    s32 secondFlags;
    CActor *secondShadow;

    mKind = kind;
    mPlacementValue1 = placementValue1OrFlag;
    mPlacementValue2 = placementValue2;
    mPlacementValue3 = placementValue3;
    mPlacementValue4 = placementValue4;
    mPlacementValue5 = placementValue5;
    placementValue1OrFlag = (mParamFlags & TARGET_PARAM_AREA_SHAPE) != 0;
    if (mEnabled != 0) {
        flags = mAreaShape.mFlags;
        if (placementValue1OrFlag != 0) {
            mAreaShape.mFlags = flags | FIELD_SHAPE_ENABLED;
        } else {
            mAreaShape.mFlags = flags & ~FIELD_SHAPE_ENABLED;
        }
    }
    mIsAreaShapeEnabled = placementValue1OrFlag;
    if ((mParamFlags & TARGET_PARAM_FLOOR_OBJECT) != 0) {
        mSortOffsetY = -0x200;
        shadow = &mShadow;
        shadow->Disable();
    }
    placementValue1OrFlag = (mParamFlags & TARGET_PARAM_BLOCK_SHAPE) != 0;
    if (mEnabled != 0) {
        secondFlags = mBlockShape.mFlags;
        if (placementValue1OrFlag != 0) {
            mBlockShape.mFlags = secondFlags | FIELD_SHAPE_ENABLED;
        } else {
            mBlockShape.mFlags = secondFlags & ~FIELD_SHAPE_ENABLED;
        }
    }
    mIsBlockShapeEnabled = placementValue1OrFlag;
    if ((mParamFlags & TARGET_PARAM_NO_SHADOW) == 0) {
        return;
    }
    secondShadow = &mShadow;
    secondShadow->Disable();
}

void CFieldTargetObject::StartSeqArcByDistance(s32 seqArcIndex) {
    CFieldContext *context;
    s32 volume;

    if (seqArcIndex < 0) {
        return;
    }
    if (mFieldCamera == NULL) {
        gSoundManager.StartSeqArc(seqArcIndex);
        return;
    }
    context = gFieldContext;
    volume = context->ComputeDistanceVolume(GetPosition(), 0x30, 0x60, 0x260);
    if (volume <= 0) {
        return;
    }
    gSoundManager.StartSeqArcWithVolume(seqArcIndex, volume);
}

s32 CFieldTargetObject::SetState(s32 state, s32 seqArcIndex) {
    if (mState != state) {
        switch (state) {
            case TARGET_STATE_IDLE:
                if (HasAnim(1) != 0) {
                    SetAnim(1, 0);
                } else {
                    SetAnim(0, 0);
                }
                break;
            case TARGET_STATE_TURNING_ON:
                if (HasAnim(2) != 0) {
                    SetAnim(2, 0);
                } else {
                    SetAnim(0, 0);
                }
                break;
            case TARGET_STATE_ON:
                if (HasAnim(4) != 0) {
                    SetAnim(4, 0);
                } else {
                    SetAnim(0, 0);
                }
                break;
            case TARGET_STATE_TURNING_OFF:
                if (HasAnim(8) != 0) {
                    SetAnim(8, 0);
                } else if (HasAnim(0x10) == 0 && HasAnim(2) != 0 && mState == TARGET_STATE_IDLE) {
                    SetAnim(2, 0);
                } else {
                    SetAnim(0, 0);
                }
                break;
            case TARGET_STATE_OFF:
                if (HasAnim(0x10) != 0) {
                    SetAnim(0x10, 0);
                } else if (HasAnim(8) == 0 && HasAnim(4) != 0) {
                    SetAnim(4, 0);
                } else {
                    SetAnim(0, 0);
                }
                break;
        }
        mState = state;
        StartSeqArcByDistance(seqArcIndex);
        return 1;
    }
    return 0;
}

BOOL CFieldTargetObject::IsTouchHit(s32 x, s32 y) {
    BOOL isInside = FALSE;
    BOOL isBelowTop = FALSE;
    BOOL isInsideX = FALSE;
    s32 left = mTouchRect.mX;
    s32 right;
    s32 top;
    s32 bottom;

    if (x >= left + GetPosition()->mX) {
        right = mTouchRect.mX + mTouchRect.mWidth;
        if (x < right + GetPosition()->mX) {
            isInsideX = TRUE;
        }
    }
    if (isInsideX != 0) {
        top = mTouchRect.mY;
        if (y >= top + GetPosition()->mY) {
            isBelowTop = TRUE;
        }
    }
    if (isBelowTop != 0) {
        bottom = mTouchRect.mY + mTouchRect.mHeight;
        if (y < bottom + GetPosition()->mY) {
            isInside = TRUE;
        }
    }
    return isInside;
}

s32 CFieldTargetObject::OnTouchPressed(CFieldContext *context, s32 x, s32 y) {
    if (context->mStateId == FIELD_STATE_NORMAL && context->mNextStateId == FIELD_STATE_NONE &&
        (context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_STOPPED ||
         context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_WALK || context->GetPlayer(-1)->mMoveState == 2) &&
        (context->GetPlayer(-1)->mRideKind < 0 || context->GetPlayer(-1)->mRideActionState == RIDE_ACTION_NONE)) {
        struct Vec2 screenPosition;

        WorldToScreen(&context->mCamera.mCamera.mPos, GetPosition(), &screenPosition);
        struct RectS32 touchRect = mTouchRect;
        touchRect.mX += screenPosition.mX;
        touchRect.mY += screenPosition.mY;
        struct RectS32 screenBounds;
        screenBounds.mX = 0x10000;
        screenBounds.mY = 0x18000;
        screenBounds.mWidth = 0xe0000;
        screenBounds.mHeight = 0x98000;
        if (DoRectsOverlap(&touchRect, &screenBounds) != 0) {
            if (mTouchScriptNumber == 0) {
                if (mState == TARGET_STATE_IDLE) {
                    context->ClearActorOutlines();
                    gSaveData.SetSceneArg(0, (s16) mParamIndex);
                    context->mUpper->mUsesFade = TRUE;
                    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_TARGET, 1, 1, 0);
                    StartOutlineFlash(0x3f0, 0xb4);
                    gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
                    gFieldTouchManage.SetExclusiveTouchable(&mTouchable);
                }
            } else {
                struct ScriptBlock *script = gFieldContext->mTargetObjectScript.GetScriptBlock();
                if (script != NULL) {
                    char funcName[32];

                    *--mScriptRunner.mStackTop = mObjectId;
                    OS_SPrintf(funcName, "Touch%03d", mTouchScriptNumber);
                    mScriptRunner.RunNamedFunction(script, funcName, 1);
                }
            }
        }
        return 1;
    }
    return 0;
}

s32 CFieldTargetObject::OnTouchHeld(CFieldContext *context, s32 x, s32 y) {
    struct TargetObjectParam *param;
    CFieldPokemon *pokemon;
    struct PokeParam *pokeParam;

    if (context->mStateId == FIELD_STATE_TARGET_CLEAR && mEnabled && mState != TARGET_STATE_ON &&
        (param = mParam) != NULL && (pokemon = gFieldTargetClearState.mSelectedPokemon) != NULL &&
        (pokeParam = pokemon->mPokeParam) != NULL && pokeParam->mFieldMoveKind == param->mFieldMoveKind &&
        pokeParam->mFieldMoveLevel >= param->mFieldMoveLevel) {
        return 1;
    }
    return 0;
}

void CFieldTargetObject::OnTouchEntered(CFieldContext *context, s32 x, s32 y) {
    s32 state;

    state = mState;
    if (state == TARGET_STATE_ON || state == TREASURE_BOX_STATE_MATCH_OPEN) {
        return;
    }
    ReportFieldEvent(&context->mEventListener, FIELD_EVENT_TARGET_TOUCHED, this);
}

void CFieldTargetObject::OnTouchExited(CFieldContext *context, s32 x, s32 y) {
    if (gFieldTouchManage.mExclusiveTouchable != &mTouchable) {
        return;
    }
    gFieldTouchManage.SetExclusiveTouchable(NULL);
}

s32 CFieldTargetObject::OnTouchReleased(CFieldContext *context, s32 x, s32 y) {
    if (gFieldTouchManage.mExclusiveTouchable != &mTouchable) {
        return 0;
    }
    gFieldTouchManage.SetExclusiveTouchable(NULL);
    return 1;
}

s32 CFieldTargetObject::GetTouchRadius() {
    s32 longerSide = mTouchRect.mWidth;
    if (longerSide) {
        s32 height = mTouchRect.mHeight;
        if (height) {
            if (longerSide <= height) {
                longerSide = height;
            }
            return longerSide / 2;
        }
    }
    return 0;
}

BOOL CFieldTargetObject::TryStartTouch(CFieldContext *context) {
    s32 stateId;
    s32 nextStateId;
    ScriptBlock *script;
    char funcName[32];

    stateId = context->mStateId;
    if (stateId == FIELD_STATE_NORMAL) {
        nextStateId = context->mNextStateId;
        if (nextStateId == FIELD_STATE_NONE) {
            if ((context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_STOPPED ||
                 context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_WALK || context->GetPlayer(-1)->mMoveState == 2) &&
                (context->GetPlayer(-1)->mRideKind < 0 ||
                 context->GetPlayer(-1)->mRideActionState == RIDE_ACTION_NONE)) {
                if (mTouchScriptNumber == 0) {
                    if (mState == TARGET_STATE_IDLE) {
                        context->ClearActorOutlines();
                        gSaveData.SetSceneArg(0, (s16) mParamIndex);
                        context->mUpper->mUsesFade = TRUE;
                        context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_TARGET, 1, 1, 0);
                        StartOutlineFlash(0x3f0, 0xb4);
                        gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
                    }
                } else {
                    script = gFieldContext->mTargetObjectScript.GetScriptBlock();
                    if (script != NULL) {
                        mScriptRunner.mStackTop = (mScriptRunner.mStackTop - 1);
                        *mScriptRunner.mStackTop = mObjectId;
                        OS_SPrintf(funcName, "Touch%03d", mTouchScriptNumber);
                        mScriptRunner.RunNamedFunction(script, funcName, 1);
                    }
                }
                return TRUE;
            }
        }
    }
    return FALSE;
}

// The rectangle as an array: the copies only match when they go value by value.
struct RectValues {
    s32 mValues[4];
};

// The tail of FieldCollisionShape from mRect.
struct FieldShapeRectAndFlags {
    RectValues mRect;
    s32 mFlags;
    s32 mIsCapsule;
};

static inline void SetShapeRect(FieldShapeRectAndFlags *shape, RectValues *rect) {
    s32 saved = shape->mIsCapsule;
    shape->mRect.mValues[0] = rect->mValues[0];
    shape->mRect.mValues[1] = rect->mValues[1];
    shape->mRect.mValues[2] = rect->mValues[2];
    shape->mRect.mValues[3] = rect->mValues[3];
    shape->mIsCapsule = saved;
}

static inline void CenterRectOnObject(CFieldTargetObject *object, RectValues *rect, s32 dx, s32 dy) {
    s32 height = rect->mValues[3];
    s32 width = rect->mValues[2];
    s32 y = object->GetPosition()->mY + (dy << 0xc);
    s32 x = object->GetPosition()->mX + (dx << 0xc);
    rect->mValues[0] = x - (width >> 1);
    rect->mValues[1] = y - (height >> 1);
    rect->mValues[2] = width;
    rect->mValues[3] = height;
}

void CFieldTargetObject::SetPositionAndHeight(s32 x, s32 y, s32 height) {
    CFieldTargetObject *object = this;
    s32 areaX;
    s32 areaY;
    RectValues rect;

    object->CFieldActor::SetPositionAndHeight(x, y, height);
    TargetObjectParam *param = object->mParam;
    areaX = 0;
    areaY = 0;
    if (param) {
        areaX = param->mAreaX;
        areaY = param->mAreaY;
    }
    rect = ((FieldShapeRectAndFlags *) &object->mAreaShape.mRect)->mRect;
    CenterRectOnObject(object, &rect, areaX, areaY);
    SetShapeRect(((FieldShapeRectAndFlags *) &object->mAreaShape.mRect), &rect);
    rect.mValues[0] = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[0];
    rect.mValues[1] = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[1];
    s32 rectWidth = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[2];
    rect.mValues[2] = rectWidth;
    s32 rectHeight = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[3];
    rect.mValues[3] = rectHeight;
    CenterRectOnObject(object, &rect, areaX, areaY);
    SetShapeRect(((FieldShapeRectAndFlags *) &object->mBlockShape.mRect), &rect);
}

void CFieldTargetObject::SetPositionXY(s32 x, s32 y) {
    CFieldTargetObject *object = this;
    s32 areaX;
    s32 areaY;
    RectValues rect;

    object->CFieldActor::SetPositionXY(x, y);
    TargetObjectParam *param = object->mParam;
    areaX = 0;
    areaY = 0;
    if (param) {
        areaX = param->mAreaX;
        areaY = param->mAreaY;
    }
    rect = ((FieldShapeRectAndFlags *) &object->mAreaShape.mRect)->mRect;
    CenterRectOnObject(object, &rect, areaX, areaY);
    SetShapeRect(((FieldShapeRectAndFlags *) &object->mAreaShape.mRect), &rect);
    rect.mValues[0] = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[0];
    rect.mValues[1] = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[1];
    s32 rectWidth = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[2];
    rect.mValues[2] = rectWidth;
    s32 rectHeight = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[3];
    rect.mValues[3] = rectHeight;
    CenterRectOnObject(object, &rect, areaX, areaY);
    SetShapeRect(((FieldShapeRectAndFlags *) &object->mBlockShape.mRect), &rect);
}

void CFieldTargetObject::SetPosition(struct Vec2 *position) {
    CFieldTargetObject *object = this;
    s32 areaX;
    s32 areaY;
    RectValues rect;

    object->CFieldActor::SetPosition(position);
    TargetObjectParam *param = object->mParam;
    areaX = 0;
    areaY = 0;
    if (param) {
        areaX = param->mAreaX;
        areaY = param->mAreaY;
    }
    rect = ((FieldShapeRectAndFlags *) &object->mAreaShape.mRect)->mRect;
    CenterRectOnObject(object, &rect, areaX, areaY);
    SetShapeRect(((FieldShapeRectAndFlags *) &object->mAreaShape.mRect), &rect);
    rect.mValues[0] = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[0];
    rect.mValues[1] = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[1];
    s32 rectWidth = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[2];
    rect.mValues[2] = rectWidth;
    s32 rectHeight = ((FieldShapeRectAndFlags *) &object->mBlockShape.mRect)->mRect.mValues[3];
    rect.mValues[3] = rectHeight;
    CenterRectOnObject(object, &rect, areaX, areaY);
    SetShapeRect(((FieldShapeRectAndFlags *) &object->mBlockShape.mRect), &rect);
}
