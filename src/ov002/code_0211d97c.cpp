#include "ov002/code_0211d97c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "main/code_02023f64.h"
#include "main/code_02013b3c.h"
#include "fixed_vector_math.h"
#include "fixed_arctangent.h"
#include "ov002/code_0210c5e8.h"
#include "main/code_02003060.h"
#include "main/code_02062d28.h"
#include "main/code_02055f40.h"
#include "main/code_0205c000.h"
#include "ov002/code_0211e628.h"

ScriptSyscallFunc data_ov002_02125e74[90] = {
    (ScriptSyscallFunc) func_ov002_0211db14, (ScriptSyscallFunc) func_ov002_0211db38,
    (ScriptSyscallFunc) func_ov002_0211db4c, (ScriptSyscallFunc) func_ov002_0211db90,
    (ScriptSyscallFunc) func_ov002_0211dbb0, (ScriptSyscallFunc) func_ov002_0211dcb4,
    (ScriptSyscallFunc) func_ov002_0211dd18, (ScriptSyscallFunc) func_ov002_0211dc1c,
    (ScriptSyscallFunc) func_ov002_0211dc44, (ScriptSyscallFunc) func_ov002_0211dd74,
    (ScriptSyscallFunc) func_ov002_0211dd9c, (ScriptSyscallFunc) func_ov002_0211ddd0,
    (ScriptSyscallFunc) func_ov002_0211de58, (ScriptSyscallFunc) func_ov002_0211de74,
    (ScriptSyscallFunc) func_ov002_0211de84, (ScriptSyscallFunc) func_ov002_0211dfe0,
    (ScriptSyscallFunc) func_ov002_0211e000, (ScriptSyscallFunc) func_ov002_0211e024,
    (ScriptSyscallFunc) func_ov002_0211e048, (ScriptSyscallFunc) func_ov002_0211e06c,
    (ScriptSyscallFunc) func_ov002_0211e090, (ScriptSyscallFunc) func_ov002_0211e0d0,
    (ScriptSyscallFunc) func_ov002_0211e108, (ScriptSyscallFunc) func_ov002_0211e128,
    (ScriptSyscallFunc) func_ov002_0211e148, (ScriptSyscallFunc) func_ov002_0211e168,
    (ScriptSyscallFunc) func_ov002_0211e1a0, (ScriptSyscallFunc) func_ov002_0211e1d8,
    (ScriptSyscallFunc) func_ov002_0211e224, (ScriptSyscallFunc) func_ov002_0211e270,
    (ScriptSyscallFunc) func_ov002_0211e2b0, (ScriptSyscallFunc) func_ov002_0211e2f0,
    (ScriptSyscallFunc) func_ov002_0211e324, (ScriptSyscallFunc) func_ov002_0211e350,
    (ScriptSyscallFunc) func_ov002_0211e384, (ScriptSyscallFunc) func_ov002_0211e3cc,
    (ScriptSyscallFunc) func_ov002_0211e414, (ScriptSyscallFunc) func_ov002_0211e448,
    (ScriptSyscallFunc) func_ov002_0211e47c, (ScriptSyscallFunc) func_ov002_0211e4b0,
    (ScriptSyscallFunc) func_ov002_0211e4c4, (ScriptSyscallFunc) func_ov002_0211e4e8,
    (ScriptSyscallFunc) func_ov002_0211e540, (ScriptSyscallFunc) func_ov002_0211e590,
    (ScriptSyscallFunc) func_ov002_0211e5b0, (ScriptSyscallFunc) func_ov002_0211e5d0,
    (ScriptSyscallFunc) func_ov002_0211e5ec, (ScriptSyscallFunc) func_ov002_0211e608,
    (ScriptSyscallFunc) func_ov002_0211e618, (ScriptSyscallFunc) func_ov002_0211e628,
    (ScriptSyscallFunc) func_ov002_0211e680, (ScriptSyscallFunc) func_ov002_0211e698,
    (ScriptSyscallFunc) func_ov002_0211e6a8, (ScriptSyscallFunc) func_ov002_0211e6b8,
    (ScriptSyscallFunc) func_ov002_0211e70c, (ScriptSyscallFunc) func_ov002_0211e778,
    (ScriptSyscallFunc) func_ov002_0211e788, (ScriptSyscallFunc) func_ov002_0211e798,
    (ScriptSyscallFunc) func_ov002_0211e7b0, (ScriptSyscallFunc) func_ov002_0211e7bc,
    (ScriptSyscallFunc) func_ov002_0211e7d4, (ScriptSyscallFunc) func_ov002_0211db60,
    (ScriptSyscallFunc) func_ov002_0211db80, (ScriptSyscallFunc) func_ov002_0211e7e0,
    (ScriptSyscallFunc) func_ov002_0211e7f4, (ScriptSyscallFunc) func_ov002_0211e80c,
    (ScriptSyscallFunc) func_ov002_0211e8e8, (ScriptSyscallFunc) func_ov002_0211e8a0,
    (ScriptSyscallFunc) func_ov002_0211e888, (ScriptSyscallFunc) func_ov002_0211e8f8,
    (ScriptSyscallFunc) func_ov002_0211e914, (ScriptSyscallFunc) func_ov002_0211e924,
    (ScriptSyscallFunc) func_ov002_0211e948, (ScriptSyscallFunc) func_ov002_0211e958,
    (ScriptSyscallFunc) func_ov002_0211e96c, (ScriptSyscallFunc) func_ov002_0211dab4,
    (ScriptSyscallFunc) func_ov002_0211e9a4, (ScriptSyscallFunc) func_ov002_0211e9b8,
    (ScriptSyscallFunc) func_ov002_0211e9c8, (ScriptSyscallFunc) func_ov002_0211ea04,
    (ScriptSyscallFunc) func_ov002_0211ea54, (ScriptSyscallFunc) func_ov002_0211ea6c,
    (ScriptSyscallFunc) func_ov002_0211ea8c, (ScriptSyscallFunc) func_ov002_0211eaa0,
    (ScriptSyscallFunc) func_ov002_0211eab4, (ScriptSyscallFunc) func_ov002_0211ead4,
    (ScriptSyscallFunc) func_ov002_0211eaec, (ScriptSyscallFunc) func_ov002_0211eb20,
    (ScriptSyscallFunc) func_ov002_0211eb3c, (ScriptSyscallFunc) func_ov002_0211eb10,
};

s32 func_ov002_0211d97c(s32 *a0) {
    gSaveData.GetSaveValue_inline()->mUnk_1dfe = *a0;
    return 0;
}

s32 func_ov002_0211d9a4(void) {
    return gSaveData.GetSaveValue_inline()->mUnk_1dff;
}

s32 func_ov002_0211d9c4(s32 *a0) {
    gSaveData.GetSaveValue_inline()->mUnk_1dff = *a0;
    return 0;
}

s32 func_ov002_0211d9ec(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = gSaveData.mBlock;
    v2 = gSaveData.mWordOffset;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x80;
    return 0;
}

s32 func_ov002_0211da10(s32 *a0) {
    gSaveData.GetSaveValue_inline()->mUnk_18c4 = *a0;
    return 0;
}

s32 func_ov002_0211da38(void) {
    return gSaveData.mBlock->mUnk_18c4[gSaveData.mWordOffset].mUnk_00;
}

s32 func_ov002_0211da58(void) {
    return gSaveData.mBlock->mUnk_1def[gSaveData.mWordOffset].mUnk_00;
}

s32 func_ov002_0211da78(void) {
    return gFieldContext->GetPlayerCount();
}

CFieldPlayer *func_ov002_0211da90(s32 a0) {
    return gFieldContext->GetPlayer(a0);
}

s32 func_ov002_0211dab4(CFieldWildPokemon **a0, s32 a1) {
    PokeParam *v1;
    s32 v3;
    s32 v2;

    v1 = (*a0)->mPokeParam;
    v2 = v1->mWaitRandomFrameCount;
    v3 = v1->mWaitFrameCount;
    if (v2 != 0) {
        v2 = MATH_Rand16_i(&gRandContext, v2);
    }
    return v3 + v2;
}

s32 func_ov002_0211db14(struct Unkov002_0211db14Z *a0) {
    CFieldWildPokemon *v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v1 != 0) {
        v1->SetActKind(v2);
    }
    return 0;
}

s32 func_ov002_0211db38(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    return v1 ? v1->mActKind : 0;
}

s32 func_ov002_0211db4c(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    return v1 ? v1->mStartActKind : 0;
}

s32 func_ov002_0211db60(struct Unkov002_0211db60Z *a0) {
    a0->mUnk_00->SetFacingAngle((u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211db80(CFieldWildPokemon **a0) {
    return (*a0)->mFacingAngle;
}

s32 func_ov002_0211db90(struct Unkov002_0211de58 *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    v1->StartWait(a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211dbb0(struct Unkov002_0211dbb0 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;
    Vec2 sp0;

    v1 = a0->mUnk_00;
    s32 tV4 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    sp0.mX = a0->mUnk_04;
    sp0.mY = tV4;
    if (v1) {
        v1->SetFacingMode(1, 0);
        v1->SetAnim(2, 0);
        v1->StartMoveByFrames(&sp0, v2);
    }
    return 0;
}

s32 func_ov002_0211dc1c(struct Unkov002_0211dbb0 *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    func_ov002_0211dbb0(a0);
    v1->StartAction(POKEMON_ACTION_SHORT_JUMP);
    return 0;
}

struct Unkov002_0211dc44 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211dc44(struct Unkov002_0211dc44 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = (v2 << 0xc) - (v1->mHeightMotion.mBaseHeight + v1->mHeightMotion.mOffset);
    v4 = v1->mPokeParam->mGravity;
    v1->mHeightMotion.StartFall(v2 << 0xc, FX_Sqrt((((s64) v3 << 0xc) / v4)) >> 0xc);
    v1->StartAction(POKEMON_ACTION_FALL);
    return 0;
}

s32 func_ov002_0211dcb4(struct Unkov002_0211dcb4 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;
    Vec2 sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08;
    sp0.mX = a0->mUnk_04;
    sp0.mY = v2;
    if (v1) {
        v1->SetFacingMode(1, 0);
        v1->SetAnim(2, 0);
        v1->MoveToPoint(&sp0);
    }
    return 0;
}

s32 func_ov002_0211dd18(struct Unkov002_0211dbb0 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;
    Vec2 sp0;

    v1 = a0->mUnk_00;
    s32 tV4 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    sp0.mX = a0->mUnk_04;
    sp0.mY = tV4;
    if (v1) {
        v1->SetFacingMode(1, 0);
        v1->StartMoveToPointAtSpeed(&sp0, v2);
    }
    return 0;
}

s32 func_ov002_0211dd74(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    if (v1) {
        v1->StartWait(0);
    }
    return 0;
}

s32 func_ov002_0211dd9c(struct Unkov002_0211de58 *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    if (v1) {
        v1->StartWaitFacing((u16) a0->mUnk_04);
    }
    return 0;
}

struct Unkov002_0211ddd0 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211ddd0(struct Unkov002_0211ddd0 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;
    CActor *v3;
    Vec2 *v4;
    Vec2 *v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v2 < 0) {
        return 0;
    }
    v3 = func_ov002_0211da90(v2);
    if (v3 && v3->mEnabled != 0) {
        v4 = v1->GetPosition();
        v5 = v3->GetPosition();
        v1->StartWaitFacing(FX_Atan2Idx(v5->mY - v4->mY, v5->mX - v4->mX));
    }
    return 0;
}

s32 func_ov002_0211de58(struct Unkov002_0211de58 *a0) {
    a0->mUnk_00->ShowIconForCode(a0->mUnk_04 & 0xff);
    return 0;
}

void func_ov002_0211de74(CFieldWildPokemon **a0) {
    (*a0)->IsActionDone();
}

s32 func_ov002_0211de84(CFieldWildPokemon **a0, s32 a1) {
    Vec2 *v14;
    u16 v15;

    CFieldWildPokemon *v1 = *a0;
    if (MATH_Rand16_i(&gRandContext, 2) == 1) {
        v1->StartWait(func_ov002_0211dab4(a0, a1));
        return 0;
    }
    s32 v5 = v1->mPokeParam->mRoamRadius;
    Unk020031acB sp0(v1->mRoamCenter);
    if (v5 != 0) {
        sp0.mX += (MATH_Rand16_i(&gRandContext, v5 << 1) - v5) << 0xc;
        sp0.mY += (MATH_Rand16_i(&gRandContext, v5 << 1) - v5) << 0xc;
    }
    v14 = v1->GetPosition();
    v15 = FX_Atan2Idx(sp0.mY - v14->mY, sp0.mX - v14->mX);
    v1->mMoveAngle = v15;
    v1->SetFacingAngle(v15);
    v1->StartMoveToPointAtSpeed(&sp0, v1->mPokeParam->mMoveSpeed);
    return 0;
}

s32 func_ov002_0211dfe0(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->StartAction(POKEMON_ACTION_ANIM_SEQUENCE);
    return 0;
}

s32 func_ov002_0211e000(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->StartAim(v1->mTargetPlayerIndex);
    return 0;
}

s32 func_ov002_0211e024(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->StartChargeAtPlayer(v1->mTargetPlayerIndex);
    return 0;
}

s32 func_ov002_0211e048(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->StartJumpToPlayer(v1->mTargetPlayerIndex);
    return 0;
}

s32 func_ov002_0211e06c(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->StartJumpAttackAtPlayer(v1->mTargetPlayerIndex);
    return 0;
}

s32 func_ov002_0211e090(struct Unkov002_0211dcb4 *a0) {
    CFieldWildPokemon *v1;
    Vec2 sp0;

    v1 = a0->mUnk_00;
    v1->mTargetPlayerIndex = -1;
    s32 tV4 = a0->mUnk_08;
    sp0.mX = a0->mUnk_04;
    sp0.mY = tV4;
    v1->StartJumpToPoint(&sp0);
    return 0;
}

s32 func_ov002_0211e0d0(struct Unkov002_0211dcb4 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v1->mTargetPlayerIndex = -1;
    v2 = a0->mUnk_08;
    v1->mTargetPosition.mX = a0->mUnk_04;
    v1->mTargetPosition.mY = v2;
    v1->StartAction(POKEMON_ACTION_JUMP_ATTACK);
    return 0;
}

s32 func_ov002_0211e108(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->StartAction(POKEMON_ACTION_RUNAWAY);
    return 0;
}

s32 func_ov002_0211e128(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->StartAction(POKEMON_ACTION_FLEE_WATCH);
    return 0;
}

s32 func_ov002_0211e148(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->StartAction(POKEMON_ACTION_WANDER);
    return 0;
}

s32 func_ov002_0211e168(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->mMover.StartMoveByFrames_inline();
    v1->StartAngleAnimAtPlayer(v1->mTargetPlayerIndex);
    return 0;
}

s32 func_ov002_0211e1a0(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->mMover.StartMoveByFrames_inline();
    v1->StartSkillAtPlayer(v1->mTargetPlayerIndex);
    return 0;
}

s32 func_ov002_0211e1d8(struct Unkov002_0211dcb4 *a0) {
    CFieldWildPokemon *v1;
    Vec2 sp0;

    v1 = a0->mUnk_00;
    v1->mMover.StartMoveByFrames_inline();
    s32 tV6 = a0->mUnk_08;
    sp0.mX = a0->mUnk_04;
    sp0.mY = tV6;
    v1->StartAngleAnimAtPoint(&sp0);
    return 0;
}

s32 func_ov002_0211e224(struct Unkov002_0211dcb4 *a0) {
    CFieldWildPokemon *v1;
    Vec2 sp0;

    v1 = a0->mUnk_00;
    v1->mMover.StartMoveByFrames_inline();
    s32 tV6 = a0->mUnk_08;
    sp0.mX = a0->mUnk_04;
    sp0.mY = tV6;
    v1->StartSkillAtPoint(&sp0);
    return 0;
}

s32 func_ov002_0211e270(struct Unkov002_0211de58 *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    v1->mMover.StartMoveByFrames_inline();
    v1->StartAngleAnim((u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211e2b0(struct Unkov002_0211de58 *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    v1->mMover.StartMoveByFrames_inline();
    v1->StartSkillAtAngle((u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211e2f0(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->mMover.StartMoveByFrames_inline();
    v1->StartAction(POKEMON_ACTION_FLY_BY);
    return 0;
}

void func_ov002_0211e324(struct Unkov002_0211dcb4 *a0) {
    Vec2 *v4;
    s32 v2;
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    v4 = v1->GetPosition();
    ComputeApproxLength(v4->mX - v2, v4->mY - v3);
}

void func_ov002_0211e350(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;
    PokeParam *v2;

    v1 = *a0;
    v2 = v1->mPokeParam;
    v1->FindPlayerInSightFromSelf(v2->mSightRange << 0xc, v2->mSightAngle, &v1->mRoamCenter, v2->mTargetRadius << 0xc);
}

void func_ov002_0211e384(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;
    s32 v3;
    s32 v4;

    v1 = *a0;
    PokeParam *v2 = v1->mPokeParam;
    v3 = v2->mSightAngle;
    v4 = v2->mSightRange;
    v1->FindPlayerInSightFromSelf(v4 << 0xc, v3, v1->GetPosition(), v2->mTargetRadius << 0xc);
}

void func_ov002_0211e3cc(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;
    s32 v3;
    s32 v4;

    v1 = *a0;
    v3 = v1->mPokeParam->mSightAngle;
    v4 = v1->mPokeParam->mSightRange;
    v1->FindPlayerInSightFromEffect(v4 << 0xc, v3, v1->GetPosition(), v1->mPokeParam->mTargetRadius << 0xc);
}

void func_ov002_0211e414(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;
    PokeParam *v2;

    v1 = *a0;
    v2 = v1->mPokeParam;
    v1->FindPlayerInSightFromSelf(v2->mNearRange << 0xc, v2->mNearAngle, &v1->mRoamCenter, v2->mTargetRadius << 0xc);
}

void func_ov002_0211e448(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;
    PokeParam *v2;

    v1 = *a0;
    v2 = v1->mPokeParam;
    v1->FindPlayerInSightFromSelf(v2->mUnk_20 << 0xc, v2->mNearAngle, &v1->mRoamCenter, v2->mTargetRadius << 0xc);
}

void func_ov002_0211e47c(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;
    PokeParam *v2;

    v1 = *a0;
    v2 = v1->mPokeParam;
    v1->FindPlayerInSightFromSelf(v2->mSightRange << 0xc, 0, &v1->mRoamCenter, v2->mTargetRadius << 0xc);
}

void func_ov002_0211e4b0(void) {
    gSaveData.func_0205e3f8();
}

s32 func_ov002_0211e4c4(struct Unkov002_0211de58 *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    v1->SetAnim(a0->mUnk_04, 0);
    return 0;
}

struct Unkov002_0211e4e8 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_0211e4e8(struct Unkov002_0211e4e8 *a0) {
    CFieldWildPokemon *v1;
    CActor *v2;
    Vec2 *v3;
    Vec2 *v4;

    v1 = a0->mUnk_00;
    v2 = func_ov002_0211da90(a0->mUnk_04);
    v3 = v1->GetPosition();
    v4 = v2->GetPosition();
    ComputeApproxLength(v4->mX - v3->mX, v4->mY - v3->mY);
}

struct Unkov002_0211e540 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_0211e540(struct Unkov002_0211e540 *a0) {
    CFieldWildPokemon *v1;
    CActor *v2;
    Vec2 *v3;
    Vec2 *v4;

    v1 = a0->mUnk_00;
    v2 = func_ov002_0211da90(a0->mUnk_04);
    v3 = v1->GetPosition();
    v4 = v2->GetPosition();
    FX_Atan2Idx(v4->mY - v3->mY, v4->mX - v3->mX);
}

s32 func_ov002_0211e590(s32 *a0) {
    CActor *v1;

    v1 = func_ov002_0211da90(*a0);
    return v1->GetPosition()->mX;
}

s32 func_ov002_0211e5b0(s32 *a0) {
    CActor *v1;

    v1 = func_ov002_0211da90(*a0);
    return v1->GetPosition()->mY;
}

s32 func_ov002_0211e5d0(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    return v1->GetPosition()->mX;
}

s32 func_ov002_0211e5ec(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    return v1->GetPosition()->mY;
}

s32 func_ov002_0211e608(struct Unkov002_0211e608Y *a0) {
    a0->mUnk_00->mUnk_bc4 = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211e618(CFieldWildPokemon **a0) {
    return (*a0)->mTargetPlayerIndex;
}
