#include "Actor/ActorEffect.h"
#include "fx.h"
#include "Actor/SkillEffectRecord.h"
#include "System/VectorMath.h"
#include "Field/Map/MapPlacementDataLayers.h"
#include "matrix_2x2.h"
#include "Save/SaveData.h"
#include "Field/FieldCollisionLists.h"
#include "sound_ids.h"
#include "env_effect_ids.h"
#include "actor_anims.h"

CFieldWildPokemon::CFieldWildPokemon() {
    Reset();
    mAttachedSkill = NULL;
}

CFieldWildPokemon::~CFieldWildPokemon() {
    if (mAttachedSkill) {
        delete mAttachedSkill;
        mAttachedSkill = NULL;
    }
}

void CFieldWildPokemon::ResetScriptAndParam() {
    mActScript = NULL;
    mHideScript = NULL;
    mScriptRunner.Init(mScriptStack, 0x80);
    mRunawayPointIndex = -1;
    mPokeParam = gPokeParamTable.GetEntry(mPokemonId);
    mIsStreamStarted = FALSE;
}

void CFieldWildPokemon::Reset() {
    mUnk_bbc = 0;
    mRoamRadius = 0xc000;
    mRoamRadiusSquared = 0x90000;
    mActionStep = POKEMON_STEP_DONE;
    mStepTimer = 0;
    mPokeParam = NULL;
    mIsContactEnabled = 1;
    mFieldFlags = mFieldFlags | FIELD_ACTOR_MAP_COLLISION;
    mRunawaySpotIndex = -1;
    mScriptManage = NULL;
}

void CFieldWildPokemon::ApplyPokeParam() {
    CActor *child;

    mMoveSpeed = mPokeParam->mMoveSpeed;
    if (mPokeParam->mSecondBehavior != POKE_PARAM_SECOND_BEHAVIOR_SPLASHES) {
        return;
    }
    child = &mShadow;
    child->Disable();
}

void CFieldWildPokemon::CreateAttachedSkill() {
    CPokemonSkill *oldSkill;
    CFieldContext *context;

    if (mPokeParam->mFieldActorKind != FIELD_ACTOR_KIND_ATTACHED_SKILL) {
        return;
    }
    oldSkill = mAttachedSkill;
    context = gFieldContext;
    if (oldSkill) {
        delete oldSkill;
        mAttachedSkill = NULL;
    }
    mAttachedSkill = new CPokemonSkill;
    mAttachedSkill->Init(8, &context->mSkillDataManage);
    mAttachedSkill->LoadSkill(0x5c);
    mAttachedSkill->StartNow(this, 0);
    mAttachedSkill->mSortOffsetY = -0x12c;
}

BOOL CFieldWildPokemon::SetActScript(struct ScriptBlock *script) {
    BOOL wasSet;

    if (script == NULL) {
        wasSet = FALSE;
    } else {
        mActScript = script;
        wasSet = TRUE;
    }
    return wasSet;
}

BOOL CFieldWildPokemon::SetHideScript(struct ScriptBlock *script) {
    BOOL wasSet;

    if (script == NULL) {
        wasSet = FALSE;
    } else {
        mHideScript = script;
        wasSet = TRUE;
    }
    return wasSet;
}

void CFieldWildPokemon::Update(s32 elapsedFrames) {
    if ((gFieldContext->GetActiveFlags() & FIELD_ACTIVE_WILD_PAUSED) == 0) {
        CallActScript();
    }
    UpdateAction(elapsedFrames);
}

void CFieldWildPokemon::Draw() {
    if (mPokeParam->mFieldActorKind == FIELD_ACTOR_KIND_ATTACHED_SKILL) {
        mAttachedSkill->Draw();
    }
    if (IsShown() == 0) {
        return;
    }
    CFieldActor::Draw();
}

s32 CFieldWildPokemon::IsShown() {
    return mIsShown;
}

void CFieldWildPokemon::UpdateAction(s32 elapsedFrames) {
    CFieldContext *context;
    BOOL ignoresPause;
    s32 afterTimer;
    s32 actionState;
    BOOL keepsAnimMoving;
    BOOL keepsAnimStanding;
    BOOL keepsAnimOther;
    CPokemonSkill *actionSkill;

    context = gFieldContext;
    if ((context->GetActiveFlags() & FIELD_ACTIVE_WILD_PAUSED) != 0) {
        ignoresPause = (mFieldFlags & FIELD_ACTOR_IGNORES_PAUSE) != 0;
        if (ignoresPause == 0) {
            return;
        }
    }
    afterTimer = mAfterTimer;
    if (afterTimer > 0) {
        mAfterTimer = afterTimer - 1;
    }
    actionState = mActionState;
    switch (actionState) {
        case POKEMON_ACTION_MOVE:
        case POKEMON_ACTION_SPEED_MOVE:
            keepsAnimMoving = (mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
            if (keepsAnimMoving == 0) {
                SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            }
            break;
        case POKEMON_ACTION_WAIT:
            keepsAnimStanding = (mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
            if (keepsAnimStanding == 0) {
                SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            }
            break;
        case POKEMON_ACTION_STOP:
            keepsAnimOther = (mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
            if (keepsAnimOther == 0) {
                SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            }
            break;
        case POKEMON_ACTION_JUMP:
            UpdateJumpToTarget(elapsedFrames);
            break;
        case POKEMON_ACTION_JUMP_ATTACK:
            UpdateJumpAttack(elapsedFrames);
            break;
        case POKEMON_ACTION_ANIM_SEQUENCE:
            UpdateAnimSequence(elapsedFrames);
            break;
        case POKEMON_ACTION_AIM:
            UpdateAimAnim(elapsedFrames);
            break;
        case POKEMON_ACTION_CHARGE:
            UpdateChargeAttack(elapsedFrames);
            break;
        case POKEMON_ACTION_RUNAWAY:
        case POKEMON_ACTION_FLEE_WATCH:
        case POKEMON_ACTION_WANDER:
            UpdateRunaway(elapsedFrames);
            break;
        case POKEMON_ACTION_ANGLE_ANIM:
            UpdateAngleAnim(elapsedFrames);
            break;
        case POKEMON_ACTION_SKILL:
            UpdateSkillAttack(elapsedFrames);
            break;
        case POKEMON_ACTION_SHORT_JUMP:
            UpdateShortJump(elapsedFrames);
            break;
        case POKEMON_ACTION_FALL:
            UpdateFallAttack(elapsedFrames);
            break;
        case POKEMON_ACTION_FLY_BY:
            UpdateFlyByAttack(elapsedFrames);
            break;
    }
    CFieldPokemon::Update(elapsedFrames);
    if (mPokeParam->mFieldActorKind == FIELD_ACTOR_KIND_ATTACHED_SKILL) {
        mAttachedSkill->Update(elapsedFrames);
    }
    actionSkill = &mSkill;
    actionSkill->Update(elapsedFrames);
    if ((context->GetActiveFlags() & FIELD_ACTIVE_WILD_PAUSED) != 0) {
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
    struct Circle playerCircle;

    context = gFieldContext;
    player = context->GetPlayer(-1);
    playerPoint = player->GetPosition();
    playerCircle.mX = playerPoint->mX;
    playerCircle.mY = playerPoint->mY;
    playerCircle.mRadius = player->mCollisionRadius;
    effect = FindHitSkillEffect(&mSkill, &playerCircle);
    if (!effect) {
        skill = mAttachedSkill;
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
    if (player->KnockBack(knockback.mX, knockback.mY, 0x14, mPokeParam->mAttackDamage, 0x1e, PLAYER_ANIM_KNOCKBACK) ==
        0) {
        return;
    }
    gSoundManager.StartSeqArc(SE_COM_DAMAGE_01);
}

void CFieldWildPokemon::CallActScript() {
    s32 act;
    struct ScriptBlock *script;
    char *functionName;

    if (mActScript == NULL) {
        return;
    }
    if (mScriptRunner.ExecInstructions(0xfffff) != SCRIPT_RUN_ENDED) {
        return;
    }
    act = mActKind;
    script = mActScript;
    switch (act) {
        case POKEMON_ACT_NONE:
        default:
            functionName = "actNone";
            break;
        case POKEMON_ACT_NORMAL:
            functionName = "actNormal";
            break;
        case POKEMON_ACT_ATTACK:
            functionName = "actAttack";
            break;
        case POKEMON_ACT_ESCAPE:
            functionName = "actEscape";
            break;
        case POKEMON_ACT_CHASE:
            functionName = "actChase";
            break;
        case POKEMON_ACT_FEAR:
            functionName = "actFear";
            break;
        case POKEMON_ACT_HIDE:
            script = mHideScript;
            functionName = "actHide";
            break;
        case POKEMON_ACT_APPEAR:
            script = mHideScript;
            functionName = "actAppear";
            break;
    }
    *--mScriptRunner.mStackTop = (s32) this;
    mScriptRunner.StartNamedFunction(script, functionName);
    mScriptRunner.ExecInstructions(0xfffff);
}

BOOL CFieldWildPokemon::CallActScriptInit() {
    struct ScriptBlock *script;

    if (mActScript == NULL) {
        return FALSE;
    }
    if (mScriptRunner.ExecInstructions(0xfffff) == SCRIPT_RUN_ENDED) {
        script = mActScript;
        *--mScriptRunner.mStackTop = (s32) this;
        if (mScriptRunner.StartNamedFunction(script, "init") == 0) {
            return FALSE;
        }
        mScriptRunner.ExecInstructions(0xfffff);
        return TRUE;
    }
    return FALSE;
}

BOOL CFieldWildPokemon::CallHideScriptInit() {
    struct ScriptBlock *script;

    if (mHideScript == NULL) {
        return FALSE;
    }
    if (mScriptRunner.ExecInstructions(0xfffff) == SCRIPT_RUN_ENDED) {
        script = mHideScript;
        *--mScriptRunner.mStackTop = (s32) this;
        if (mScriptRunner.StartNamedFunction(script, "init") == 0) {
            return FALSE;
        }
        mScriptRunner.ExecInstructions(0xfffff);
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
    timer = mStepTimer;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mStepTimer = timeLeft;
        if (timeLeft <= 0) {
            mStepTimer = 0;
        }
    }
    actionStep = mActionStep;
    switch (actionStep) {
        case POKEMON_STEP_AFTER:
            break;
        case 5:
            break;
        case POKEMON_STEP_BLOCKED:
            break;
        case POKEMON_STEP_DONE:
            break;
        case POKEMON_STEP_INIT:
            mMover.mMoveKind = MOVER_KIND_HOLD;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            startParam = mPokeParam;
            startAnim = startParam->mStartAnim;
            if (startAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << startAnim, 0);
                mActionStep = POKEMON_STEP_START;
                mStepTimer = mPokeParam->mStartFrameCount;
                return;
            }
            mainAnim = startParam->mMainAnim;
            if (mainAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << mainAnim, 0);
                mActionStep = POKEMON_STEP_MAIN;
                mStepTimer = mPokeParam->mMainFrameCount;
                return;
            }
            endAnim = startParam->mEndAnim;
            if (endAnim < 0) {
                mActionStep = POKEMON_STEP_DONE;
                return;
            }
            SetAnim(POKEMON_ANIM_SKILL_1_START << endAnim, 0);
            mActionStep = POKEMON_STEP_END;
            mStepTimer = mPokeParam->mEndFrameCount;
            break;
        case POKEMON_STEP_START:
            startTimer = mStepTimer;
            if (startTimer < 0) {
                return;
            }
            if (startTimer != 0) {
                return;
            }
            if (IsAnimDone() == 0) {
                return;
            }
            mainParam = mPokeParam;
            nextMainAnim = mainParam->mMainAnim;
            if (nextMainAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << nextMainAnim, 0);
                mActionStep = POKEMON_STEP_MAIN;
                mStepTimer = mPokeParam->mMainFrameCount;
                return;
            }
            nextEndAnim = mainParam->mEndAnim;
            if (nextEndAnim < 0) {
                mActionStep = POKEMON_STEP_DONE;
                return;
            }
            SetAnim(POKEMON_ANIM_SKILL_1_START << nextEndAnim, 0);
            mActionStep = POKEMON_STEP_END;
            mStepTimer = mPokeParam->mEndFrameCount;
            break;
        case POKEMON_STEP_MAIN:
            TryKnockBackPlayer(0, 1);
            mainTimer = mStepTimer;
            if (mainTimer < 0) {
                return;
            }
            if (mainTimer != 0) {
                return;
            }
            if (IsAnimDone() == 0) {
                return;
            }
            lastAnim = mPokeParam->mEndAnim;
            if (lastAnim < 0) {
                mActionStep = POKEMON_STEP_DONE;
                return;
            }
            SetAnim(POKEMON_ANIM_SKILL_1_START << lastAnim, 0);
            mActionStep = POKEMON_STEP_END;
            mStepTimer = mPokeParam->mEndFrameCount;
            break;
        case POKEMON_STEP_END:
            endTimer = mStepTimer;
            if (endTimer < 0) {
                return;
            }
            if (endTimer != 0) {
                return;
            }
            if (IsAnimDone() != 0) {
                mActionStep = POKEMON_STEP_DONE;
            }
            break;
    }
}

static inline Vec2WithConstructors GetOffsetBetween(const Vec2 &goal, const Vec2 &position) {
    s32 x = goal.mX - position.mX;
    s32 y = goal.mY - position.mY;
    return Vec2WithConstructors(x, y);
}

void CFieldWildPokemon::UpdateJumpToTarget(s32 elapsedFrames) {
    CFieldContext *context = gFieldContext;
    CFieldPlayer *player = context->GetPlayer(mTargetPlayerIndex);
    if (mStepTimer > 0) {
        mStepTimer -= elapsedFrames;
        if (mStepTimer <= 0) {
            mStepTimer = 0;
        }
    }
    switch (mActionStep) {
        case POKEMON_STEP_INIT: {
            mMover.mMoveKind = MOVER_KIND_HOLD;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mActionStep = POKEMON_STEP_START;
            mStepTimer = mPokeParam->mStartFrameCount;
            if (mPokeParam->mSecondBehavior == POKE_PARAM_SECOND_BEHAVIOR_SPLASHES) {
                EnvEffectParams effectParams __attribute__((aligned(4)));
                effectParams.mEffectId = ENV_EFFECT_POKEMON_JUMP_SPLASH;
                Vec2 *position = GetPosition();
                effectParams.mPosition.mX = position->mX;
                effectParams.mPosition.mY = position->mY;
                gEnvEffectManage.SpawnEffect(&effectParams);
                ShowShadow();
            }
            s32 startAnim = mPokeParam->mStartAnim;
            if (startAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << startAnim, 0);
            } else {
                SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            }
            Vec2 toTarget;
            if (mTargetPlayerIndex < 0) {
                Vec2 *me = GetPosition();
                Vec2 *from = &mTargetPosition;
                toTarget = GetOffsetBetween(*from, *me);
            } else {
                Vec2 *me = GetPosition();
                Vec2 *to = player->GetPosition();
                toTarget = GetOffsetBetween(*to, *me);
            }
            u16 angle = FX_Atan2Idx(toTarget.mY, toTarget.mX);
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetFacingAngle(angle);
            break;
        }
        case POKEMON_STEP_START: {
            if (mStepTimer < 0 || mStepTimer != 0 || IsAnimDone() == 0) {
                return;
            }
            Vec2 to;
            if (mTargetPlayerIndex < 0) {
                Vec2 *targetPosition = &mTargetPosition;
                to = *targetPosition;
            } else {
                Vec2 *playerPosition = player->GetPosition();
                to.mX = playerPosition->mX;
                to.mY = playerPosition->mY;
            }
            mStepTimer = mPokeParam->mMainFrameCount;
            mActionStep = POKEMON_STEP_DONE;
            mHeightMotion.StartJump(FX_Mul(mStepTimer / 2 * (mStepTimer / 2) << 0xc, 0x199), mStepTimer, 0);
            mMover.StartMoveByFrames(&to, mStepTimer);
            s32 mainAnim = mPokeParam->mMainAnim;
            if (mainAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << mainAnim, 0);
                return;
            }
            SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            break;
        }
        case POKEMON_STEP_DONE:
            break;
    }
}

void CFieldWildPokemon::UpdateJumpAttack(s32 elapsedFrames) {
    CFieldContext *context = gFieldContext;

    context->GetPlayer(mTargetPlayerIndex);
    if (mStepTimer > 0) {
        mStepTimer -= elapsedFrames;
        if (mStepTimer <= 0) {
            mStepTimer = 0;
        }
    }
    switch (mActionStep) {
        case POKEMON_STEP_INIT:
            mStepTimer = mPokeParam->mMainFrameCount;
            mActionStep = POKEMON_STEP_MAIN;
            mHeightMotion.StartJump(FX_Mul(mStepTimer / 2 * (mStepTimer / 2) << 0xc, mPokeParam->mGravity), mStepTimer,
                                    0);
            mMover.StartMoveByFrames(&mTargetPosition, mStepTimer);
        case POKEMON_STEP_MAIN:
            if (HasFieldFlag(FIELD_ACTOR_BLOCKED)) {
                mStepTimer = 10;
                mHeightMotion.ReverseJump();
                mActionStep = POKEMON_STEP_BLOCKED;
                SetParamAnim(mPokeParam->mMainAnim, 2);
                SetFacingMode(ACTOR_FACING_FIXED, NULL);
                mMover.HoldPosition();
                break;
            }
            for (s32 i = 0; i < context->GetPlayerCount(); i++) {
                TryKnockBackPlayer(i, mPokeParam->mAttackDamage);
            }
            if (mStepTimer < 0) {
                break;
            }
            if (mStepTimer != 0) {
                break;
            }
            if (IsAnimDone() == 0) {
                break;
            }
            mMover.HoldPosition();
            mActionStep = POKEMON_STEP_END;
            mStepTimer = mPokeParam->mEndFrameCount;
            if (mPokeParam->mSecondBehavior == POKE_PARAM_SECOND_BEHAVIOR_SPLASHES) {
                EnvEffectParams effectParams;
                effectParams.mEffectId = ENV_EFFECT_POKEMON_JUMP_SPLASH;
                Vec2 *position = GetPosition();
                effectParams.mPosition.mX = position->mX;
                effectParams.mPosition.mY = position->mY;
                gEnvEffectManage.SpawnEffect(&effectParams);
                mShadow.Disable();
            }
            SetParamAnim(mPokeParam->mEndAnim, 2);
            break;
        case POKEMON_STEP_BLOCKED:
            mMover.StartAngleMove(mFacingAngle + ANGLE_HALF_TURN, mPokeParam->mAttackSpeed);
            if (mHeightMotion.IsActive()) {
                break;
            }
            SpawnFloorEffect();
            mMover.HoldPosition();
            mActionStep = POKEMON_STEP_END;
            mStepTimer = mPokeParam->mEndFrameCount;
            if (mPokeParam->mSecondBehavior == POKE_PARAM_SECOND_BEHAVIOR_SPLASHES) {
                EnvEffectParams effectParams __attribute__((aligned(4)));
                effectParams.mEffectId = ENV_EFFECT_POKEMON_JUMP_SPLASH;
                Vec2 *landPosition = GetPosition();
                effectParams.mPosition.mX = landPosition->mX;
                effectParams.mPosition.mY = landPosition->mY;
                gEnvEffectManage.SpawnEffect(&effectParams);
            }
            SetParamAnim(mPokeParam->mEndAnim, 1);
            break;
        case POKEMON_STEP_END:
            if (mStepTimer < 0) {
                break;
            }
            if (mStepTimer != 0) {
                break;
            }
            if (IsAnimDone() == 0) {
                break;
            }
            mStepTimer = mPokeParam->mAfterFrameCount;
            mActionStep = POKEMON_STEP_AFTER;
            break;
        case POKEMON_STEP_AFTER:
            if (mStepTimer < 0) {
                break;
            }
            if (mStepTimer == 0) {
                mActionStep = POKEMON_STEP_DONE;
            }
            break;
        case POKEMON_STEP_START:
        case 5:
        case POKEMON_STEP_DONE:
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
    player = context->GetPlayer(mTargetPlayerIndex);
    timer = mStepTimer;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mStepTimer = timeLeft;
        if (timeLeft <= 0) {
            mStepTimer = 0;
        }
    }
    actionStep = mActionStep;
    switch (actionStep) {
        case POKEMON_STEP_INIT:
            mActionStep = POKEMON_STEP_START;
            mStepTimer = mPokeParam->mStartFrameCount;
            startAnim = mPokeParam->mStartAnim;
            if (startAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << startAnim, 0);
            } else {
                SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            }
            position = GetPosition();
            playerPosition = player->GetPosition();
            SetFacingAngle(FX_Atan2Idx(playerPosition->mY - position->mY, playerPosition->mX - position->mX));
            mMover.mMoveKind = MOVER_KIND_HOLD;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            break;
        case POKEMON_STEP_START:
            aimPosition = GetPosition();
            aimPlayerPosition = player->GetPosition();
            SetFacingAngle(
                FX_Atan2Idx(aimPlayerPosition->mY - aimPosition->mY, aimPlayerPosition->mX - aimPosition->mX));
            if (mStepTimer > 0) {
                return;
            }
            if (IsAnimDone() == 0) {
                return;
            }
            mStepTimer = mPokeParam->mMainFrameCount;
            mActionStep = POKEMON_STEP_DONE;
            mainAnim = mPokeParam->mMainAnim;
            if (mainAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << mainAnim, 0);
                return;
            }
            SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            break;
        case POKEMON_STEP_DONE:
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
    context->GetPlayer(mTargetPlayerIndex);
    timer = mStepTimer;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mStepTimer = timeLeft;
        if (timeLeft <= 0) {
            mStepTimer = 0;
        }
    }
    switch (mActionStep) {
        case POKEMON_STEP_INIT:
            mStepTimer = mPokeParam->mMainFrameCount;
            mActionStep = POKEMON_STEP_MAIN;
            StartMoveBySpeed(&mTargetPosition, mPokeParam->mAttackSpeed);
        case POKEMON_STEP_MAIN:
            BOOL isBlocked = (mFieldFlags & FIELD_ACTOR_BLOCKED) != 0;
            if (isBlocked) {
                s32 jumpFrames = 0xa;
                mStepTimer = jumpFrames;
                s32 halfSquared = jumpFrames / 2;
                halfSquared = halfSquared * halfSquared;
                mHeightMotion.StartJump(MUL_FIXED12_ROUNDED(halfSquared << 0xc, mPokeParam->mGravity), jumpFrames, 0);
                mActionStep = POKEMON_STEP_BLOCKED;
                mainAnim = mPokeParam->mMainAnim;
                if (mainAnim >= 0) {
                    SetAnim(POKEMON_ANIM_SKILL_1_START << mainAnim, 0);
                } else {
                    SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
                }
                SetFacingMode(ACTOR_FACING_FIXED, NULL);
                mMover.mMoveKind = MOVER_KIND_HOLD;
                mMover.mMoveFrames = 0;
                mMover.mMoveFrameCount = 0;
                return;
            }
            for (playerIndex = 0; playerIndex < context->GetPlayerCount(); playerIndex++) {
                TryKnockBackPlayer(playerIndex, mPokeParam->mAttackDamage);
            }
            if ((mPokeParam->mAttackSpeed == 0 ? mStepTimer <= 0 : IsMoving() == 0) == 0) {
                return;
            }
            mMover.mMoveKind = MOVER_KIND_HOLD;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mActionStep = POKEMON_STEP_END;
            mStepTimer = mPokeParam->mEndFrameCount;
            endAnim = mPokeParam->mEndAnim;
            if (endAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << endAnim, 0);
                return;
            }
            SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            break;
        case POKEMON_STEP_BLOCKED:
            mMover.StartAngleMove(mFacingAngle + ANGLE_HALF_TURN, mPokeParam->mAttackSpeed);
            BOOL isInAir = (mHeightMotion.mFlags & HEIGHT_MOTION_ACTIVE) != 0;
            if (!isInAir) {
                mMover.mMoveKind = MOVER_KIND_HOLD;
                mMover.mMoveFrames = 0;
                mMover.mMoveFrameCount = 0;
                mActionStep = POKEMON_STEP_END;
                mStepTimer = mPokeParam->mEndFrameCount;
                knockEndAnim = mPokeParam->mEndAnim;
                if (knockEndAnim >= 0) {
                    SetAnim(POKEMON_ANIM_SKILL_1_START << knockEndAnim, 0);
                } else {
                    SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
                }
            }
        case POKEMON_STEP_END:
            endTimer = mStepTimer;
            if (endTimer < 0) {
                return;
            }
            if (endTimer != 0) {
                return;
            }
            if (IsAnimDone() == 0) {
                return;
            }
            mStepTimer = mPokeParam->mAfterFrameCount;
            mActionStep = POKEMON_STEP_AFTER;
            SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            return;
        case POKEMON_STEP_AFTER:
            afterTimer = mStepTimer;
            if (afterTimer < 0) {
                return;
            }
            if (afterTimer == 0) {
                mActionStep = POKEMON_STEP_DONE;
            }
            return;
        case POKEMON_STEP_START:
        case 5:
        case POKEMON_STEP_DONE:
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

    timer = mStepTimer;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mStepTimer = timeLeft;
        if (timeLeft <= 0) {
            mStepTimer = 0;
        }
    }
    actionStep = mActionStep;
    switch (actionStep) {
        case POKEMON_STEP_INIT:
            mMover.mMoveKind = MOVER_KIND_HOLD;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            startParam = mPokeParam;
            startAnim = startParam->mStartAnim;
            if (startAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << startAnim, 0);
                mActionStep = POKEMON_STEP_START;
                mStepTimer = mPokeParam->mStartFrameCount;
            } else if (startParam->mMainAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << startAnim, 0);
                mActionStep = POKEMON_STEP_START;
                mStepTimer = mPokeParam->mStartFrameCount;
            } else {
                endAnim = startParam->mEndAnim;
                if (endAnim < 0) {
                    mActionStep = POKEMON_STEP_DONE;
                } else {
                    SetAnim(POKEMON_ANIM_SKILL_1_START << endAnim, 0);
                    mActionStep = POKEMON_STEP_DONE;
                }
            }
            SetFacingAngle(mTargetAngle);
            break;
        case POKEMON_STEP_START:
            startTimer = mStepTimer;
            if (startTimer < 0) {
                return;
            }
            if (startTimer != 0) {
                return;
            }
            if (IsAnimDone() == 0) {
                return;
            }
            mainParam = mPokeParam;
            if (mainParam->mMainAnim >= 0) {
                mActionStep = POKEMON_STEP_DONE;
                return;
            }
            lastAnim = mainParam->mEndAnim;
            if (lastAnim < 0) {
                mActionStep = POKEMON_STEP_DONE;
                return;
            }
            SetAnim(POKEMON_ANIM_SKILL_1_START << lastAnim, 0);
            mActionStep = POKEMON_STEP_DONE;
            break;
        case POKEMON_STEP_DONE:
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
    context->GetPlayer(mTargetPlayerIndex);
    timer = mStepTimer;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mStepTimer = timeLeft;
        if (timeLeft <= 0) {
            mStepTimer = 0;
        }
    }
    switch (mActionStep) {
        case POKEMON_STEP_INIT:
            SetAnim(POKEMON_ANIM_SKILL_1_START << mPokeParam->mMainAnim, 0);
            targetX = mTargetPosition.mX;
            targetY = mTargetPosition.mY;
            target.mX = targetX;
            target.mY = targetY;
            if (targetX == targetY && targetX == 0) {
                SetFacingAngle(mTargetAngle);
                CPokemonSkill *angleSkill = &mSkill;
                angleSkill->StartAtAngle(this, mFacingAngle);
            } else {
                position = GetPosition();
                SetFacingAngle(FX_Atan2Idx(target.mY - position->mY, target.mX - position->mX));
                CPokemonSkill *pointSkill = &mSkill;
                pointSkill->StartTowardPointTwin(this, &target);
            }
            mActionStep = POKEMON_STEP_MAIN;
            mStepTimer = mPokeParam->mMainFrameCount;
        case POKEMON_STEP_MAIN:
            mainTimer = mStepTimer;
            if (mainTimer < 0) {
                return;
            }
            if (mainTimer != 0) {
                return;
            }
            if (IsAnimDone() == 0) {
                return;
            }
            mActionStep = POKEMON_STEP_END;
            mStepTimer = mPokeParam->mEndFrameCount;
            endAnim = mPokeParam->mEndAnim;
            if (endAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << endAnim, 0);
                return;
            }
            SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            break;
        case POKEMON_STEP_END:
            endTimer = mStepTimer;
            if (endTimer < 0) {
                return;
            }
            if (endTimer != 0) {
                return;
            }
            if (IsAnimDone() == 0) {
                return;
            }
            mStepTimer = mPokeParam->mAfterFrameCount;
            mActionStep = POKEMON_STEP_AFTER;
            return;
        case POKEMON_STEP_AFTER:
            afterTimer = mStepTimer;
            if (afterTimer < 0) {
                return;
            }
            if (afterTimer == 0) {
                mActionStep = POKEMON_STEP_DONE;
            }
            return;
        case POKEMON_STEP_START:
        case 5:
        case POKEMON_STEP_BLOCKED:
        case POKEMON_STEP_DONE:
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

    timer = mStepTimer;
    if (timer > 0) {
        timeLeft = timer - elapsedFrames;
        mStepTimer = timeLeft;
        if (timeLeft <= 0) {
            mStepTimer = 0;
        }
    }
    actionStep = mActionStep;
    switch (actionStep) {
        case POKEMON_STEP_INIT:
            mMover.mMoveKind = MOVER_KIND_HOLD;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mActionStep = POKEMON_STEP_START;
            mStepTimer = 0;
            SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            break;
        case POKEMON_STEP_START:
            startTimer = mStepTimer;
            if (startTimer < 0) {
                return;
            }
            if (startTimer != 0) {
                return;
            }
            if (IsAnimDone() == 0) {
                return;
            }
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            mStepTimer = 0x1e;
            mActionStep = POKEMON_STEP_MAIN;
            jumpFrames = mStepTimer;
            halfFrames = jumpFrames / 2;
            halfSquared = halfFrames * halfFrames * FIXED12_UNIT;
            mHeightMotion.StartJump(FX_Mul(halfSquared, 0x199), jumpFrames, 0);
            targetX = mTargetPosition.mX;
            target.mY = mTargetPosition.mY;
            target.mX = targetX;
            mMover.StartMoveByFrames(&target, mStepTimer);
            break;
        case POKEMON_STEP_MAIN:
            isInAir = (mHeightMotion.mFlags & HEIGHT_MOTION_ACTIVE) != 0;
            if (isInAir != 0) {
                return;
            }
            SpawnFloorEffect();
            mMover.mMoveKind = MOVER_KIND_HOLD;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mActionStep = POKEMON_STEP_END;
            mStepTimer = mPokeParam->mEndFrameCount;
            break;
        case POKEMON_STEP_END:
            endTimer = mStepTimer;
            if (endTimer < 0) {
                return;
            }
            if (endTimer != 0) {
                return;
            }
            if (IsAnimDone() != 0) {
                mActionStep = POKEMON_STEP_DONE;
            }
            break;
        case POKEMON_STEP_AFTER:
        case 5:
        case POKEMON_STEP_BLOCKED:
        case POKEMON_STEP_DONE:
        default:
            break;
    }
}

void CFieldWildPokemon::UpdateFallAttack(s32 elapsedFrames) {
    if (mStepTimer > 0) {
        mStepTimer -= elapsedFrames;
        if (mStepTimer <= 0) {
            mStepTimer = 0;
        }
    }
    switch (mActionStep) {
        case POKEMON_STEP_INIT:
            mMover.mMoveKind = MOVER_KIND_HOLD;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mActionStep = POKEMON_STEP_START;
            mStepTimer = 0;
            SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            gSoundManager.StartSeqArc(SE_COM_FALL_01);
        case POKEMON_STEP_START:
            if (mStepTimer < 0) {
                return;
            }
            if (mStepTimer == 0) {
                mActionStep = POKEMON_STEP_MAIN;
            }
            break;
        case POKEMON_STEP_MAIN:
            TryKnockBackPlayer(0, mPokeParam->mAttackDamage);
            BOOL isInAir = (mHeightMotion.mFlags & HEIGHT_MOTION_ACTIVE) != 0;
            if (isInAir != 0) {
                return;
            }
            SpawnFloorEffect();
            mMover.mMoveKind = MOVER_KIND_HOLD;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mActionStep = POKEMON_STEP_DONE;
            mStepTimer = 0;
            break;
        case POKEMON_STEP_END:
            if (mStepTimer < 0) {
                return;
            }
            if (mStepTimer == 0) {
                mActionStep = POKEMON_STEP_DONE;
            }
            break;
        case POKEMON_STEP_AFTER:
        case 5:
        case POKEMON_STEP_BLOCKED:
        case POKEMON_STEP_DONE:
            break;
    }
}

static inline s32 MulRounded(s32 value, s64 scale) {
    return MUL_FIXED12_ROUNDED(value, scale);
}

static inline s32 GetRotatedY(const struct MtxFx22 &matrix, u32 pointY, s32 pointX) {
    s32 xTerm = MulRounded(matrix._[3], pointY);
    s32 yTerm = FX_Mul(pointX, matrix._[1]);
    return yTerm + xTerm;
}

static inline Vec2WithConstructors AddVec2(const Vec2 &first, const Vec2 &second) {
    s32 x = first.mX + second.mX;
    s32 y = first.mY + second.mY;
    return Vec2WithConstructors(x, y);
}

void CFieldWildPokemon::UpdateFlyByAttack(s32 elapsedFrames) {
    CActor *player;
    s32 height;

    player = gFieldContext->GetPlayer(-1);
    if (mStepTimer > 0) {
        mStepTimer -= elapsedFrames;
        if (mStepTimer <= 0) {
            mStepTimer = 0;
        }
    }
    switch (mActionStep) {
        case POKEMON_STEP_INIT: {
            s32 distance;
            u16 angle;
            struct MtxFx22 rotation;
            Vec2 ahead;
            Vec2 *playerPosition;

            distance = gSaveData.GetBlock()->mRideKind == PLAYER_RIDE_NONE ? 0x64000 : 0x96000;
            angle = player->mFacingAngle;
            MTX_Rot22_(&rotation, FX_SinIdx(angle), FX_CosIdx(angle));
            ahead.mX = 0;
            ahead.mY = distance;
            ahead.mY = GetRotatedY(rotation, ahead.mX, ahead.mY);
            playerPosition = player->GetPosition();
            ahead = AddVec2(*playerPosition, ahead);
            Vec2WithConstructors toPoint = GetOffsetBetween(ahead, *GetPosition());
            SetFacingAngle(FX_Atan2Idx(toPoint.mY, toPoint.mX));
            mMover.HoldPosition();
            mFieldFlags &= ~FIELD_ACTOR_MAP_COLLISION;
            SetFacingMode(ACTOR_FACING_FIXED, NULL);
            mActionStep = POKEMON_STEP_START;
            mStepTimer = mPokeParam->mStartFrameCount;
            {
                EnvEffectParams effectParams __attribute__((aligned(4)));

                effectParams.mEffectId = ENV_EFFECT_FLY_BY_ATTACK_START;
                *(Vec2 *) &effectParams.mPosition = *GetPosition();
                gEnvEffectManage.SpawnEffect(&effectParams);
            }
            if (mPokeParam->mStartAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << mPokeParam->mStartAnim, 0);
            } else {
                SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            }
            break;
        }
        case POKEMON_STEP_START:
            if (mStepTimer < 0) {
                break;
            }
            if (mStepTimer > 0) {
                mHeightMotion.mBaseHeight = mHeightMotion.mBaseHeight + mHeightMotion.mOffset + 0x2000;
            } else if (mStepTimer == 0) {
                mStepTimer = mPokeParam->mMainFrameCount;
                mActionStep = POKEMON_STEP_MAIN;
                mSkill.Start(this, mFacingAngle);
                if (mPokeParam->mMainAnim >= 0) {
                    SetAnim(POKEMON_ANIM_SKILL_1_START << mPokeParam->mMainAnim, 0);
                } else {
                    SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
                }
            }
            break;
        case POKEMON_STEP_MAIN: {
            mMover.StartAngleMove(mFacingAngle, mPokeParam->mAttackSpeed);
            height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset - 0x2000;
            if (height < FIXED12_UNIT) {
                height = FIXED12_UNIT;
            }
            mHeightMotion.mBaseHeight = height;
            TryKnockBackPlayer(0, mPokeParam->mAttackDamage);
            Vec2WithConstructors fromCamera = GetOffsetBetween(*GetPosition(), gFieldContext->mCamera.mCenter);
            if (fromCamera.mX >= -0xa0000 && fromCamera.mX <= 0xa0000 && fromCamera.mY >= -0x80000 &&
                fromCamera.mX <= 0x80000) {
                break;
            }
            mMover.HoldPosition();
            mActionStep = POKEMON_STEP_END;
            mStepTimer = mPokeParam->mEndFrameCount;
            if (mPokeParam->mEndAnim >= 0) {
                SetAnim(POKEMON_ANIM_SKILL_1_START << mPokeParam->mEndAnim, 0);
            } else {
                SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            }
            break;
        }
        case POKEMON_STEP_END:
            if (mStepTimer < 0) {
                break;
            }
            if (mStepTimer == 0) {
                mActionStep = POKEMON_STEP_DONE;
                Disable();
            }
            break;
        case POKEMON_STEP_AFTER:
        case 5:
        case POKEMON_STEP_BLOCKED:
        case POKEMON_STEP_DONE:
            break;
    }
}

s32 gRunawaySettings[2] = {0x34, 1};

static inline BOOL IsAnimLocked(CFieldWildPokemon *pokemon) {
    return (pokemon->mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
}

static inline void SetMoverKind(CFieldWildPokemon *pokemon, s32 moveKind) {
    pokemon->mMover.mMoveKind = moveKind;
    pokemon->mMover.mMoveFrames = 0;
    pokemon->mMover.mMoveFrameCount = 0;
}

static inline s32 GetAngleTo(Vec2 *start, Vec2 *end) {
    s32 deltaX = end->mX;
    deltaX -= start->mX;
    s32 deltaY = end->mY;
    deltaY -= start->mY;
    return FX_Atan2Idx(deltaY, deltaX);
}

static inline void SetVec2Values(struct Vec2 *vector, s32 x, s32 y) {
    vector->mX = x;
    vector->mY = y;
}

s32 CFieldWildPokemon::UpdateRunaway(s32 elapsedFrames) {
    CFieldContext *context = gFieldContext;

    switch (mRunawayState) {
        case POKEMON_RUNAWAY_DONE:
            break;
        case POKEMON_RUNAWAY_VIA_POINTS: {
            s32 sightRange = mPokeParam->mSightRange << 12;
            s32 playerIndex = FindPlayerInSightFromSelf(sightRange, 0, GetPosition(), sightRange);
            if (playerIndex != -1) {
                CActor *playerActor = (context->GetPlayer(playerIndex));
                mTargetPlayerIndex = playerIndex;
                struct Vec2 *position = GetPosition();
                struct Vec2 *playerPosition = playerActor->GetPosition();
                s32 stepX = playerPosition->mX - position->mX;
                s32 stepY = playerPosition->mY - position->mY;
                if (ComputeApproxLength(stepX, stepY) > mPokeParam->mNearRange << 12) {
                    if (gRunawaySettings[0] != 0) {
                        SetMoverKind(this, MOVER_KIND_HOLD);
                    }
                    StartWaitFacing(FX_Atan2Idx(stepY, stepX));
                    mIsStreamStarted = FALSE;
                    break;
                }
                CMapPlacementDataLayerActor *pointLayer =
                    (CMapPlacementDataLayerActor *) context->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
                s32 pointIndex = mRunawayPointIndex;
                if (pointLayer != NULL && pointLayer->mEntryCount > 0) {
                    if (pointIndex < 0) {
                        if (pointLayer->mEntryCount >= 2) {
                            struct Vec2 points[2];
                            s32 gapsOrGains[2];
                            s32 indices[2];
                            s32 slot;

                            for (slot = 0; slot < 2; slot++) {
                                struct MapActorPlacement *entry = FindPlacementEntryTwin(pointLayer, slot);
                                SetVec2Values(&points[slot], entry->mX << 12, entry->mY << 12);
                                gapsOrGains[slot] = ComputeApproxLength(points[slot].mX - GetPosition()->mX,
                                                                        points[slot].mY - GetPosition()->mY);
                                indices[slot] = slot;
                            }
                            for (slot = 2; slot < pointLayer->mEntryCount; slot++) {
                                struct MapActorPlacement *otherEntry = FindPlacementEntryTwin(pointLayer, slot);
                                struct Vec2 point;
                                SetVec2Values(&point, otherEntry->mX << 12, otherEntry->mY << 12);
                                s32 pointGap =
                                    ComputeApproxLength(point.mX - GetPosition()->mX, point.mY - GetPosition()->mY);
                                for (s32 keptSlot = 0; keptSlot < 2; keptSlot++) {
                                    if (gapsOrGains[keptSlot] > pointGap) {
                                        struct Vec2 &keptPoint = points[keptSlot];
                                        keptPoint = point;
                                        gapsOrGains[keptSlot] = pointGap;
                                        indices[keptSlot] = slot;
                                        break;
                                    }
                                }
                            }
                            for (s32 pointSlot = 0; pointSlot < 2; pointSlot++) {
                                s32 y = points[pointSlot].mY;
                                s32 x = points[pointSlot].mX;
                                s32 playerDistance = ComputeApproxLength(x - playerActor->GetPosition()->mX,
                                                                         y - playerActor->GetPosition()->mY);
                                gapsOrGains[pointSlot] =
                                    playerDistance - ComputeApproxLength(x - GetPosition()->mX, y - GetPosition()->mY);
                            }
                            pointIndex = gapsOrGains[0] >= gapsOrGains[1] ? indices[0] : indices[1];
                        } else if (pointLayer->mEntryCount == 1) {
                            pointIndex = 0;
                        }
                    } else {
                        struct MapActorPlacement *links[4];
                        s32 linkIndices[4];
                        struct MapActorPlacement *current = FindPlacementEntryTwin(pointLayer, pointIndex);
                        s32 linkCount = 0;
                        if (current->mFirstLinkId != PLACEMENT_LINK_NONE) {
                            linkIndices[linkCount] = current->mFirstLinkId;
                            links[linkCount] = FindPlacementEntryTwin(pointLayer, current->mFirstLinkId);
                            linkCount++;
                        }
                        if (current->mSecondLinkId != PLACEMENT_LINK_NONE) {
                            linkIndices[linkCount] = current->mSecondLinkId;
                            links[linkCount] = FindPlacementEntryTwin(pointLayer, current->mSecondLinkId);
                            linkCount++;
                        }
                        if (current->mThirdLinkId != PLACEMENT_LINK_NONE) {
                            linkIndices[linkCount] = current->mThirdLinkId;
                            links[linkCount] = FindPlacementEntryTwin(pointLayer, current->mThirdLinkId);
                            linkCount++;
                        }
                        if (current->mFourthLinkId != PLACEMENT_LINK_NONE) {
                            linkIndices[linkCount] = current->mFourthLinkId;
                            links[linkCount] = FindPlacementEntryTwin(pointLayer, current->mFourthLinkId);
                            linkCount++;
                        }
                        s32 bestGain = -0x3e8000;
                        for (s32 linkSlot = 0; linkSlot < linkCount; linkSlot++) {
                            struct MapActorPlacement *link = links[linkSlot];
                            if (link != NULL) {
                                s32 playerGap = ComputeApproxLength((link->mX << 12) - playerActor->GetPosition()->mX,
                                                                    (link->mY << 12) - playerActor->GetPosition()->mY);
                                s32 gain = playerGap - ComputeApproxLength((link->mX << 12) - GetPosition()->mX,
                                                                           (link->mY << 12) - GetPosition()->mY);
                                if (pointIndex < 0 || bestGain < gain) {
                                    pointIndex = linkIndices[linkSlot];
                                    bestGain = gain;
                                }
                            }
                        }
                    }
                    if (mRunawayPointIndex != pointIndex) {
                        FleeToRunawaySpot(pointIndex, TRUE);
                    }
                }
            } else {
                StartWait(0);
            }
            break;
        }
        case POKEMON_RUNAWAY_WANDER: {
            CMapPlacementDataLayerActor *wanderLayer =
                (CMapPlacementDataLayerActor *) context->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
            s32 wanderIndex = mRunawayPointIndex;
            if (wanderLayer != NULL && wanderLayer->mEntryCount > 0) {
                if (wanderIndex < 0) {
                    if (wanderLayer->mEntryCount >= 2) {
                        struct MapActorPlacement *firstEntry = FindPlacementEntryTwin(wanderLayer, 0);
                        struct Vec2 firstPoint;
                        SetVec2Values(&firstPoint, firstEntry->mX << 12, firstEntry->mY << 12);
                        s32 nearestGap =
                            ComputeApproxLength(firstPoint.mX - GetPosition()->mX, firstPoint.mY - GetPosition()->mY);
                        wanderIndex = 0;
                        for (s32 k = 1; k < wanderLayer->mEntryCount; k++) {
                            struct MapActorPlacement *nextEntry = FindPlacementEntryTwin(wanderLayer, k);
                            struct Vec2 nextPoint;
                            SetVec2Values(&nextPoint, nextEntry->mX << 12, nextEntry->mY << 12);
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
                    struct MapActorPlacement *wanderEntry = FindPlacementEntryTwin(wanderLayer, wanderIndex);
                    s32 wanderCount = 0;
                    if (wanderEntry->mFirstLinkId != PLACEMENT_LINK_NONE) {
                        wanderLinks[wanderCount] = wanderEntry->mFirstLinkId;
                        FindPlacementEntryTwin(wanderLayer, wanderEntry->mFirstLinkId);
                        wanderCount++;
                    }
                    if (wanderEntry->mSecondLinkId != PLACEMENT_LINK_NONE) {
                        wanderLinks[wanderCount] = wanderEntry->mSecondLinkId;
                        FindPlacementEntryTwin(wanderLayer, wanderEntry->mSecondLinkId);
                        wanderCount++;
                    }
                    if (wanderEntry->mThirdLinkId != PLACEMENT_LINK_NONE) {
                        wanderLinks[wanderCount] = wanderEntry->mThirdLinkId;
                        FindPlacementEntryTwin(wanderLayer, wanderEntry->mThirdLinkId);
                        wanderCount++;
                    }
                    if (wanderEntry->mFourthLinkId != PLACEMENT_LINK_NONE) {
                        wanderLinks[wanderCount] = wanderEntry->mFourthLinkId;
                        FindPlacementEntryTwin(wanderLayer, wanderEntry->mFourthLinkId);
                        wanderCount++;
                    }
                    u16 randomLink = RandFromContext16(&gRandContext, wanderCount);
                    wanderIndex = wanderLinks[randomLink];
                }
                if (mRunawayPointIndex != wanderIndex) {
                    FleeToRunawaySpot(wanderIndex, FALSE);
                }
            }
            break;
        }
        case POKEMON_RUNAWAY_FACE:
            if (!IsMoving()) {
                if (mTargetPlayerIndex >= 0) {
                    CActor *facedPlayer = (context->GetPlayer(mTargetPlayerIndex));
                    if (facedPlayer->mEnabled) {
                        Vec2 *ownPosition = GetPosition();
                        StartWaitFacing(GetAngleTo(ownPosition, facedPlayer->GetPosition()));
                    }
                }
                mRunawayState = POKEMON_RUNAWAY_DONE;
            }
            break;
        case POKEMON_RUNAWAY_WATCH: {
            struct Vec2 *watchedPosition = (context->GetPlayer(mTargetPlayerIndex))->GetPosition();
            s32 watchedStepX = watchedPosition->mX - mMover.mPosition.mX;
            s32 watchedStepY = watchedPosition->mY - mMover.mPosition.mY;
            s32 watchedGap = ComputeApproxLength(watchedStepX, watchedStepY);
            if (watchedGap < mPokeParam->mSightRange << 12) {
                if (watchedGap < mPokeParam->mNearRange << 12) {
                    mFleeFrames = 0;
                    mRunawayState = POKEMON_RUNAWAY_FLEE;
                } else {
                    SetMoverKind(this, MOVER_KIND_HOLD);
                    SetFacingAngle(FX_Atan2Idx(watchedStepY, watchedStepX));
                    if (!IsAnimLocked(this)) {
                        SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                    }
                }
            } else {
                mRunawayState = POKEMON_RUNAWAY_DONE;
            }
            break;
        }
        case POKEMON_RUNAWAY_FLEE: {
            s32 fleeStepX;
            s32 fleeStepY;
            s32 fleePlayerIndex = mTargetPlayerIndex;
            struct Vec2 *fleeFrom = (context->GetPlayer(fleePlayerIndex))->GetPosition();
            fleeStepX = fleeFrom->mX - mMover.mPosition.mX;
            fleeStepY = fleeFrom->mY - mMover.mPosition.mY;
            ComputeApproxLength(fleeStepX, fleeStepY);
            struct Vec2 fleePoint;
            if (mFleeFrames < 120 && FindFleeTarget(&fleePoint)) {
                s32 roamRange = mPokeParam->mRoamRadius << 12;
                Vec2 *roamCenter = &mRoamCenter;
                if (ComputeApproxLength(fleePoint.mX - roamCenter->mX, fleePoint.mY - roamCenter->mY) <= roamRange) {
                    if (!IsAnimLocked(this)) {
                        SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
                    }
                    StartMoveBySpeed(&fleePoint, mPokeParam->mFleeSpeed);
                    mFleeFrames += elapsedFrames;
                    break;
                }
            }
            if (fleePlayerIndex >= 0) {
                SetMoverKind(this, MOVER_KIND_HOLD);
                SetFacingAngle(FX_Atan2Idx(fleeStepY, fleeStepX));
                if (!IsAnimLocked(this)) {
                    SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                }
            }
            mRunawayState = POKEMON_RUNAWAY_DONE;
            break;
        }
    }
    return 0;
}
