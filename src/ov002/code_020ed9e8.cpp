#include "ov002/code_020f5544.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f7514.h"
#include "main/code_02003060.h"
#include "fx_mtx44.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020da1d0.h"
#include "code_02076ecc.h"

CFieldTargetObject::CFieldTargetObject() : mUnk_858(0), mUnk_875(0) {
    mUnk_7f4.mUnk_00 = 0;
    mUnk_7f4.mUnk_04 = 0;
    mUnk_7f4.mUnk_08 = 0;
    mUnk_7f4.mUnk_0c = 0;
    mUnk_804.mUnk_04 = this;
    mUnk_804.mUnk_0c = 0x5000;
    mUnk_818.mUnk_04 = this;
    mUnk_838.mUnk_04 = this;
    mUnk_7dc &= ~8;
    mUnk_87c.Init(mUnk_8a0, 0x20);
    mUnk_874_0 = FALSE;
    mUnk_874_1 = FALSE;
}

void CFieldTargetObject::func_v2(s32 frames) {
    CFieldActor::func_v2(frames);
    func_v30(frames);
}

s32 CFieldTargetObject::func_v30(s32 frames) {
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

    oldState = mUnk_858;
    if (oldState == 1) {
        isOnAnimDone = mAnimPlayer.mCommandPos == NULL;
        if (isOnAnimDone != 0) {
            func_v53(2, -1);
        }
    }
    if (mUnk_858 == 3) {
        isOffAnimDone = mAnimPlayer.mCommandPos == NULL;
        if (isOffAnimDone != 0) {
            func_v53(4, -1);
        }
    }
    param = mUnk_920;
    areaHeight = param->mAreaHeight << 0xc;
    areaWidth = param->mAreaWidth << 0xc;
    areaTop = GetPosition()->mY + (param->mAreaY << 0xc) - param->mAreaHeight * 0x1000 / 2;
    areaLeft = GetPosition()->mX + (mUnk_920->mAreaX << 0xc) - (mUnk_920->mAreaWidth << 0xc) / 2;
    isEllipse = mUnk_920->mIsEllipse;
    mUnk_818.mUnk_08.mUnk_00 = areaLeft;
    mUnk_818.mUnk_08.mUnk_04 = areaTop;
    mUnk_818.mUnk_08.mUnk_08 = areaWidth;
    mUnk_818.mUnk_08.mUnk_0c = areaHeight;
    mUnk_818.mUnk_1c = isEllipse;
    isEllipseForSecond = mUnk_920->mIsEllipse;
    mUnk_838.mUnk_08.mUnk_00 = areaLeft;
    mUnk_838.mUnk_08.mUnk_04 = areaTop;
    mUnk_838.mUnk_08.mUnk_08 = areaWidth;
    mUnk_838.mUnk_08.mUnk_0c = areaHeight;
    mUnk_838.mUnk_1c = isEllipseForSecond;
    context = gFieldContext;
    Vec2 cameraCenter = context->mCamera.mCenter;
    if (AbsValue(cameraCenter.mX - GetPosition()->mX) < 0xc0000) {
        if (AbsValue(cameraCenter.mY - GetPosition()->mY) < 0xa0000) {
            gFieldTouchManage.Add(&mUnk_804, TRUE);
        }
    }
    return oldState != mUnk_858;
}

void CFieldTargetObject::func_v3() {
    CFieldActor::func_v3();
}

s32 CFieldTargetObject::func_v33(s32 seqArcIndex) {
    if (func_v52() == 1) {
        return 0;
    }
    return func_v53(1, seqArcIndex);
}

s32 CFieldTargetObject::func_v34(s32 seqArcIndex) {
    if (func_v52() == 2) {
        return 0;
    }
    return func_v53(3, seqArcIndex);
}

s32 CFieldTargetObject::func_v35(s32 seqArcIndex) {
    return func_v53(0, seqArcIndex);
}

void CFieldTargetObject::func_v39() {
    func_v53(2, -1);
}

void CFieldTargetObject::func_v40() {
    func_v53(4, -1);
}

void CFieldTargetObject::func_v29(s32 commuState) {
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
    func_v53(state, -1);
}

void CFieldTargetObject::func_v31(s32 x, s32 y, s32 radius) {
    s32 size;

    mUnk_7f4.mUnk_00 = x - radius << 0xc;
    mUnk_7f4.mUnk_04 = y - radius << 0xc;
    size = radius << 0xd;
    mUnk_7f4.mUnk_08 = size;
    mUnk_7f4.mUnk_0c = size;
}

void CFieldTargetObject::func_v32(s32 x, s32 y, s32 width, s32 height) {
    s32 fixedWidth;

    fixedWidth = width << 0xc;
    mUnk_7f4.mUnk_00 = (x << 0xc) - fixedWidth / 2;
    mUnk_7f4.mUnk_04 = (y << 0xc) - (height << 0xc) / 2;
    mUnk_7f4.mUnk_08 = fixedWidth;
    mUnk_7f4.mUnk_0c = (height << 0xc);
}

void CFieldTargetObject::InitAreaCollision(s32 offsetX, s32 offsetY, s32 width, s32 height, BOOL isEllipse) {
    s32 y;
    s32 fixedWidth;
    s32 x;
    s32 fixedHeight = height << 0xc;
    y = GetPosition()->mY + (offsetY << 0xc) - FX_Mul(fixedHeight, 0x800);
    fixedWidth = width << 0xc;
    x = GetPosition()->mX + (offsetX << 0xc) - FX_Mul(fixedWidth, 0x800);

    mUnk_818.mUnk_08.mUnk_00 = x;
    mUnk_818.mUnk_08.mUnk_04 = y;
    mUnk_818.mUnk_08.mUnk_08 = fixedWidth;
    mUnk_818.mUnk_08.mUnk_0c = fixedHeight;
    mUnk_818.mUnk_1c = isEllipse;
    mUnk_838.mUnk_08.mUnk_00 = x;
    mUnk_838.mUnk_08.mUnk_04 = y;
    mUnk_838.mUnk_08.mUnk_08 = fixedWidth;
    mUnk_838.mUnk_08.mUnk_0c = fixedHeight;
    mUnk_838.mUnk_1c = isEllipse;
    ((UnkStruct_020f80d0 *) &data_ov002_02129918)->func_ov002_020f80bc(&mUnk_818);
    data_ov002_02129914.func_ov002_020f80bc(&mUnk_838);
}

s32 CFieldTargetObject::func_v36(s32 state) {
    return state == 2 || state == 4;
}

s32 CFieldTargetObject::func_v37() {
    return func_v36(mUnk_858);
}

s32 CFieldTargetObject::func_v38() {
    return (u32) (mUnk_858 - 1) <= 3;
}

s32 CFieldTargetObject::func_v52() {
    s32 state;

    state = mUnk_858;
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

void CFieldTargetObject::func_v0(CFieldActor *other, s32 arg) {
    other->func_v0(this, arg);
}

void CFieldTargetObject::func_v48(s32 kind, s32 a2, s32 value2, u16 value3, u16 value4, u16 value5) {
    s32 flags;
    CActor *shadow;
    s32 secondFlags;
    CActor *secondShadow;

    mUnk_876 = kind;
    mUnk_85c = a2;
    mUnk_860 = value2;
    mUnk_864 = value3;
    mUnk_868 = value4;
    mUnk_86c = value5;
    a2 = (mUnk_875 & 1) != 0;
    if (mEnabled != 0) {
        flags = mUnk_818.mUnk_18;
        if (a2 != 0) {
            mUnk_818.mUnk_18 = flags | 2;
        } else {
            mUnk_818.mUnk_18 = flags & ~2;
        }
    }
    mUnk_874_0 = a2;
    if ((mUnk_875 & 2) != 0) {
        mSortOffsetY = -0x200;
        shadow = &mUnk_5e0;
        shadow->Disable();
    }
    a2 = (mUnk_875 & 4) != 0;
    if (mEnabled != 0) {
        secondFlags = mUnk_838.mUnk_18;
        if (a2 != 0) {
            mUnk_838.mUnk_18 = secondFlags | 2;
        } else {
            mUnk_838.mUnk_18 = secondFlags & ~2;
        }
    }
    mUnk_874_1 = a2;
    if ((mUnk_875 & 8) == 0) {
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
    if (mUnk_7c0 == NULL) {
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

s32 CFieldTargetObject::func_v53(s32 state, s32 seqArcIndex) {
    if (mUnk_858 != state) {
        switch (state) {
            case 0:
                if (HasAnim(1) != 0) {
                    func_v5(1, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 1:
                if (HasAnim(2) != 0) {
                    func_v5(2, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 2:
                if (HasAnim(4) != 0) {
                    func_v5(4, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 3:
                if (HasAnim(8) != 0) {
                    func_v5(8, 0);
                } else if (HasAnim(0x10) == 0 && HasAnim(2) != 0 && mUnk_858 == 0) {
                    func_v5(2, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 4:
                if (HasAnim(0x10) != 0) {
                    func_v5(0x10, 0);
                } else if (HasAnim(8) == 0 && HasAnim(4) != 0) {
                    func_v5(4, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
        }
        mUnk_858 = state;
        StartSeqArcByDistance(seqArcIndex);
        return 1;
    }
    return 0;
}

s32 CFieldTargetObject::func_v0(s32 x, s32 y) {
    BOOL isInside = FALSE;
    BOOL isBelowTop = FALSE;
    BOOL isInsideX = FALSE;
    s32 left = mUnk_7f4.mUnk_00;
    s32 right;
    s32 top;
    s32 bottom;

    if (x >= left + GetPosition()->mX) {
        right = mUnk_7f4.mUnk_00 + mUnk_7f4.mUnk_08;
        if (x < right + GetPosition()->mX) {
            isInsideX = TRUE;
        }
    }
    if (isInsideX != 0) {
        top = mUnk_7f4.mUnk_04;
        if (y >= top + GetPosition()->mY) {
            isBelowTop = TRUE;
        }
    }
    if (isBelowTop != 0) {
        bottom = mUnk_7f4.mUnk_04 + mUnk_7f4.mUnk_0c;
        if (y < bottom + GetPosition()->mY) {
            isInside = TRUE;
        }
    }
    return isInside;
}

s32 CFieldTargetObject::func_v1(CFieldContext *context, s32 x, s32 y) {
    if (context->mStateId == 1 && context->mNextStateId == 0 &&
        (context->GetPlayer(-1)->mUnk_7f4 == 0 || context->GetPlayer(-1)->mUnk_7f4 == 1 ||
         context->GetPlayer(-1)->mUnk_7f4 == 2) &&
        (context->GetPlayer(-1)->mRideKind < 0 || context->GetPlayer(-1)->mUnk_870 == 0)) {
        struct Vec2 screenPosition;

        WorldToScreen(&context->mCamera.mCamera.mPos, GetPosition(), &screenPosition);
        struct UnkS32x4 touchRect = mUnk_7f4;
        touchRect.mUnk_00 += screenPosition.mX;
        touchRect.mUnk_04 += screenPosition.mY;
        struct UnkS32x4 screenBounds;
        screenBounds.mUnk_00 = 0x10000;
        screenBounds.mUnk_04 = 0x18000;
        screenBounds.mUnk_08 = 0xe0000;
        screenBounds.mUnk_0c = 0x98000;
        if (DoRectsOverlap(&touchRect, &screenBounds) != 0) {
            if (mUnk_878 == 0) {
                if (mUnk_858 == 0) {
                    context->ClearActorOutlines();
                    gSaveData.SetSceneArg(0, (s16) mUnk_870);
                    context->mUpper->mUsesFade = TRUE;
                    context->mUpper->ChangeScreen(2, 1, 1, 0);
                    func_ov002_020f7764(0x3f0, 0xb4);
                    gSoundManager.StartSeqArc(4);
                    gFieldTouchManage.SetExclusiveTouchable(&mUnk_804);
                }
            } else {
                struct ScriptBlock *script = gFieldContext->mTargetObjectScript.GetScriptBlock();
                if (script != NULL) {
                    char funcName[32];

                    *--mUnk_87c.mStackTop = mUnk_08;
                    OS_SPrintf(funcName, "Touch%03d", mUnk_878);
                    mUnk_87c.RunNamedFunction(script, funcName, 1);
                }
            }
        }
        return 1;
    }
    return 0;
}

s32 CFieldTargetObject::func_v2(CFieldContext *context, s32 a2, s32 a3) {
    struct TargetObjectParam *param;
    CFieldPokemon *pokemon;
    struct PokeParam *pokeParam;

    if (context->mStateId == 2 && mEnabled && mUnk_858 != 2 && (param = mUnk_920) != NULL &&
        (pokemon = gFieldTargetClearState.mSelectedPokemon) != NULL && (pokeParam = pokemon->mPokeParam) != NULL &&
        pokeParam->mFieldMoveKind == param->mFieldMoveKind && pokeParam->mFieldMoveLevel >= param->mFieldMoveLevel) {
        return 1;
    }
    return 0;
}

void CFieldTargetObject::func_v4(CFieldContext *context, s32 x, s32 y) {
    s32 state;

    state = mUnk_858;
    if (state == 2 || state == 6) {
        return;
    }
    ReportFieldEvent(&context->mEventListener, 1, this);
}

void CFieldTargetObject::func_v5(CFieldContext *context, s32 x, s32 y) {
    if (gFieldTouchManage.mUnk_14 != &mUnk_804) {
        return;
    }
    gFieldTouchManage.SetExclusiveTouchable(NULL);
}

s32 CFieldTargetObject::func_v3(CFieldContext *context, s32 x, s32 y) {
    if (gFieldTouchManage.mUnk_14 != &mUnk_804) {
        return 0;
    }
    gFieldTouchManage.SetExclusiveTouchable(NULL);
    return 1;
}

s32 CFieldTargetObject::GetTouchRadius() {
    s32 longerSide = mUnk_7f4.mUnk_08;
    if (longerSide) {
        s32 height = mUnk_7f4.mUnk_0c;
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
            if ((context->GetPlayer(-1)->mUnk_7f4 == 0 || context->GetPlayer(-1)->mUnk_7f4 == 1 ||
                 context->GetPlayer(-1)->mUnk_7f4 == 2) &&
                (context->GetPlayer(-1)->mRideKind < 0 || context->GetPlayer(-1)->mUnk_870 == 0)) {
                if (mUnk_878 == 0) {
                    if (mUnk_858 == 0) {
                        context->ClearActorOutlines();
                        gSaveData.SetSceneArg(0, (s16) mUnk_870);
                        context->mUpper->mUsesFade = TRUE;
                        context->mUpper->ChangeScreen(2, 1, 1, 0);
                        func_ov002_020f7764(0x3f0, 0xb4);
                        gSoundManager.StartSeqArc(4);
                    }
                } else {
                    script = gFieldContext->mTargetObjectScript.GetScriptBlock();
                    if (script != NULL) {
                        mUnk_87c.mStackTop = (mUnk_87c.mStackTop - 1);
                        *mUnk_87c.mStackTop = mUnk_08;
                        OS_SPrintf(funcName, "Touch%03d", mUnk_878);
                        mUnk_87c.RunNamedFunction(script, funcName, 1);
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
    TargetObjectParam *param = object->mUnk_920;
    areaX = 0;
    areaY = 0;
    if (param) {
        areaX = param->mAreaX;
        areaY = param->mAreaY;
    }
    rect = ((struct func_ov002_020eeb10_M *) &object->mUnk_818.mUnk_08)->r;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mUnk_818.mUnk_08), &rect);
    rect.v[0] = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[0];
    rect.v[1] = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[1];
    s32 rectWidth = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[2];
    rect.v[2] = rectWidth;
    s32 rectHeight = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[3];
    rect.v[3] = rectHeight;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08), &rect);
}

void CFieldTargetObject::SetPositionXY(s32 x, s32 y) {
    CFieldTargetObject *object = this;
    s32 areaX;
    s32 areaY;
    struct func_ov002_020eeb10_R rect;

    object->CFieldActor::SetPositionXY(x, y);
    TargetObjectParam *param = object->mUnk_920;
    areaX = 0;
    areaY = 0;
    if (param) {
        areaX = param->mAreaX;
        areaY = param->mAreaY;
    }
    rect = ((struct func_ov002_020eeb10_M *) &object->mUnk_818.mUnk_08)->r;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mUnk_818.mUnk_08), &rect);
    rect.v[0] = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[0];
    rect.v[1] = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[1];
    s32 rectWidth = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[2];
    rect.v[2] = rectWidth;
    s32 rectHeight = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[3];
    rect.v[3] = rectHeight;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08), &rect);
}

void CFieldTargetObject::SetPosition(struct Vec2 *position) {
    CFieldTargetObject *object = this;
    s32 areaX;
    s32 areaY;
    struct func_ov002_020eeb10_R rect;

    object->CFieldActor::SetPosition(position);
    TargetObjectParam *param = object->mUnk_920;
    areaX = 0;
    areaY = 0;
    if (param) {
        areaX = param->mAreaX;
        areaY = param->mAreaY;
    }
    rect = ((struct func_ov002_020eeb10_M *) &object->mUnk_818.mUnk_08)->r;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mUnk_818.mUnk_08), &rect);
    rect.v[0] = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[0];
    rect.v[1] = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[1];
    s32 rectWidth = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[2];
    rect.v[2] = rectWidth;
    s32 rectHeight = ((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08)->r.v[3];
    rect.v[3] = rectHeight;
    func_ov002_020eeb10_inline2(object, &rect, areaX, areaY);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &object->mUnk_838.mUnk_08), &rect);
}
