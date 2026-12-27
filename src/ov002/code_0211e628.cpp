#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_0211e628.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020ddb80.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_0211d97c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0210c5e8.h"
#include "ov002/code_020de7f0.h"
#include "main/code_02003060.h"
#include "ov002/code_0211f2f8.h"

ScriptSyscallFunc data_ov002_02125fdc[57] = {
    (ScriptSyscallFunc) func_ov002_0211ec94, (ScriptSyscallFunc) func_ov002_0211ec9c,
    (ScriptSyscallFunc) func_ov002_0211efac, (ScriptSyscallFunc) func_ov002_0211f030,
    (ScriptSyscallFunc) func_ov002_0211f078, (ScriptSyscallFunc) func_ov002_0211f1cc,
    (ScriptSyscallFunc) func_ov002_0211f1ec, (ScriptSyscallFunc) func_ov002_0211f210,
    (ScriptSyscallFunc) func_ov002_0211f234, (ScriptSyscallFunc) func_ov002_0211f0ec,
    (ScriptSyscallFunc) func_ov002_0211f054, (ScriptSyscallFunc) func_ov002_0211f160,
    (ScriptSyscallFunc) func_ov002_0211f258, (ScriptSyscallFunc) func_ov002_0211f274,
    (ScriptSyscallFunc) func_ov002_0211f2b0, (ScriptSyscallFunc) func_ov002_0211f2c4,
    (ScriptSyscallFunc) func_ov002_0211f2dc, (ScriptSyscallFunc) func_ov002_0211f340,
    (ScriptSyscallFunc) func_ov002_0211f2f8, (ScriptSyscallFunc) func_ov002_0211f3a4,
    (ScriptSyscallFunc) func_ov002_0211f3d8, (ScriptSyscallFunc) func_ov002_0211f45c,
    (ScriptSyscallFunc) func_ov002_0211f4c8, (ScriptSyscallFunc) func_ov002_0211f4e8,
    (ScriptSyscallFunc) func_ov002_0211f50c, (ScriptSyscallFunc) func_ov002_0211f528,
    (ScriptSyscallFunc) func_ov002_0211f558, (ScriptSyscallFunc) func_ov002_0211f58c,
    (ScriptSyscallFunc) func_ov002_0211f5ac, (ScriptSyscallFunc) func_ov002_0211f5cc,
    (ScriptSyscallFunc) func_ov002_0211f614, (ScriptSyscallFunc) func_ov002_0211f62c,
    (ScriptSyscallFunc) func_ov002_0211f64c, (ScriptSyscallFunc) func_ov002_0211f668,
    (ScriptSyscallFunc) func_ov002_0211eca4, (ScriptSyscallFunc) func_ov002_0211ecac,
    (ScriptSyscallFunc) func_ov002_0211ecc0, (ScriptSyscallFunc) func_ov002_0211ecd4,
    (ScriptSyscallFunc) func_ov002_0211ed1c, (ScriptSyscallFunc) func_ov002_0211ed5c,
    (ScriptSyscallFunc) func_ov002_0211eda8, (ScriptSyscallFunc) func_ov002_0211ede4,
    (ScriptSyscallFunc) func_ov002_0211ee14, (ScriptSyscallFunc) func_ov002_0211ee1c,
    (ScriptSyscallFunc) func_ov002_0211ee24, (ScriptSyscallFunc) func_ov002_0211ee40,
    (ScriptSyscallFunc) func_ov002_0211ee5c, (ScriptSyscallFunc) func_ov002_0211ee80,
    (ScriptSyscallFunc) func_ov002_0211ee88, (ScriptSyscallFunc) func_ov002_0211ee90,
    (ScriptSyscallFunc) func_ov002_0211ef40, (ScriptSyscallFunc) func_ov002_0211ef94,
    (ScriptSyscallFunc) func_ov002_0211f6c4, (ScriptSyscallFunc) func_ov002_0211f788,
    (ScriptSyscallFunc) func_ov002_0211f7ec, (ScriptSyscallFunc) func_ov002_0211f838,
    (ScriptSyscallFunc) func_ov002_0211f850,
};

s32 func_ov002_0211e628(s32 *a0) {
    s32 v3;
    CActorManage *v2;
    CFieldContext *v1;

    v1 = gFieldContext;
    v2 = v1->mCommuPlayerManage;
    if (!v2) {
        return v1->mMapId;
    }
    v3 = *a0;
    if (v3 >= func_ov002_0211da78()) {
        return -1;
    }
    if (v3 < 0) {
        return -1;
    }
    return ((CFieldPlayer *) v2->GetActor(v3))->mMapId;
}

s32 func_ov002_0211e680(void) {
    return gFieldContext->mMapId;
}

s32 func_ov002_0211e698(CFieldPokemon **a0) {
    return (*a0)->mPokeParam->mRoamRadius;
}

s32 func_ov002_0211e6a8(CFieldPokemon **a0) {
    return (*a0)->mPokeParam->mTargetRadius;
}

struct Unkov002_0211e6b8 {
    /* 00 */ CFieldPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211e6b8(struct Unkov002_0211e6b8 *a0) {
    CFieldPokemon *v1 = a0->mUnk_00;
    CActor *target = func_ov002_0211da90(a0->mUnk_04);
    Vec2 *pos = &v1->mRoamCenter;
    Vec2 *to = target->GetPosition();
    s32 dist = ComputeApproxLength(to->mX - pos->mX, to->mY - pos->mY);
    return dist < v1->mPokeParam->mTargetRadius << 0xc;
}

s32 func_ov002_0211e70c(struct Unkov002_0211e6b8 *a0) {
    CFieldPokemon *v1;
    CActor *v2;
    Vec2 *v3;
    Vec2 *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_00;
    v2 = func_ov002_0211da90(a0->mUnk_04);
    v3 = v1->GetPosition();
    v4 = v2->GetPosition();
    v5 = ComputeApproxLength(v4->mX - v3->mX, v4->mY - v3->mY);
    v6 = v1->mPokeParam->mTargetRadius;
    return v5 < v6 << 0xc;
}

s32 func_ov002_0211e778(CFieldPokemon **a0) {
    return (*a0)->mPokeParam->mMoveSpeed;
}

s32 func_ov002_0211e788(CFieldPokemon **a0) {
    return (*a0)->mPokeParam->mTargetClearSpeed;
}

s32 func_ov002_0211e798(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->mAfterTimer = v1->mPokeParam->mAfterFrameCount;
    return 0;
}

s32 func_ov002_0211e7b0(CFieldWildPokemon **a0) {
    return (*a0)->mAfterTimer;
}

s32 func_ov002_0211e7bc(CFieldPokemon **a0) {
    return ((*a0)->mUnk_7dc & 0x10) != 0;
}

s32 func_ov002_0211e7d4(CFieldWildPokemon **a0) {
    return (*a0)->mBehavior;
}

s32 func_ov002_0211e7e0(struct Unkov002_0211e7e0Y *a0) {
    return a0->mUnk_00->mScriptValues.mUnk_00[a0->mUnk_04];
}

s32 func_ov002_0211e7f4(struct Unkov002_0211e7f4Y *a0) {
    a0->mUnk_00->mScriptValues.mUnk_00[a0->mUnk_04] = a0->mUnk_08;
    return 0;
}

struct Unkov002_0211e80c {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211e80c(struct Unkov002_0211e80c *a0) {
    CFieldWildPokemon *v1;
    s32 v3;

    v1 = a0->mUnk_00;
    v3 = a0->mUnk_04;
    Vec2 *pos = &v1->mRoamCenter;
    v1->SetAnim(2, 0);
    v1->SetFacingMode(1, 0);
    v1->StartMoveBySpeed(pos, v3);
    v1->mTargetPosition.mX = pos->mX;
    v1->mTargetPosition.mY = pos->mY;
    v1->mMoveCommand = 2;
    v1->StartAction(POKEMON_ACTION_MOVE);
    return 0;
}

s32 func_ov002_0211e888(struct Unkov002_0211e888Y *a0) {
    return (&a0->mUnk_00->mFirstPlacementValue)[a0->mUnk_04];
}

s32 func_ov002_0211e8a0(s32 *a0) {
    s32 v1;
    struct Unk020400f8B *v2;

    v2 = FindPlacementEntryTwin(
        (CMapPlacementDataLayerActor *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT), (v1 = *a0));
    return (-0x10000 & (v2->mUnk_00 << 0x10)) | (u16) v2->mUnk_02;
}

s32 func_ov002_0211e8e8(struct Unkov002_0211e8e8Y *a0) {
    a0->mUnk_00->mIsContactEnabled = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211e8f8(CActor **a0) {
    (*a0)->Disable();
    return 0;
}

s32 func_ov002_0211e914(struct Unkov002_0211e914Y *a0) {
    a0->mUnk_00->mIsShown = a0->mUnk_04;
    return 0;
}

struct Unkov002_0211e924 {
    /* 00 */ CFieldPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211e924(struct Unkov002_0211e924 *a0) {
    CFieldPokemon *v1;
    s32 v3;

    v1 = a0->mUnk_00;
    v3 = a0->mUnk_04 != 0 ? v1->mUnk_7dc | 2 : v1->mUnk_7dc & ~2;
    v1->mUnk_7dc = v3;
    return 0;
}

s32 func_ov002_0211e948(struct Unkov002_0211e948Y *a0) {
    a0->mUnk_00->mAlpha = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211e958(CFieldPokemon **a0) {
    ((*a0))->StartPokemonStream();
    return 0;
}

s32 func_ov002_0211e96c(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v4 = MATH_Rand16_i(&gRandContext, v3);
    return v4;
}

void func_ov002_0211e9a4(s32 *a0) {
    func_ov002_0211da90(*a0)->IsRideActionFinishing();
}

s32 func_ov002_0211e9b8(CFieldPokemon **a0) {
    return (*a0)->mBehaviorIndex;
}

void func_ov002_0211e9c8(CFieldPokemon **a0) {
    CFieldContext *v2;

    v2 = gFieldContext;
    IsSquareOnScreen(&v2->mCamera.mCamera.mPos, (*a0)->GetPosition(), (*a0)->mPokeParam->mCollisionRadius);
}

s32 func_ov002_0211ea04(struct Unkov002_0211e80c *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    v1->mMover.mMoveKind = 6;
    v1->mMover.mMoveFrames = 0;
    v1->mMover.mMoveFrameCount = 0;
    v1->StartAction(POKEMON_ACTION_NONE);
    v1->SetAnim(a0->mUnk_04, 0);
    return 0;
}

s32 func_ov002_0211ea54(CActor **a0) {
    return (*a0)->mAnimPlayer.mCommandPos == 0;
}

s32 func_ov002_0211ea6c(struct Unkov002_0211e80c *a0) {
    a0->mUnk_00->StartAction(a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211ea8c(CFieldWildPokemon **a0) {
    (*a0)->DisableLinkedTarget();
    return 0;
}

s32 func_ov002_0211eaa0(CFieldWildPokemon **a0) {
    (*a0)->EnableLinkedTarget();
    return 0;
}

void func_ov002_0211eab4(void) {
    gFieldContext->GetFramesPerUpdate();
}

s32 func_ov002_0211ead4(CFieldPokemon **a0) {
    CFieldPokemon *v1;

    v1 = *a0;
    v1->ShowIconForCode((u8) v1->mBehaviorIndex);
    return 0;
}

s32 func_ov002_0211eaec(struct Unkov002_0211eaecY *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    v1->FreeRunawaySpot();
    v1->mRunawayPointIndex = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211eb10(struct Unkov002_0211eb10Y *a0) {
    a0->mUnk_00->mShownMoveState = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211eb20(struct Unkov002_0211eb20Z *a0) {
    a0->mUnk_00->mUnk_1d8.Show(a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211eb3c(CFieldPokemon **a0) {
    return (*a0)->mPokeParam->mFieldMoveSkillId == 0;
}

CActor *func_ov002_0211eb58(u32 a0) {
    CActor *v1;
    CFieldContext *v2;
    s32 v3;
    class CActorManage *v4;
    class CActorManage *v5;
    class CActorManage *v6;

    v1 = 0;
    v2 = gFieldContext;
    switch (a0) {
        case 0xffffffff:
            v1 = v2->GetPlayer(-1);
            break;
        case 0xfffffffe:
            v1 = v2->GetCompanions(-1)->mFollowers[0];
            break;
        default:
            v3 = (a0 >> 0x1c) & 0xf;
            switch (v3) {
                case 1:
                    v4 = v2->mWildPokemonManage;
                    if (v4 != 0) {
                        v1 = v4->FindActor(a0);
                    }
                    break;
                case 2:
                    v5 = v2->mTargetObjectManage;
                    if (v5 != 0) {
                        v1 = v5->FindActor(a0);
                    }
                    break;
                case 3:
                    v6 = v2->mNpcManage;
                    if (v6 != 0) {
                        v1 = v6->FindActor(a0);
                    }
                    break;
                case 6:
                    v1 = gFieldPartyNpcManage.FindActor(a0);
                    break;
                case 0:
                case 4:
                case 5:
                default:
                    v1 = gFieldEventActorManage.FindActor((u16) a0 | 0x40000000);
                    break;
            }
            break;
    }
    return v1;
}

CFieldPokemon *func_ov002_0211ec74(s32 a0) {
    return gFieldTargetClearState.mPokemon[a0];
}

CFieldTargetObject *func_ov002_0211ec84(void) {
    return gFieldTargetClearState.mTargetObject;
}

s32 func_ov002_0211ec94(void) {
    return 0;
}

s32 func_ov002_0211ec9c(void) {
    return 0;
}

s32 func_ov002_0211eca4(void) {
    return 0;
}

void func_ov002_0211ecac(void) {
    gFieldTargetClearState.GetTargetNameNumber();
}

void func_ov002_0211ecc0(void) {
    gFieldTargetClearState.GetTargetObjectId();
}

s32 func_ov002_0211ecd4(void) {
    CFieldTargetClearState *v1 = &gFieldTargetClearState;
    s32 r = 0;
    CFieldTargetObject *v2 = v1->mTargetObject;
    if (v2) {
        r = v1->GetBrowserNumber(gFieldContext->mWildPokemonManage->GetActor(v2->mUnk_85c));
    }
    return r;
}

s32 func_ov002_0211ed1c(void) {
    CFieldTargetObject *v1;

    v1 = gFieldTargetClearState.mTargetObject;
    if (v1 != 0) {
        ((gFieldContext->mWildPokemonManage->GetActor(v1->mUnk_85c)))->StartPokemonStream();
    }
    return 0;
}

s32 func_ov002_0211ed5c(s32 *a0) {
    CFieldPokemon *v1;
    s32 v2;

    v1 = gFieldTargetClearState.mPokemon[*a0];
    if (!v1) {
        return 0;
    }
    v2 = v1->mPokeParam->mUnk_55;
    return v2 % 0xa;
}

s32 func_ov002_0211eda8(struct UnkS32x3 *a0) {
    TargetClearEffects *p = &gFieldTargetClearState.mWork.mEffects;

    p->mShakeRequest = 1;
    p->mIsShaking = FALSE;
    p->mShakes[1].mState = TARGET_SHAKE_START;
    p->mShakes[1].mAmplitude = a0->mUnk_00;
    p->mShakes[1].mTimer = a0->mUnk_04;
    p->mShakes[1].mDirection = a0->mUnk_08;
    return 0;
}

s32 func_ov002_0211ede4(struct UnkS32x3 *a0) {
    TargetClearEffects *p = &gFieldTargetClearState.mWork.mEffects;

    p->mShakeRequest = 2;
    p->mShakes[2].mAmplitude = a0->mUnk_00;
    p->mShakes[2].mTimer = a0->mUnk_04;
    p->mShakes[2].mDirection = a0->mUnk_08;
    return 0;
}

s32 func_ov002_0211ee14(void) {
    return 0;
}

s32 func_ov002_0211ee1c(void) {
    return 0;
}

s32 func_ov002_0211ee24(struct Vec2 *a0) {
    TargetHitScatter *gp = &gFieldTargetClearState.mWork.mEffects.mHitScatter;
    s32 t0 = a0->mX;
    s32 t1 = a0->mY;
    gp->mAxes = t0;
    gp->mRange = t1;
    return 0;
}

s32 func_ov002_0211ee40(struct Vec2 *a0) {
    TargetHitScatter *gp = &gFieldTargetClearState.mWork.mEffects.mHitScatter;
    s32 t0 = a0->mX;
    s32 t1 = a0->mY;
    gp->mUnk_04 = t0;
    gp->mUnk_06 = t1;
    return 0;
}

s32 func_ov002_0211ee5c(struct UnkS32x3 *a0) {
    gFieldTargetClearState.mWork.mEffects.mPointEffects[a0->mUnk_00].mEffectId = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211ee80(void) {
    return 0;
}

s32 func_ov002_0211ee88(void) {
    return 0;
}

s32 func_ov002_0211ee90(struct UnkS32x4 *a0) {
    s32 v1 = a0->mUnk_00;
    s32 v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    s32 v4 = a0->mUnk_0c;
    CFieldTargetClearState *p = &gFieldTargetClearState;
    struct Vec2 b0;
    struct Vec2 *v6 = p->mTargetObject->GetPosition();
    s32 x, y;

    b0.mX = v6->mX;
    b0.mY = v6->mY;
    if (v1 == 0xb8 || v1 == 0xb9) {
        if (v2 != 0 || v3 != 0) {
            x = v2 << 0xc;
            y = v3 << 0xc;
        } else {
            struct Vec2 b1;
            b1 = p->GetSideOffset();

            x = b1.mX;
            y = b1.mY;
        }
    } else {
        x = v2 << 0xc;
        y = v3 << 0xc;
    }
    b0.mX += x;
    b0.mY += y;
    p->SpawnClearEffect(v1, b0, v4);
    return 0;
}

s32 func_ov002_0211ef40(struct UnkS32x3 *a0) {
    s32 v1;

    struct Vec2 w0;

    v1 = a0->mUnk_00;
    w0.mX = a0->mUnk_04 * 0x1000;
    w0.mY = a0->mUnk_08 * 0x1000;
    struct Vec2 w1 = w0;
    gFieldTargetClearState.mWork.mEffects.mPointEffects[v1].mSideOffset = w1;
    return 0;
}

s32 func_ov002_0211ef94(s32 *a0) {
    gFieldTargetClearState.mWork.mEffects.mUnk_50 = *a0;
    return 0;
}

s32 func_ov002_0211efac(struct UnkS32x4 *a0) {
    s32 v1;
    s32 v3;
    s32 v4;
    CActor *v5;
    Vec2 *v6;
    s32 v11;
    s32 v12;

    v1 = a0->mUnk_00;
    v3 = a0->mUnk_04;
    v4 = a0->mUnk_08;
    s32 v2 = a0->mUnk_0c;
    v5 = func_ov002_0211ec84();
    v6 = v5->GetPosition();
    struct Vec2 w = *v6;
    v11 = w.mX + (v3 << 0xc);
    v12 = w.mY + (v4 << 0xc);
    if (func_ov002_0211ec74(v1)) {
        gFieldTargetClearState.SetSpotPos(v1, v11 >> 0xc, v12 >> 0xc, 0);
        gFieldTargetClearState.StartPokemonMove(v1, v2);
    }
    return 0;
}

s32 func_ov002_0211f030(void) {
    s32 v1;

    v1 = 1;
    if (gFieldTargetClearState.UpdatePokemonMoves() == 1) {
        v1 = 0;
    }
    return v1;
}

s32 func_ov002_0211f054(struct UnkS32x3 *a0) {
    gFieldTargetClearState.SetSpotPos(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1);
    return 0;
}

s32 func_ov002_0211f078(struct UnkS32x3 *a0) {
    s32 v1 = a0->mUnk_00;
    s32 v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    CActor *v4 = func_ov002_0211ec84();
    struct Vec2 pos = *v4->GetPosition();
    s32 x = pos.mX + (v2 << 0xc);
    s32 y = pos.mY + (v3 << 0xc);
    if (v1 > 3 || v1 < 0) {
        v1 = 0;
    }
    gFieldTargetClearState.SetSpotPos(v1, x >> 0xc, y >> 0xc, 0);
    return 0;
}

s32 func_ov002_0211f0ec(struct UnkS32x3 *a0) {
    s32 v1 = a0->mUnk_00;
    s32 v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    CActor *v4 = func_ov002_0211ec84();
    struct Vec2 pos = *v4->GetPosition();
    s32 x = pos.mX + (v2 << 0xc);
    s32 y = pos.mY + (v3 << 0xc);
    if (v1 > 3 || v1 < 0) {
        v1 = 0;
    }
    gFieldTargetClearState.SetSpotPos(v1, x >> 0xc, y >> 0xc, 1);
    return 0;
}

s32 func_ov002_0211f160(struct UnkS32x3 *a0) {
    s32 v1 = a0->mUnk_00;
    s32 v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    CActor *v4 = func_ov002_0211ec84();
    struct Vec2 pos = *v4->GetPosition();
    s32 x = pos.mX + (v2 << 0xc);
    s32 y = pos.mY + (v3 << 0xc);
    if (v1 > 3 || v1 < 0) {
        v1 = 0;
    }
    gFieldTargetClearState.SetSkillTargetPos(v1, x >> 0xc, y >> 0xc);
    return 0;
}

s32 func_ov002_0211f1cc(s32 *a0) {
    gFieldTargetClearState.StartPokemonMove(0, *a0);
    return 0;
}

s32 func_ov002_0211f1ec(struct Vec2 *a0) {
    gFieldTargetClearState.SetPokemonFacing(a0->mX, (u16) a0->mY);
    return 0;
}

s32 func_ov002_0211f210(struct UnkS32x3 *a0) {
    gFieldTargetClearState.SetSpotFacing(a0->mUnk_00, (u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211f234(struct Vec2 *a0) {
    gFieldTargetClearState.RequestPokemonFacing(a0->mX, (u16) a0->mY);
    return 0;
}

s32 func_ov002_0211f258(struct Vec2 *a0) {
    gMessageWindow.SetName(a0->mX, a0->mY);
    return 0;
}

s32 func_ov002_0211f274(struct UnkS32x3 *a0) {
    gMessageWindow.StartMessage(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

void func_ov002_0211f2b0(void) {
    gMessageWindow.IsMessageActive();
}

s32 func_ov002_0211f2c4(void) {
    gMessageWindow.CloseMessageWindow();
    return 0;
}

s32 func_ov002_0211f2dc(struct UnkS32x3 *a0) {
    gMessageWindow.SetMessageParam(a0->mUnk_00, a0->mUnk_04);
    return 0;
}
