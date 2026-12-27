#include "ov002/code_020f5544.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f7514.h"
#include "main/code_02003060.h"
#include "fx_mtx44.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020da1d0.h"
#include "code_02076ecc.h"

CFieldTargetObject::CFieldTargetObject() : mState(0), mParamFlags(0) {
    mTouchRect.mUnk_00 = 0;
    mTouchRect.mUnk_04 = 0;
    mTouchRect.mUnk_08 = 0;
    mTouchRect.mUnk_0c = 0;
    mTouchable.mUnk_04 = this;
    mTouchable.mUnk_0c = 0x5000;
    mAreaShape.mUnk_04 = this;
    mBlockShape.mUnk_04 = this;
    mUnk_7dc &= ~8;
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
            SetState(2, -1);
        }
    }
    if (mState == 3) {
        isOffAnimDone = mAnimPlayer.mCommandPos == NULL;
        if (isOffAnimDone != 0) {
            SetState(4, -1);
        }
    }
    param = mParam;
    areaHeight = param->mAreaHeight << 0xc;
    areaWidth = param->mAreaWidth << 0xc;
    areaTop = GetPosition()->mY + (param->mAreaY << 0xc) - param->mAreaHeight * 0x1000 / 2;
    areaLeft = GetPosition()->mX + (mParam->mAreaX << 0xc) - (mParam->mAreaWidth << 0xc) / 2;
    isEllipse = mParam->mIsEllipse;
    mAreaShape.mUnk_08.mUnk_00 = areaLeft;
    mAreaShape.mUnk_08.mUnk_04 = areaTop;
    mAreaShape.mUnk_08.mUnk_08 = areaWidth;
    mAreaShape.mUnk_08.mUnk_0c = areaHeight;
    mAreaShape.mUnk_1c = isEllipse;
    isEllipseForSecond = mParam->mIsEllipse;
    mBlockShape.mUnk_08.mUnk_00 = areaLeft;
    mBlockShape.mUnk_08.mUnk_04 = areaTop;
    mBlockShape.mUnk_08.mUnk_08 = areaWidth;
    mBlockShape.mUnk_08.mUnk_0c = areaHeight;
    mBlockShape.mUnk_1c = isEllipseForSecond;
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
    if (GetCommuState() == 1) {
        return 0;
    }
    return SetState(1, seqArcIndex);
}

s32 CFieldTargetObject::TurnOff(s32 seqArcIndex) {
    if (GetCommuState() == 2) {
        return 0;
    }
    return SetState(3, seqArcIndex);
}

s32 CFieldTargetObject::ResetState(s32 seqArcIndex) {
    return SetState(0, seqArcIndex);
}

void CFieldTargetObject::JumpToOn() {
    SetState(2, -1);
}

void CFieldTargetObject::JumpToOff() {
    SetState(4, -1);
}

void CFieldTargetObject::JumpToCommuState(s32 commuState) {
    s32 state;

    switch (commuState) {
        case 0:
        default:
            state = 0;
            break;
        case 1:
            state = 2;
            break;
        case 2:
            state = 4;
            break;
    }
    SetState(state, -1);
}

void CFieldTargetObject::SetTouchSquare(s32 x, s32 y, s32 radius) {
    s32 size;

    mTouchRect.mUnk_00 = x - radius << 0xc;
    mTouchRect.mUnk_04 = y - radius << 0xc;
    size = radius << 0xd;
    mTouchRect.mUnk_08 = size;
    mTouchRect.mUnk_0c = size;
}

void CFieldTargetObject::SetTouchRect(s32 x, s32 y, s32 width, s32 height) {
    s32 fixedWidth;

    fixedWidth = width << 0xc;
    mTouchRect.mUnk_00 = (x << 0xc) - fixedWidth / 2;
    mTouchRect.mUnk_04 = (y << 0xc) - (height << 0xc) / 2;
    mTouchRect.mUnk_08 = fixedWidth;
    mTouchRect.mUnk_0c = (height << 0xc);
}

void CFieldTargetObject::InitAreaCollision(s32 offsetX, s32 offsetY, s32 width, s32 height, BOOL isEllipse) {
    s32 y;
    s32 fixedWidth;
    s32 x;
    s32 fixedHeight = height << 0xc;
    y = GetPosition()->mY + (offsetY << 0xc) - FX_Mul(fixedHeight, 0x800);
    fixedWidth = width << 0xc;
    x = GetPosition()->mX + (offsetX << 0xc) - FX_Mul(fixedWidth, 0x800);

    mAreaShape.mUnk_08.mUnk_00 = x;
    mAreaShape.mUnk_08.mUnk_04 = y;
    mAreaShape.mUnk_08.mUnk_08 = fixedWidth;
    mAreaShape.mUnk_08.mUnk_0c = fixedHeight;
    mAreaShape.mUnk_1c = isEllipse;
    mBlockShape.mUnk_08.mUnk_00 = x;
    mBlockShape.mUnk_08.mUnk_04 = y;
    mBlockShape.mUnk_08.mUnk_08 = fixedWidth;
    mBlockShape.mUnk_08.mUnk_0c = fixedHeight;
    mBlockShape.mUnk_1c = isEllipse;
    ((FieldCollisionList *) &gTargetAreaCollisions)->AddShape(&mAreaShape);
    gTargetBlockCollisions.AddShape(&mBlockShape);
}

s32 CFieldTargetObject::IsOnState(s32 state) {
    return state == 2 || state == 4;
}

s32 CFieldTargetObject::IsOn() {
    return IsOnState(mState);
}

s32 CFieldTargetObject::HasTurnedOn() {
    return (u32) (mState - 1) <= 3;
}

s32 CFieldTargetObject::GetCommuState() {
    s32 state;

    state = mState;
    switch (state) {
        case 0:
            return 0;
        case 1:
        case 2:
            return 1;
        case 3:
        case 4:
            return 2;
        default:
            return 0;
    }
}

void CFieldTargetObject::OnCollision(CFieldActor *other, s32 arg) {
    other->OnCollision(this, arg);
}

void CFieldTargetObject::SetPlacementData(s32 kind, s32 a2, s32 value2, u16 value3, u16 value4, u16 value5) {
    s32 flags;
    CActor *shadow;
    s32 secondFlags;
    CActor *secondShadow;

    mKind = kind;
    mPlacementValue1 = a2;
    mPlacementValue2 = value2;
    mPlacementValue3 = value3;
    mPlacementValue4 = value4;
    mPlacementValue5 = value5;
    a2 = (mParamFlags & 1) != 0;
    if (mEnabled != 0) {
        flags = mAreaShape.mUnk_18;
        if (a2 != 0) {
            mAreaShape.mUnk_18 = flags | FIELD_SHAPE_ENABLED;
        } else {
            mAreaShape.mUnk_18 = flags & ~FIELD_SHAPE_ENABLED;
        }
    }
    mIsAreaShapeEnabled = a2;
    if ((mParamFlags & 2) != 0) {
        mSortOffsetY = -0x200;
        shadow = &mUnk_5e0;
        shadow->Disable();
    }
    a2 = (mParamFlags & 4) != 0;
    if (mEnabled != 0) {
        secondFlags = mBlockShape.mUnk_18;
        if (a2 != 0) {
            mBlockShape.mUnk_18 = secondFlags | FIELD_SHAPE_ENABLED;
        } else {
            mBlockShape.mUnk_18 = secondFlags & ~FIELD_SHAPE_ENABLED;
        }
    }
    mIsBlockShapeEnabled = a2;
    if ((mParamFlags & 8) == 0) {
        return;
    }
    secondShadow = &mUnk_5e0;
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
            case 0:
                if (HasAnim(1) != 0) {
                    SetAnim(1, 0);
                } else {
                    SetAnim(0, 0);
                }
                break;
            case 1:
                if (HasAnim(2) != 0) {
                    SetAnim(2, 0);
                } else {
                    SetAnim(0, 0);
                }
                break;
            case 2:
                if (HasAnim(4) != 0) {
                    SetAnim(4, 0);
                } else {
                    SetAnim(0, 0);
                }
                break;
            case 3:
                if (HasAnim(8) != 0) {
                    SetAnim(8, 0);
                } else if (HasAnim(0x10) == 0 && HasAnim(2) != 0 && mState == 0) {
                    SetAnim(2, 0);
                } else {
                    SetAnim(0, 0);
                }
                break;
            case 4:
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

s32 CFieldTargetObject::IsTouchHit(s32 x, s32 y) {
    BOOL isInside = FALSE;
    BOOL isBelowTop = FALSE;
    BOOL isInsideX = FALSE;
    s32 left = mTouchRect.mUnk_00;
    s32 right;
    s32 top;
    s32 bottom;

    if (x >= left + GetPosition()->mX) {
        right = mTouchRect.mUnk_00 + mTouchRect.mUnk_08;
        if (x < right + GetPosition()->mX) {
            isInsideX = TRUE;
        }
    }
    if (isInsideX != 0) {
        top = mTouchRect.mUnk_04;
        if (y >= top + GetPosition()->mY) {
            isBelowTop = TRUE;
        }
    }
    if (isBelowTop != 0) {
        bottom = mTouchRect.mUnk_04 + mTouchRect.mUnk_0c;
        if (y < bottom + GetPosition()->mY) {
            isInside = TRUE;
        }
    }
    return isInside;
}

s32 CFieldTargetObject::OnTouchPressed(CFieldContext *context, s32 x, s32 y) {
    if (context->mStateId == 1 && context->mNextStateId == 0 &&
        (context->GetPlayer(-1)->mMoveState == 0 || context->GetPlayer(-1)->mMoveState == 1 ||
         context->GetPlayer(-1)->mMoveState == 2) &&
        (context->GetPlayer(-1)->mRideKind < 0 || context->GetPlayer(-1)->mRideActionState == 0)) {
        struct Vec2 screenPosition;

        WorldToScreen(&context->mCamera.mCamera.mPos, GetPosition(), &screenPosition);
        struct UnkS32x4 touchRect = mTouchRect;
        touchRect.mUnk_00 += screenPosition.mX;
        touchRect.mUnk_04 += screenPosition.mY;
        struct UnkS32x4 screenBounds;
        screenBounds.mUnk_00 = 0x10000;
        screenBounds.mUnk_04 = 0x18000;
        screenBounds.mUnk_08 = 0xe0000;
        screenBounds.mUnk_0c = 0x98000;
        if (DoRectsOverlap(&touchRect, &screenBounds) != 0) {
            if (mTouchScriptNumber == 0) {
                if (mState == 0) {
                    context->ClearActorOutlines();
                    gSaveData.SetSceneArg(0, (s16) mParamIndex);
                    context->mUpper->mUsesFade = TRUE;
                    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_TARGET, 1, 1, 0);
                    StartOutlineFlash(0x3f0, 0xb4);
                    gSoundManager.StartSeqArc(4);
                    gFieldTouchManage.SetExclusiveTouchable(&mTouchable);
                }
            } else {
                struct ScriptBlock *script = gFieldContext->mTargetObjectScript.GetScriptBlock();
                if (script != NULL) {
                    char funcName[32];

                    *--mScriptRunner.mStackTop = mUnk_08;
                    OS_SPrintf(funcName, "Touch%03d", mTouchScriptNumber);
                    mScriptRunner.RunNamedFunction(script, funcName, 1);
                }
            }
        }
        return 1;
    }
    return 0;
}

s32 CFieldTargetObject::OnTouchHeld(CFieldContext *context, s32 a2, s32 a3) {
    struct TargetObjectParam *param;
    CFieldPokemon *pokemon;
    struct PokeParam *pokeParam;

    if (context->mStateId == 2 && mEnabled && mState != 2 && (param = mParam) != NULL &&
        (pokemon = gFieldTargetClearState.mSelectedPokemon) != NULL && (pokeParam = pokemon->mPokeParam) != NULL &&
        pokeParam->mFieldMoveKind == param->mFieldMoveKind && pokeParam->mFieldMoveLevel >= param->mFieldMoveLevel) {
        return 1;
    }
    return 0;
}

void CFieldTargetObject::OnTouchEntered(CFieldContext *context, s32 x, s32 y) {
    s32 state;

    state = mState;
    if (state == 2 || state == 6) {
        return;
    }
    ReportFieldEvent(&context->mEventListener, 1, this);
}

void CFieldTargetObject::OnTouchExited(CFieldContext *context, s32 x, s32 y) {
    if (gFieldTouchManage.mUnk_14 != &mTouchable) {
        return;
    }
    gFieldTouchManage.SetExclusiveTouchable(NULL);
}

s32 CFieldTargetObject::OnTouchReleased(CFieldContext *context, s32 x, s32 y) {
    if (gFieldTouchManage.mUnk_14 != &mTouchable) {
        return 0;
    }
    gFieldTouchManage.SetExclusiveTouchable(NULL);
    return 1;
}

s32 CFieldTargetObject::GetTouchRadius() {
    s32 longerSide = mTouchRect.mUnk_08;
    if (longerSide) {
        s32 height = mTouchRect.mUnk_0c;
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
    if (stateId == 1) {
        nextStateId = context->mNextStateId;
        if (nextStateId == 0) {
            if ((context->GetPlayer(-1)->mMoveState == 0 || context->GetPlayer(-1)->mMoveState == 1 ||
                 context->GetPlayer(-1)->mMoveState == 2) &&
                (context->GetPlayer(-1)->mRideKind < 0 || context->GetPlayer(-1)->mRideActionState == 0)) {
                if (mTouchScriptNumber == 0) {
                    if (mState == 0) {
                        context->ClearActorOutlines();
                        gSaveData.SetSceneArg(0, (s16) mParamIndex);
                        context->mUpper->mUsesFade = TRUE;
                        context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_TARGET, 1, 1, 0);
                        StartOutlineFlash(0x3f0, 0xb4);
                        gSoundManager.StartSeqArc(4);
                    }
                } else {
                    script = gFieldContext->mTargetObjectScript.GetScriptBlock();
                    if (script != NULL) {
                        mScriptRunner.mStackTop = (mScriptRunner.mStackTop - 1);
                        *mScriptRunner.mStackTop = mUnk_08;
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

struct func_ov002_020eeb10_R {
    s32 v[4];
};

struct func_ov002_020eeb10_M {
    struct func_ov002_020eeb10_R r;
    s32 a;
    s32 b;
};

static inline void func_ov002_020eeb10_inline1(struct func_ov002_020eeb10_M *m, struct func_ov002_020eeb10_R *r) {
    s32 b = m->b;
    m->r.v[0] = r->v[0];
    m->r.v[1] = r->v[1];
    m->r.v[2] = r->v[2];
    m->r.v[3] = r->v[3];
    m->b = b;
}

static inline void func_ov002_020eeb10_inline2(CFieldTargetObject *a0, struct func_ov002_020eeb10_R *r, s32 dx,
                                               s32 dy) {
    s32 h = r->v[3];
    s32 w = r->v[2];
    s32 y = a0->GetPosition()->mY + (dy << 0xc);
    s32 x = a0->GetPosition()->mX + (dx << 0xc);
    r->v[0] = x - (w >> 1);
    r->v[1] = y - (h >> 1);
    r->v[2] = w;
    r->v[3] = h;
}

void CFieldTargetObject::SetPositionAndHeight(s32 x, s32 y, s32 height) {
    CFieldTargetObject *object = this;
    s32 areaX;
    s32 areaY;
    struct func_ov002_020eeb10_R rect;

    object->CFieldActor::SetPositionAndHeight(x, y, height);
    TargetObjectParam *param = object->mParam;
    areaX = 0;
    areaY = 0;
    if (param) {
        areaX = param->mAreaX;
        areaY = param->mAreaY;
    }
    rect = ((struct func_ov002_020eeb10_M *) &object->mAreaShape.mUnk_08)->r;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mAreaShape.mUnk_08), &rect);
    rect.v[0] = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[0];
    rect.v[1] = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[1];
    s32 rectWidth = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[2];
    rect.v[2] = rectWidth;
    s32 rectHeight = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[3];
    rect.v[3] = rectHeight;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08), &rect);
}

void CFieldTargetObject::SetPositionXY(s32 x, s32 y) {
    CFieldTargetObject *object = this;
    s32 areaX;
    s32 areaY;
    struct func_ov002_020eeb10_R rect;

    object->CFieldActor::SetPositionXY(x, y);
    TargetObjectParam *param = object->mParam;
    areaX = 0;
    areaY = 0;
    if (param) {
        areaX = param->mAreaX;
        areaY = param->mAreaY;
    }
    rect = ((struct func_ov002_020eeb10_M *) &object->mAreaShape.mUnk_08)->r;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mAreaShape.mUnk_08), &rect);
    rect.v[0] = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[0];
    rect.v[1] = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[1];
    s32 rectWidth = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[2];
    rect.v[2] = rectWidth;
    s32 rectHeight = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[3];
    rect.v[3] = rectHeight;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08), &rect);
}

void CFieldTargetObject::SetPosition(struct Vec2 *position) {
    CFieldTargetObject *object = this;
    s32 areaX;
    s32 areaY;
    struct func_ov002_020eeb10_R rect;

    object->CFieldActor::SetPosition(position);
    TargetObjectParam *param = object->mParam;
    areaX = 0;
    areaY = 0;
    if (param) {
        areaX = param->mAreaX;
        areaY = param->mAreaY;
    }
    rect = ((struct func_ov002_020eeb10_M *) &object->mAreaShape.mUnk_08)->r;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mAreaShape.mUnk_08), &rect);
    rect.v[0] = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[0];
    rect.v[1] = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[1];
    s32 rectWidth = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[2];
    rect.v[2] = rectWidth;
    s32 rectHeight = ((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08)->r.v[3];
    rect.v[3] = rectHeight;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mBlockShape.mUnk_08), &rect);
}
