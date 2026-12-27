#include "main/code_02053858.h"
#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020db61c.h"
#include "fixed_arctangent.h"
#include "main/code_02012fe8.h"
#include "fixed_vector_math.h"
#include "fx_mtx44.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02013b3c.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0211e628.h"
#include "ov002/code_020fb254.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020fe19c.h"
#include "main/code_020528fc.h"
#include "ov002/code_020feddc.h"
#include "types.h"
#include "code_02070df0.h"
#include "ov002/code_020d9e58.h"
#include "code_02070dfc.h"

extern class FieldEnemyStateManage gFieldEnemyStateManage;

extern class FieldEnemyStateManage gFieldEnemyStateManage;

CFieldWildPokemon::CFieldWildPokemon() {
    func_v4();
    mUnk_c04 = NULL;
}

CFieldWildPokemon::~CFieldWildPokemon() {
    if (mUnk_c04) {
        delete mUnk_c04;
        mUnk_c04 = NULL;
    }
}

void CFieldWildPokemon::ResetScriptAndParam() {
    mUnk_864 = NULL;
    mUnk_868 = NULL;
    mUnk_86c.Init(mUnk_890, 0x80);
    mUnk_bd2 = -1;
    mPokeParam = gPokeParamTable.GetEntry(mPokemonId);
    mUnk_1020 = 0;
}

void CFieldWildPokemon::func_v4() {
    mUnk_bbc = 0;
    mUnk_7fc = 0xc000;
    mUnk_800 = 0x90000;
    mUnk_bc5 = 7;
    mUnk_bc8 = 0;
    mPokeParam = NULL;
    mUnk_c00 = 1;
    mUnk_7dc = mUnk_7dc | 2;
    mUnk_bd3 = -1;
    mUnk_a9c = NULL;
}

void CFieldWildPokemon::ApplyPokeParam() {
    CActor *child;

    mMoveSpeed = mPokeParam->mMoveSpeed;
    if (mPokeParam->mSecondBehavior != 5) {
        return;
    }
    child = &mUnk_5e0;
    child->Disable();
}

void CFieldWildPokemon::CreateAttachedSkill() {
    CPokemonSkill *oldSkill;
    CFieldContext *context;

    if (mPokeParam->mFieldActorKind != 1) {
        return;
    }
    oldSkill = mUnk_c04;
    context = gFieldContext;
    if (oldSkill) {
        delete oldSkill;
        mUnk_c04 = NULL;
    }
    mUnk_c04 = new CPokemonSkill;
    mUnk_c04->Init(8, &context->mSkillDataManage);
    mUnk_c04->LoadSkill(0x5c);
    mUnk_c04->StartNow(this, 0);
    mUnk_c04->mSortOffsetY = -0x12c;
}

BOOL CFieldWildPokemon::SetActScript(struct ScriptBlock *script) {
    BOOL wasSet;

    if (script == NULL) {
        wasSet = FALSE;
    } else {
        mUnk_864 = script;
        wasSet = TRUE;
    }
    return wasSet;
}

BOOL CFieldWildPokemon::SetHideScript(struct ScriptBlock *script) {
    BOOL wasSet;

    if (script == NULL) {
        wasSet = FALSE;
    } else {
        mUnk_868 = script;
        wasSet = TRUE;
    }
    return wasSet;
}

void CFieldWildPokemon::func_v2(s32 elapsedFrames) {
    if ((gFieldContext->GetActiveFlags() & 0x100000) == 0) {
        CallActScript();
    }
    UpdateAction(elapsedFrames);
}

void CFieldWildPokemon::func_v3() {
    if (mPokeParam->mFieldActorKind == 1) {
        mUnk_c04->Draw();
    }
    if (IsShown() == 0) {
        return;
    }
    CFieldActor::func_v3();
}

s32 CFieldWildPokemon::IsShown() {
    return mUnk_bd1;
}

void CFieldWildPokemon::UpdateAction(s32 elapsedFrames) {
    CFieldContext *context;
    BOOL v2;
    s32 afterTimer;
    s32 actionState;
    BOOL keepsAnimMoving;
    BOOL keepsAnimStanding;
    BOOL keepsAnimOther;
    CPokemonSkill *actionSkill;

    context = gFieldContext;
    if ((context->GetActiveFlags() & 0x100000) != 0) {
        v2 = (mUnk_7dc & 0x40) != 0;
        if (v2 == 0) {
            return;
        }
    }
    afterTimer = mUnk_bcc;
    if (afterTimer > 0) {
        mUnk_bcc = afterTimer - 1;
    }
    actionState = mActionState;
    switch (actionState) {
        case 2:
        case 4:
            keepsAnimMoving = (mUnk_7dc & 4) != 0;
            if (keepsAnimMoving == 0) {
                func_v5(2, 0);
            }
            break;
        case 1:
            keepsAnimStanding = (mUnk_7dc & 4) != 0;
            if (keepsAnimStanding == 0) {
                func_v5(1, 0);
            }
            break;
        case 3:
            keepsAnimOther = (mUnk_7dc & 4) != 0;
            if (keepsAnimOther == 0) {
                func_v5(1, 0);
            }
            break;
        case 0x11:
            UpdateJumpToTarget(elapsedFrames);
            break;
        case 0xa:
            UpdateJumpAttack(elapsedFrames);
            break;
        case 5:
            UpdateAnimSequence(elapsedFrames);
            break;
        case 0xf:
            UpdateAimAnim(elapsedFrames);
            break;
        case 6:
            UpdateChargeAttack(elapsedFrames);
            break;
        case 7:
        case 8:
        case 0x12:
            UpdateRunaway(elapsedFrames);
            break;
        case 0x10:
            UpdateAngleAnim(elapsedFrames);
            break;
        case 9:
            UpdateSkillAttack(elapsedFrames);
            break;
        case 0xb:
            UpdateShortJump(elapsedFrames);
            break;
        case 0xc:
            UpdateFallAttack(elapsedFrames);
            break;
        case 0xd:
            UpdateFlyByAttack(elapsedFrames);
            break;
    }
    CFieldPokemon::func_v2(elapsedFrames);
    if (mPokeParam->mFieldActorKind == 1) {
        mUnk_c04->Update(elapsedFrames);
    }
    actionSkill = &mUnk_c08;
    actionSkill->Update(elapsedFrames);
    if ((context->GetActiveFlags() & 0x100000) != 0) {
        return;
    }
    CheckSkillHitPlayer();
}

void CFieldWildPokemon::CheckSkillHitPlayer() {
    CFieldContext *context;
    CFieldPlayer *player;
    Vec2 *playerPoint;
    CActorEffectPokemonSkill *effect;
    CPokemonSkill *skill;
    Vec2 *effectPosition;
    Vec2 *playerPosition;
    Vec2 knockback;
    struct UnkS32x3 playerCircle;

    context = gFieldContext;
    player = context->GetPlayer(-1);
    playerPoint = player->GetPosition();
    playerCircle.mUnk_00 = playerPoint->mX;
    playerCircle.mUnk_04 = playerPoint->mY;
    playerCircle.mUnk_08 = player->mUnk_800;
    effect = FindHitSkillEffect(&mUnk_c08, &playerCircle);
    if (!effect) {
        skill = mUnk_c04;
        if (skill != NULL) {
            effect = FindHitSkillEffect(skill, &playerCircle);
        }
    }
    if (!effect) {
        return;
    }
    effectPosition = effect->GetPosition();
    playerPosition = player->GetPosition();
    knockback.mX = playerPosition->mX - effectPosition->mX;
    knockback.mY = playerPosition->mY - effectPosition->mY;
    NormalizeVector(&knockback);
    if (player->func_v34(knockback.mX, knockback.mY, 0x14, mPokeParam->mAttackDamage, 0x1e, 0x10) == 0) {
        return;
    }
    gSoundManager.StartSeqArc(0x1d);
}

void CFieldWildPokemon::CallActScript() {
    s32 act;
    struct ScriptBlock *script;
    char *functionName;

    if (mUnk_864 == NULL) {
        return;
    }
    if (mUnk_86c.ExecInstructions(0xfffff) != 2) {
        return;
    }
    act = mUnk_ba8;
    script = mUnk_864;
    switch (act) {
        case 0:
        default:
            functionName = "actNone";
            break;
        case 1:
            functionName = "actNormal";
            break;
        case 2:
            functionName = "actAttack";
            break;
        case 3:
            functionName = "actEscape";
            break;
        case 4:
            functionName = "actChase";
            break;
        case 5:
            functionName = "actFear";
            break;
        case 6:
            script = mUnk_868;
            functionName = "actHide";
            break;
        case 7:
            script = mUnk_868;
            functionName = "actAppear";
            break;
    }
    *--mUnk_86c.mStackTop = (s32) this;
    mUnk_86c.StartNamedFunction(script, functionName);
    mUnk_86c.ExecInstructions(0xfffff);
}

BOOL CFieldWildPokemon::CallActScriptInit() {
    struct ScriptBlock *script;

    if (mUnk_864 == NULL) {
        return FALSE;
    }
    if (mUnk_86c.ExecInstructions(0xfffff) == 2) {
        script = mUnk_864;
        *--mUnk_86c.mStackTop = (s32) this;
        if (mUnk_86c.StartNamedFunction(script, "init") == 0) {
            return FALSE;
        }
        mUnk_86c.ExecInstructions(0xfffff);
        return TRUE;
    }
    return FALSE;
}

BOOL CFieldWildPokemon::CallHideScriptInit() {
    struct ScriptBlock *script;

    if (mUnk_868 == NULL) {
        return FALSE;
    }
    if (mUnk_86c.ExecInstructions(0xfffff) == 2) {
        script = mUnk_868;
        *--mUnk_86c.mStackTop = (s32) this;
        if (mUnk_86c.StartNamedFunction(script, "init") == 0) {
            return FALSE;
        }
        mUnk_86c.ExecInstructions(0xfffff);
        return TRUE;
    }
    return FALSE;
}

void CFieldWildPokemon::UpdateAnimSequence(s32 elapsedFrames) {
    CFieldContext *context;
    s32 timer;
    s32 timeLeft;
    s32 actionStep;
    PokeParam *startParam;
    s32 startAnim;
    s32 mainAnim;
    s32 endAnim;
    s32 startTimer;
    PokeParam *mainParam;
    s32 nextMainAnim;
    s32 nextEndAnim;
    s32 mainTimer;
    s32 lastAnim;
    s32 endTimer;

    context = gFieldContext;
    context->GetPlayer(-1);
    timer = mUnk_bc8;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mUnk_bc8 = timeLeft;
        if (timeLeft <= 0) {
            mUnk_bc8 = 0;
        }
    }
    actionStep = mUnk_bc5;
    switch (actionStep) {
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 0:
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            startParam = mPokeParam;
            startAnim = startParam->mStartAnim;
            if (startAnim >= 0) {
                func_v5(8 << startAnim, 0);
                mUnk_bc5 = 1;
                mUnk_bc8 = mPokeParam->mStartFrameCount;
                return;
            }
            mainAnim = startParam->mMainAnim;
            if (mainAnim >= 0) {
                func_v5(8 << mainAnim, 0);
                mUnk_bc5 = 2;
                mUnk_bc8 = mPokeParam->mMainFrameCount;
                return;
            }
            endAnim = startParam->mEndAnim;
            if (endAnim < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << endAnim, 0);
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            break;
        case 1:
            startTimer = mUnk_bc8;
            if (startTimer < 0) {
                return;
            }
            if (startTimer != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            mainParam = mPokeParam;
            nextMainAnim = mainParam->mMainAnim;
            if (nextMainAnim >= 0) {
                func_v5(8 << nextMainAnim, 0);
                mUnk_bc5 = 2;
                mUnk_bc8 = mPokeParam->mMainFrameCount;
                return;
            }
            nextEndAnim = mainParam->mEndAnim;
            if (nextEndAnim < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << nextEndAnim, 0);
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            break;
        case 2:
            func_ov002_020ff110(0, 1);
            mainTimer = mUnk_bc8;
            if (mainTimer < 0) {
                return;
            }
            if (mainTimer != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            lastAnim = mPokeParam->mEndAnim;
            if (lastAnim < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << lastAnim, 0);
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            break;
        case 3:
            endTimer = mUnk_bc8;
            if (endTimer < 0) {
                return;
            }
            if (endTimer != 0) {
                return;
            }
            if (func_ov002_020fe7b8() != 0) {
                mUnk_bc5 = 7;
            }
            break;
    }
}

static inline Unk020031acB Sub2bd(const Vec2 &a, const Vec2 &b) {
    s32 x = a.mX - b.mX;
    s32 y = a.mY - b.mY;
    return Unk020031acB(x, y);
}

void CFieldWildPokemon::UpdateJumpToTarget(s32 elapsedFrames) {
    CFieldContext *context = gFieldContext;
    CFieldPlayer *player = context->GetPlayer(mUnk_bc4);
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= elapsedFrames;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0: {
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 1;
            mUnk_bc8 = mPokeParam->mStartFrameCount;
            if (mPokeParam->mSecondBehavior == 5) {
                EnvEffectParams effectParams __attribute__((aligned(4)));
                effectParams.mEffectId = 0xf;
                Vec2 *p = GetPosition();
                effectParams.mPosition.mX = p->mX;
                effectParams.mPosition.mY = p->mY;
                gEnvEffectManage.SpawnEffect(&effectParams);
                ShowShadow();
            }
            s32 k = mPokeParam->mStartAnim;
            if (k >= 0) {
                func_v5(8 << k, 0);
            } else {
                func_v5(2, 0);
            }
            Vec2 toTarget;
            if (mUnk_bc4 < 0) {
                Vec2 *me = GetPosition();
                Vec2 *from = &mUnk_bac;
                toTarget = Sub2bd(*from, *me);
            } else {
                Vec2 *me = GetPosition();
                Vec2 *to = player->GetPosition();
                toTarget = Sub2bd(*to, *me);
            }
            u16 angle = FX_Atan2Idx(toTarget.mY, toTarget.mX);
            SetFacingMode(1, NULL);
            SetFacingAngle(angle);
            break;
        }
        case 1: {
            if (mUnk_bc8 < 0 || mUnk_bc8 != 0 || func_ov002_020fe7b8() == 0) {
                return;
            }
            Vec2 to;
            if (mUnk_bc4 < 0) {
                Vec2 *p = &mUnk_bac;
                to = *p;
            } else {
                Vec2 *p = player->GetPosition();
                to.mX = p->mX;
                to.mY = p->mY;
            }
            mUnk_bc8 = mPokeParam->mMainFrameCount;
            mUnk_bc5 = 7;
            mHeightMotion.StartJump(FX_Mul(mUnk_bc8 / 2 * (mUnk_bc8 / 2) << 0xc, 0x199), mUnk_bc8, 0);
            mMover.StartMoveByFrames(&to, mUnk_bc8);
            s32 k = mPokeParam->mMainAnim;
            if (k >= 0) {
                func_v5(8 << k, 0);
                return;
            }
            func_v5(2, 0);
            break;
        }
        case 7:
            break;
    }
}

void CFieldWildPokemon::UpdateJumpAttack(s32 elapsedFrames) {
    CFieldContext *context = gFieldContext;

    context->GetPlayer(mUnk_bc4);
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= elapsedFrames;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0:
            mUnk_bc8 = mPokeParam->mMainFrameCount;
            mUnk_bc5 = 2;
            mHeightMotion.StartJump(FX_Mul(mUnk_bc8 / 2 * (mUnk_bc8 / 2) << 0xc, mPokeParam->mGravity), mUnk_bc8, 0);
            mMover.StartMoveByFrames(&mUnk_bac, mUnk_bc8);
        case 2:
            if (func_ov002_020e9be0_inline(0x10)) {
                mUnk_bc8 = 10;
                mHeightMotion.ReverseJump();
                mUnk_bc5 = 6;
                UpdateJumpAttack_inline(mPokeParam->mMainAnim, 2);
                SetFacingMode(0, NULL);
                mMover.StartMoveByFrames_inline();
                break;
            }
            for (s32 i = 0; i < context->GetPlayerCount(); i++) {
                func_ov002_020ff110(i, mPokeParam->mAttackDamage);
            }
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 != 0) {
                break;
            }
            if (func_ov002_020fe7b8() == 0) {
                break;
            }
            mMover.StartMoveByFrames_inline();
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            if (mPokeParam->mSecondBehavior == 5) {
                EnvEffectParams effectParams;
                effectParams.mEffectId = 0xf;
                Vec2 *p = GetPosition();
                effectParams.mPosition.mX = p->mX;
                effectParams.mPosition.mY = p->mY;
                gEnvEffectManage.SpawnEffect(&effectParams);
                mUnk_5e0.Disable();
            }
            UpdateJumpAttack_inline(mPokeParam->mEndAnim, 2);
            break;
        case 6:
            mMover.StartAngleMove(mFacingAngle + 0x8000, mPokeParam->mAttackSpeed);
            if (mHeightMotion.func_ov002_020e71a8_inline()) {
                break;
            }
            SpawnFloorEffect();
            mMover.StartMoveByFrames_inline();
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            if (mPokeParam->mSecondBehavior == 5) {
                EnvEffectParams effectParams __attribute__((aligned(4)));
                effectParams.mEffectId = 0xf;
                Vec2 *p = GetPosition();
                effectParams.mPosition.mX = p->mX;
                effectParams.mPosition.mY = p->mY;
                gEnvEffectManage.SpawnEffect(&effectParams);
            }
            UpdateJumpAttack_inline(mPokeParam->mEndAnim, 1);
            break;
        case 3:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 != 0) {
                break;
            }
            if (func_ov002_020fe7b8() == 0) {
                break;
            }
            mUnk_bc8 = mPokeParam->mAfterFrameCount;
            mUnk_bc5 = 4;
            break;
        case 4:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 7;
            }
            break;
        case 1:
        case 5:
        case 7:
            break;
    }
}

void CFieldWildPokemon::UpdateAimAnim(s32 elapsedFrames) {
    CFieldContext *context;
    s32 timer;
    CFieldPlayer *player;
    s32 timeLeft;
    s32 actionStep;
    s32 startAnim;
    Vec2 *position;
    Vec2 *playerPosition;
    Vec2 *aimPosition;
    Vec2 *aimPlayerPosition;
    s32 mainAnim;

    context = gFieldContext;
    player = context->GetPlayer(mUnk_bc4);
    timer = mUnk_bc8;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mUnk_bc8 = timeLeft;
        if (timeLeft <= 0) {
            mUnk_bc8 = 0;
        }
    }
    actionStep = mUnk_bc5;
    switch (actionStep) {
        case 0:
            mUnk_bc5 = 1;
            mUnk_bc8 = mPokeParam->mStartFrameCount;
            startAnim = mPokeParam->mStartAnim;
            if (startAnim >= 0) {
                func_v5(8 << startAnim, 0);
            } else {
                func_v5(2, 0);
            }
            position = GetPosition();
            playerPosition = player->GetPosition();
            SetFacingAngle(FX_Atan2Idx(playerPosition->mY - position->mY, playerPosition->mX - position->mX));
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            SetFacingMode(1, NULL);
            break;
        case 1:
            aimPosition = GetPosition();
            aimPlayerPosition = player->GetPosition();
            SetFacingAngle(
                FX_Atan2Idx(aimPlayerPosition->mY - aimPosition->mY, aimPlayerPosition->mX - aimPosition->mX));
            if (mUnk_bc8 > 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            mUnk_bc8 = mPokeParam->mMainFrameCount;
            mUnk_bc5 = 7;
            mainAnim = mPokeParam->mMainAnim;
            if (mainAnim >= 0) {
                func_v5(8 << mainAnim, 0);
                return;
            }
            func_v5(2, 0);
            break;
        case 7:
            break;
    }
}

#pragma opt_propagation off
void CFieldWildPokemon::UpdateChargeAttack(s32 elapsedFrames) {
    CFieldContext *context;
    s32 timer;
    s32 timeLeft;
    s32 knockEndAnim;
    s32 endTimer;
    s32 afterTimer;
    s32 mainAnim;
    s32 playerIndex;
    s32 endAnim;

    context = gFieldContext;
    context->GetPlayer(mUnk_bc4);
    timer = mUnk_bc8;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mUnk_bc8 = timeLeft;
        if (timeLeft <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0:
            mUnk_bc8 = mPokeParam->mMainFrameCount;
            mUnk_bc5 = 2;
            StartMoveBySpeed(&mUnk_bac, mPokeParam->mAttackSpeed);
        case 2:
            BOOL isBlocked = (mUnk_7dc & 0x10) != 0;
            if (isBlocked) {
                s32 jumpFrames = 0xa;
                mUnk_bc8 = jumpFrames;
                s32 halfSquared = jumpFrames / 2;
                halfSquared = halfSquared * halfSquared;
                mHeightMotion.StartJump(MUL_FIXED12_ROUNDED(halfSquared << 0xc, mPokeParam->mGravity), jumpFrames, 0);
                mUnk_bc5 = 6;
                mainAnim = mPokeParam->mMainAnim;
                if (mainAnim >= 0) {
                    func_v5(8 << mainAnim, 0);
                } else {
                    func_v5(2, 0);
                }
                SetFacingMode(0, NULL);
                mMover.mMoveKind = 6;
                mMover.mMoveFrames = 0;
                mMover.mMoveFrameCount = 0;
                return;
            }
            for (playerIndex = 0; playerIndex < context->GetPlayerCount(); playerIndex++) {
                func_ov002_020ff110(playerIndex, mPokeParam->mAttackDamage);
            }
            if ((mPokeParam->mAttackSpeed == 0 ? mUnk_bc8 <= 0 : IsMoving() == 0) == 0) {
                return;
            }
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            endAnim = mPokeParam->mEndAnim;
            if (endAnim >= 0) {
                func_v5(8 << endAnim, 0);
                return;
            }
            func_v5(1, 0);
            break;
        case 6:
            mMover.StartAngleMove(mFacingAngle + 0x8000, mPokeParam->mAttackSpeed);
            BOOL isInAir = (mHeightMotion.mFlags & 0x80000000) != 0;
            if (!isInAir) {
                mMover.mMoveKind = 6;
                mMover.mMoveFrames = 0;
                mMover.mMoveFrameCount = 0;
                mUnk_bc5 = 3;
                mUnk_bc8 = mPokeParam->mEndFrameCount;
                knockEndAnim = mPokeParam->mEndAnim;
                if (knockEndAnim >= 0) {
                    func_v5(8 << knockEndAnim, 0);
                } else {
                    func_v5(2, 0);
                }
            }
        case 3:
            endTimer = mUnk_bc8;
            if (endTimer < 0) {
                return;
            }
            if (endTimer != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            mUnk_bc8 = mPokeParam->mAfterFrameCount;
            mUnk_bc5 = 4;
            func_v5(1, 0);
            return;
        case 4:
            afterTimer = mUnk_bc8;
            if (afterTimer < 0) {
                return;
            }
            if (afterTimer == 0) {
                mUnk_bc5 = 7;
            }
            return;
        case 1:
        case 5:
        case 7:
            break;
    }
}
#pragma opt_propagation reset

void CFieldWildPokemon::UpdateAngleAnim(s32 elapsedFrames) {
    s32 timer;
    s32 timeLeft;
    s32 actionStep;
    PokeParam *startParam;
    s32 startAnim;
    s32 endAnim;
    s32 startTimer;
    PokeParam *mainParam;
    s32 lastAnim;

    timer = mUnk_bc8;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mUnk_bc8 = timeLeft;
        if (timeLeft <= 0) {
            mUnk_bc8 = 0;
        }
    }
    actionStep = mUnk_bc5;
    switch (actionStep) {
        case 0:
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            startParam = mPokeParam;
            startAnim = startParam->mStartAnim;
            if (startAnim >= 0) {
                func_v5(8 << startAnim, 0);
                mUnk_bc5 = 1;
                mUnk_bc8 = mPokeParam->mStartFrameCount;
            } else if (startParam->mMainAnim >= 0) {
                func_v5(8 << startAnim, 0);
                mUnk_bc5 = 1;
                mUnk_bc8 = mPokeParam->mStartFrameCount;
            } else {
                endAnim = startParam->mEndAnim;
                if (endAnim < 0) {
                    mUnk_bc5 = 7;
                } else {
                    func_v5(8 << endAnim, 0);
                    mUnk_bc5 = 7;
                }
            }
            SetFacingAngle(mUnk_bb4);
            break;
        case 1:
            startTimer = mUnk_bc8;
            if (startTimer < 0) {
                return;
            }
            if (startTimer != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            mainParam = mPokeParam;
            if (mainParam->mMainAnim >= 0) {
                mUnk_bc5 = 7;
                return;
            }
            lastAnim = mainParam->mEndAnim;
            if (lastAnim < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << lastAnim, 0);
            mUnk_bc5 = 7;
            break;
        case 7:
            break;
    }
}

void CFieldWildPokemon::UpdateSkillAttack(s32 elapsedFrames) {
    CFieldContext *context;
    s32 timer;
    s32 timeLeft;
    s32 targetX;
    s32 targetY;
    Vec2 *position;
    s32 endTimer;
    s32 afterTimer;
    s32 mainTimer;
    s32 endAnim;
    Vec2 target;

    context = gFieldContext;
    context->GetPlayer(mUnk_bc4);
    timer = mUnk_bc8;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mUnk_bc8 = timeLeft;
        if (timeLeft <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0:
            func_v5(8 << mPokeParam->mMainAnim, 0);
            targetX = mUnk_bac.mX;
            targetY = mUnk_bac.mY;
            target.mX = targetX;
            target.mY = targetY;
            if (targetX == targetY && targetX == 0) {
                SetFacingAngle(mUnk_bb4);
                CPokemonSkill *angleSkill = &mUnk_c08;
                angleSkill->StartAtAngle(this, mFacingAngle);
            } else {
                position = GetPosition();
                SetFacingAngle(FX_Atan2Idx(target.mY - position->mY, target.mX - position->mX));
                CPokemonSkill *pointSkill = &mUnk_c08;
                pointSkill->StartTowardPointTwin(this, &target);
            }
            mUnk_bc5 = 2;
            mUnk_bc8 = mPokeParam->mMainFrameCount;
        case 2:
            mainTimer = mUnk_bc8;
            if (mainTimer < 0) {
                return;
            }
            if (mainTimer != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            endAnim = mPokeParam->mEndAnim;
            if (endAnim >= 0) {
                func_v5(8 << endAnim, 0);
                return;
            }
            func_v5(1, 0);
            break;
        case 3:
            endTimer = mUnk_bc8;
            if (endTimer < 0) {
                return;
            }
            if (endTimer != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            mUnk_bc8 = mPokeParam->mAfterFrameCount;
            mUnk_bc5 = 4;
            return;
        case 4:
            afterTimer = mUnk_bc8;
            if (afterTimer < 0) {
                return;
            }
            if (afterTimer == 0) {
                mUnk_bc5 = 7;
            }
            return;
        case 1:
        case 5:
        case 6:
        case 7:
        default:
            return;
    }
}

void CFieldWildPokemon::UpdateShortJump(s32 elapsedFrames) {
    s32 timer;
    s32 timeLeft;
    s32 actionStep;
    s32 startTimer;
    s32 jumpFrames;
    s32 halfFrames;
    s32 halfSquared;
    s32 targetX;
    BOOL isInAir;
    s32 endTimer;
    Vec2 target;

    timer = mUnk_bc8;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mUnk_bc8 = timeLeft;
        if (timeLeft <= 0) {
            mUnk_bc8 = 0;
        }
    }
    actionStep = mUnk_bc5;
    switch (actionStep) {
        case 0:
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 1;
            mUnk_bc8 = 0;
            func_v5(2, 0);
            break;
        case 1:
            startTimer = mUnk_bc8;
            if (startTimer < 0) {
                return;
            }
            if (startTimer != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            SetFacingMode(1, NULL);
            mUnk_bc8 = 0x1e;
            mUnk_bc5 = 2;
            jumpFrames = mUnk_bc8;
            halfFrames = jumpFrames / 2;
            halfSquared = halfFrames * halfFrames * 0x1000;
            mHeightMotion.StartJump(FX_Mul(halfSquared, 0x199), jumpFrames, 0);
            targetX = mUnk_bac.mX;
            target.mY = mUnk_bac.mY;
            target.mX = targetX;
            mMover.StartMoveByFrames(&target, mUnk_bc8);
            break;
        case 2:
            isInAir = (mHeightMotion.mFlags & 0x80000000) != 0;
            if (isInAir != 0) {
                return;
            }
            SpawnFloorEffect();
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            break;
        case 3:
            endTimer = mUnk_bc8;
            if (endTimer < 0) {
                return;
            }
            if (endTimer != 0) {
                return;
            }
            if (func_ov002_020fe7b8() != 0) {
                mUnk_bc5 = 7;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            break;
    }
}

void CFieldWildPokemon::UpdateFallAttack(s32 elapsedFrames) {
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= elapsedFrames;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0:
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 1;
            mUnk_bc8 = 0;
            func_v5(2, 0);
            SetFacingMode(1, NULL);
            gSoundManager.StartSeqArc(7);
        case 1:
            if (mUnk_bc8 < 0) {
                return;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 2;
            }
            break;
        case 2:
            func_ov002_020ff110(0, mPokeParam->mAttackDamage);
            BOOL isInAir = (mHeightMotion.mFlags & 0x80000000) != 0;
            if (isInAir != 0) {
                return;
            }
            SpawnFloorEffect();
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 7;
            mUnk_bc8 = 0;
            break;
        case 3:
            if (mUnk_bc8 < 0) {
                return;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 7;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            break;
    }
}

static inline s32 func_ov002_020fd168_mul(s32 a0, s64 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline s32 UpdateFlyByAttack_inline2(const struct UnkS32x4 &a0, u32 a1, s32 a2) {
    s32 v1 = func_ov002_020fd168_mul(a0.mUnk_0c, a1);
    s32 v2 = FX_Mul(a2, a0.mUnk_04);
    return v2 + v1;
}

static inline Unk020031acB func_ov002_020fd168_add(const Vec2 &a0, const Vec2 &a1) {
    s32 x = a0.mX + a1.mX;
    s32 y = a0.mY + a1.mY;
    return Unk020031acB(x, y);
}

void CFieldWildPokemon::UpdateFlyByAttack(s32 elapsedFrames) {
    CActor *player;
    s32 height;

    player = gFieldContext->GetPlayer(-1);
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= elapsedFrames;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0: {
            s32 distance;
            u16 angle;
            struct UnkS32x4 rotation;
            Vec2 ahead;
            Vec2 *playerPosition;

            distance = gSaveData.GetSaveValue_inline()->mRideKind == -1 ? 0x64000 : 0x96000;
            angle = player->mFacingAngle;
            func_02070dfc(&rotation, FX_SinIdx(angle), FX_CosIdx(angle));
            ahead.mX = 0;
            ahead.mY = distance;
            ahead.mY = UpdateFlyByAttack_inline2(rotation, ahead.mX, ahead.mY);
            playerPosition = player->GetPosition();
            ahead = func_ov002_020fd168_add(*playerPosition, ahead);
            Unk020031acB toPoint = Sub2bd(ahead, *GetPosition());
            SetFacingAngle(FX_Atan2Idx(toPoint.mY, toPoint.mX));
            mMover.StartMoveByFrames_inline();
            mUnk_7dc &= ~2;
            SetFacingMode(0, NULL);
            mUnk_bc5 = 1;
            mUnk_bc8 = mPokeParam->mStartFrameCount;
            {
                EnvEffectParams effectParams __attribute__((aligned(4)));

                effectParams.mEffectId = 0x10;
                *(Vec2 *) &effectParams.mPosition = *GetPosition();
                gEnvEffectManage.SpawnEffect(&effectParams);
            }
            if (mPokeParam->mStartAnim >= 0) {
                func_v5(8 << mPokeParam->mStartAnim, 0);
            } else {
                func_v5(2, 0);
            }
            break;
        }
        case 1:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 > 0) {
                mHeightMotion.mBaseHeight = mHeightMotion.mBaseHeight + mHeightMotion.mOffset + 0x2000;
            } else if (mUnk_bc8 == 0) {
                mUnk_bc8 = mPokeParam->mMainFrameCount;
                mUnk_bc5 = 2;
                mUnk_c08.Start(this, mFacingAngle);
                if (mPokeParam->mMainAnim >= 0) {
                    func_v5(8 << mPokeParam->mMainAnim, 0);
                } else {
                    func_v5(2, 0);
                }
            }
            break;
        case 2: {
            mMover.StartAngleMove(mFacingAngle, mPokeParam->mAttackSpeed);
            height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset - 0x2000;
            if (height < 0x1000) {
                height = 0x1000;
            }
            mHeightMotion.mBaseHeight = height;
            func_ov002_020ff110(0, mPokeParam->mAttackDamage);
            Unk020031acB fromCamera = Sub2bd(*GetPosition(), *&gFieldContext->mCamera.mCenter);
            if (fromCamera.mX >= -0xa0000 && fromCamera.mX <= 0xa0000 && fromCamera.mY >= -0x80000 &&
                fromCamera.mX <= 0x80000) {
                break;
            }
            mMover.StartMoveByFrames_inline();
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            if (mPokeParam->mEndAnim >= 0) {
                func_v5(8 << mPokeParam->mEndAnim, 0);
            } else {
                func_v5(2, 0);
            }
            break;
        }
        case 3:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 7;
                Disable();
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            break;
    }
}

s32 data_ov002_021241c4[2] = {0x34, 1};

static inline BOOL UpdateRunaway_inline2(CFieldWildPokemon *a) {
    return (a->mUnk_7dc & 4) != 0;
}

static inline void UpdateRunaway_inline3(CFieldWildPokemon *a, s32 b) {
    a->mMover.mMoveKind = b;
    a->mMover.mMoveFrames = 0;
    a->mMover.mMoveFrameCount = 0;
}

static inline s32 UpdateRunaway_inline5(Vec2 *a, Vec2 *b) {
    s32 c = b->mX;
    c -= a->mX;
    s32 d = b->mY;
    d -= a->mY;
    return FX_Atan2Idx(d, c);
}

static inline void UpdateRunaway_inline6(struct Vec2 *a, s32 b, s32 c) {
    a->mX = b;
    a->mY = c;
}

s32 CFieldWildPokemon::UpdateRunaway(s32 elapsedFrames) {
    CFieldContext *context = gFieldContext;

    switch (mUnk_bd0) {
        case 0:
            break;
        case 1: {
            s32 sightRange = mPokeParam->mSightRange << 12;
            s32 playerIndex = func_ov002_020ff014(sightRange, 0, GetPosition(), sightRange);
            if (playerIndex != -1) {
                CActor *k = (context->GetPlayer(playerIndex));
                mUnk_bc4 = playerIndex;
                struct Vec2 *position = GetPosition();
                struct Vec2 *playerPosition = k->GetPosition();
                s32 stepX = playerPosition->mX - position->mX;
                s32 stepY = playerPosition->mY - position->mY;
                if (ComputeApproxLength(stepX, stepY) > mPokeParam->mNearRange << 12) {
                    if (data_ov002_021241c4[0] != 0) {
                        UpdateRunaway_inline3(this, 6);
                    }
                    func_v51(FX_Atan2Idx(stepY, stepX));
                    mUnk_1020 = 0;
                    break;
                }
                CMapPlacementDataLayerActor *pointLayer =
                    (CMapPlacementDataLayerActor *) context->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
                s32 pointIndex = mUnk_bd2;
                if (pointLayer != NULL && pointLayer->mEntryCount > 0) {
                    if (pointIndex < 0) {
                        if (pointLayer->mEntryCount >= 2) {
                            struct Vec2 points[2];
                            s32 q[2];
                            s32 indices[2];
                            s32 slot;

                            for (slot = 0; slot < 2; slot++) {
                                struct Unk020400f8B *entry = FindPlacementEntryTwin(pointLayer, slot);
                                UpdateRunaway_inline6(&points[slot], entry->mUnk_00 << 12, entry->mUnk_02 << 12);
                                q[slot] = ComputeApproxLength(points[slot].mX - GetPosition()->mX,
                                                              points[slot].mY - GetPosition()->mY);
                                indices[slot] = slot;
                            }
                            for (slot = 2; slot < pointLayer->mEntryCount; slot++) {
                                struct Unk020400f8B *otherEntry = FindPlacementEntryTwin(pointLayer, slot);
                                struct Vec2 point;
                                UpdateRunaway_inline6(&point, otherEntry->mUnk_00 << 12, otherEntry->mUnk_02 << 12);
                                s32 pointGap =
                                    ComputeApproxLength(point.mX - GetPosition()->mX, point.mY - GetPosition()->mY);
                                for (s32 keptSlot = 0; keptSlot < 2; keptSlot++) {
                                    if (q[keptSlot] > pointGap) {
                                        struct Vec2 &z = points[keptSlot];
                                        z = point;
                                        q[keptSlot] = pointGap;
                                        indices[keptSlot] = slot;
                                        break;
                                    }
                                }
                            }
                            for (s32 z = 0; z < 2; z++) {
                                s32 y = points[z].mY;
                                s32 x = points[z].mX;
                                s32 playerDistance =
                                    ComputeApproxLength(x - k->GetPosition()->mX, y - k->GetPosition()->mY);
                                q[z] =
                                    playerDistance - ComputeApproxLength(x - GetPosition()->mX, y - GetPosition()->mY);
                            }
                            pointIndex = q[0] >= q[1] ? indices[0] : indices[1];
                        } else if (pointLayer->mEntryCount == 1) {
                            pointIndex = 0;
                        }
                    } else {
                        struct Unk020400f8B *links[4];
                        s32 linkIndices[4];
                        struct Unk020400f8B *current = FindPlacementEntryTwin(pointLayer, pointIndex);
                        s32 linkCount = 0;
                        if (current->mUnk_10 != 0xffff) {
                            linkIndices[linkCount] = current->mUnk_10;
                            links[linkCount] = FindPlacementEntryTwin(pointLayer, current->mUnk_10);
                            linkCount++;
                        }
                        if (current->mUnk_12 != 0xffff) {
                            linkIndices[linkCount] = current->mUnk_12;
                            links[linkCount] = FindPlacementEntryTwin(pointLayer, current->mUnk_12);
                            linkCount++;
                        }
                        if (current->mUnk_14 != 0xffff) {
                            linkIndices[linkCount] = current->mUnk_14;
                            links[linkCount] = FindPlacementEntryTwin(pointLayer, current->mUnk_14);
                            linkCount++;
                        }
                        if (current->mUnk_16 != 0xffff) {
                            linkIndices[linkCount] = current->mUnk_16;
                            links[linkCount] = FindPlacementEntryTwin(pointLayer, current->mUnk_16);
                            linkCount++;
                        }
                        s32 bestGain = -0x3e8000;
                        for (s32 q = 0; q < linkCount; q++) {
                            struct Unk020400f8B *link = links[q];
                            if (link != NULL) {
                                s32 playerGap = ComputeApproxLength((link->mUnk_00 << 12) - k->GetPosition()->mX,
                                                                    (link->mUnk_02 << 12) - k->GetPosition()->mY);
                                s32 gain = playerGap - ComputeApproxLength((link->mUnk_00 << 12) - GetPosition()->mX,
                                                                           (link->mUnk_02 << 12) - GetPosition()->mY);
                                if (pointIndex < 0 || bestGain < gain) {
                                    pointIndex = linkIndices[q];
                                    bestGain = gain;
                                }
                            }
                        }
                    }
                    if (mUnk_bd2 != pointIndex) {
                        func_ov002_020fe060(pointIndex, 1);
                    }
                }
            } else {
                func_v50(0);
            }
            break;
        }
        case 6: {
            CMapPlacementDataLayerActor *wanderLayer =
                (CMapPlacementDataLayerActor *) context->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
            s32 wanderIndex = mUnk_bd2;
            if (wanderLayer != NULL && wanderLayer->mEntryCount > 0) {
                if (wanderIndex < 0) {
                    if (wanderLayer->mEntryCount >= 2) {
                        struct Unk020400f8B *firstEntry = FindPlacementEntryTwin(wanderLayer, 0);
                        struct Vec2 firstPoint;
                        UpdateRunaway_inline6(&firstPoint, firstEntry->mUnk_00 << 12, firstEntry->mUnk_02 << 12);
                        s32 nearestGap =
                            ComputeApproxLength(firstPoint.mX - GetPosition()->mX, firstPoint.mY - GetPosition()->mY);
                        wanderIndex = 0;
                        for (s32 k = 1; k < wanderLayer->mEntryCount; k++) {
                            struct Unk020400f8B *nextEntry = FindPlacementEntryTwin(wanderLayer, k);
                            struct Vec2 nextPoint;
                            UpdateRunaway_inline6(&nextPoint, nextEntry->mUnk_00 << 12, nextEntry->mUnk_02 << 12);
                            s32 nextGap =
                                ComputeApproxLength(nextPoint.mX - GetPosition()->mX, nextPoint.mY - GetPosition()->mY);
                            if (nearestGap > nextGap) {
                                nearestGap = nextGap;
                                wanderIndex = k;
                            }
                        }
                    } else if (wanderLayer->mEntryCount == 1) {
                        wanderIndex = 0;
                    }
                } else {
                    s32 wanderLinks[4];
                    struct Unk020400f8B *wanderEntry = FindPlacementEntryTwin(wanderLayer, wanderIndex);
                    s32 wanderCount = 0;
                    if (wanderEntry->mUnk_10 != 0xffff) {
                        wanderLinks[wanderCount] = wanderEntry->mUnk_10;
                        FindPlacementEntryTwin(wanderLayer, wanderEntry->mUnk_10);
                        wanderCount++;
                    }
                    if (wanderEntry->mUnk_12 != 0xffff) {
                        wanderLinks[wanderCount] = wanderEntry->mUnk_12;
                        FindPlacementEntryTwin(wanderLayer, wanderEntry->mUnk_12);
                        wanderCount++;
                    }
                    if (wanderEntry->mUnk_14 != 0xffff) {
                        wanderLinks[wanderCount] = wanderEntry->mUnk_14;
                        FindPlacementEntryTwin(wanderLayer, wanderEntry->mUnk_14);
                        wanderCount++;
                    }
                    if (wanderEntry->mUnk_16 != 0xffff) {
                        wanderLinks[wanderCount] = wanderEntry->mUnk_16;
                        FindPlacementEntryTwin(wanderLayer, wanderEntry->mUnk_16);
                        wanderCount++;
                    }
                    u16 randomLink = MATH_Rand16_i(&gRandContext, wanderCount);
                    wanderIndex = wanderLinks[randomLink];
                }
                if (mUnk_bd2 != wanderIndex) {
                    func_ov002_020fe060(wanderIndex, 0);
                }
            }
            break;
        }
        case 3:
            if (!IsMoving()) {
                if (mUnk_bc4 >= 0) {
                    CActor *facedPlayer = (context->GetPlayer(mUnk_bc4));
                    if (facedPlayer->mEnabled) {
                        Vec2 *ownPosition = GetPosition();
                        func_v51(UpdateRunaway_inline5(ownPosition, facedPlayer->GetPosition()));
                    }
                }
                mUnk_bd0 = 0;
            }
            break;
        case 4: {
            struct Vec2 *watchedPosition = (context->GetPlayer(mUnk_bc4))->GetPosition();
            s32 watchedStepX = watchedPosition->mX - mMover.mPosition.mX;
            s32 watchedStepY = watchedPosition->mY - mMover.mPosition.mY;
            s32 watchedGap = ComputeApproxLength(watchedStepX, watchedStepY);
            if (watchedGap < mPokeParam->mSightRange << 12) {
                if (watchedGap < mPokeParam->mNearRange << 12) {
                    mUnk_bd4 = 0;
                    mUnk_bd0 = 5;
                } else {
                    UpdateRunaway_inline3(this, 6);
                    SetFacingAngle(FX_Atan2Idx(watchedStepY, watchedStepX));
                    if (!UpdateRunaway_inline2(this)) {
                        func_v5(1, 0);
                    }
                }
            } else {
                mUnk_bd0 = 0;
            }
            break;
        }
        case 5: {
            s32 fleeStepX;
            s32 fleeStepY;
            s32 fleePlayerIndex = mUnk_bc4;
            struct Vec2 *fleeFrom = (context->GetPlayer(fleePlayerIndex))->GetPosition();
            fleeStepX = fleeFrom->mX - mMover.mPosition.mX;
            fleeStepY = fleeFrom->mY - mMover.mPosition.mY;
            ComputeApproxLength(fleeStepX, fleeStepY);
            struct Vec2 fleePoint;
            if (mUnk_bd4 < 120 && func_ov002_020fe1ec(&fleePoint)) {
                s32 roamRange = mPokeParam->mRoamRadius << 12;
                Vec2 *roamCenter = &mRoamCenter;
                if (ComputeApproxLength(fleePoint.mX - roamCenter->mX, fleePoint.mY - roamCenter->mY) <= roamRange) {
                    if (!UpdateRunaway_inline2(this)) {
                        func_v5(2, 0);
                    }
                    StartMoveBySpeed(&fleePoint, mPokeParam->mFleeSpeed);
                    mUnk_bd4 += elapsedFrames;
                    break;
                }
            }
            if (fleePlayerIndex >= 0) {
                UpdateRunaway_inline3(this, 6);
                SetFacingAngle(FX_Atan2Idx(fleeStepY, fleeStepX));
                if (!UpdateRunaway_inline2(this)) {
                    func_v5(1, 0);
                }
            }
            mUnk_bd0 = 0;
            break;
        }
    }
    return 0;
}
