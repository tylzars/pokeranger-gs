#include "Capture/Pokemon/CapturePokemon.h"
#include "fx_mtx44.h"
#include "Actor/PokemonSkillEffectData.h"
#include "Capture/CaptureBuffers.h"
#include "Capture/CaptureActorDataManage.h"
#include "Actor/SkillEffectRecord.h"
#include "Capture/Player/CapturePlayer.h"
#include "sound_ids.h"
#include "Commu/Capture/CommuCaptureContext.h"
#include "game_files.h"
#include "env_effect_ids.h"
#include "actor_load_flags.h"
#include "actor_anims.h"

struct CapturePokemonParam;

CCapturePokemon::CCapturePokemon()
    : mActionTimer(0), mActionStep(0), mAction(CAPTURE_POKEMON_ACTION_NONE), mUnused704(0), mPokemonState(NULL) {
    mCaptureStatus = CAPTURE_POKEMON_CAPTURE_STATUS_ACTIVE;
    mStatusActor.mUsesFixedSortKey = TRUE;
    mStatusActor.mFixedSortKey = 0x852;
    mSkillMarkActor.mUsesFixedSortKey = TRUE;
    mSkillMarkActor.mFixedSortKey = 0x852;
    mSkillMarkActor.mDrawImp.mPolygonId = 0x13;
    mUnusedActor.mUsesFixedSortKey = TRUE;
    mUnusedActor.mFixedSortKey = 0x840;
    mGuardEffectActor.mUsesFixedSortKey = TRUE;
    mGuardEffectActor.mSortOffsetY = -0xff;
    mGuardEffectActor.mDrawImp.mPolygonId = 0x25;
    mCaptureStatus = CAPTURE_POKEMON_CAPTURE_STATUS_ACTIVE;
    mHitCircle.mRadius = 0x8000;
    mSizeScale = FIXED12_UNIT;
}

CCapturePokemon::~CCapturePokemon() {
    ReleasePokemon();
}

void CCapturePokemon::InitPokemon() {
    s32 i;
    CaptureSkillSlot *slot;

    mGuardThresholdIndex = 0;
    mGuardEffectTimer = 0;
    mGuardPointsAndMax = 0;
    mCaptureStatus = CAPTURE_POKEMON_CAPTURE_STATUS_ACTIVE;
    mStatus = 0;
    mDelayedHitTimer = 0;
    mDelayedHitLockTimer = 0;
    mDelayedDamage = 0;
    mShownPoints = 0;
    mRecoveryDelayFrames = 0;
    mRecoveryIntervalFrames = 0;
    mParticleTimer = 0;
    mSkillMarkTimer = 0;
    mHeightTimer = 0;
    mFlags = CAPTURE_POKEMON_FLAG_SHADOW;
    mLoadFlags = ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_NO_PLAIN_CELLS;
    mCapturedEffect.Reset();
    mCaptureChargeLevel = 0;
    mChangeRequestFlags = 0;
    mChangeAnim = NULL;
    mSkillSet = gCapturePokemonSkillManageObject.AllocSkillSet();
    slot = mSkillSlots;
    i = 0;
    do {
        i++;
        slot->mSkillId = CAPTURE_SKILL_ID_NONE;
        slot++;
    } while (i < 6);
    mScriptBlock = NULL;
    mScriptRunners[0].Init(mAiScriptStack, 0x80);
    mScriptRunners[1].Init(mActionScriptStack, 0x80);
    mScriptManage.Init();
    mCommandSerial = 0;
    mHitSerial = 0;
    mSoundManager = (&gSoundManager);
}

void CCapturePokemon::ReleasePokemon() {
    CapturePokemonSkillSet *skillSet;

    if (mPokemonState != NULL) {
        delete mPokemonState;
        mPokemonState = NULL;
    }
    mScriptManage.Release();
    skillSet = mSkillSet;
    if (skillSet != NULL) {
        skillSet->DetachOwner();
    }
    mSkillSet = NULL;
}

void CCapturePokemon::ResetPokemon() {
    s32 *actionTimer;

    if (mAction == CAPTURE_POKEMON_ACTION_WARP) {
        SetPositionXY(mTargetX, mTargetY);
    }
    mActionStep = 0;
    mActionTimer = 0;
    actionTimer = &mActionTimer;
    *(u16 *) ((u8 *) actionTimer + 0x1e) = 0;
    *((u8 *) actionTimer + 0x20) = 0;
    mDrawImp.mScaleX = FIXED12_UNIT;
    mDrawImp.mScaleY = FIXED12_UNIT;
    mAlpha = 0x1f;
    if (mSkillSet != NULL) {
        mSkillSet->StopCurrentSkill();
    }
    if (mUnusedActor.mEnabled != FALSE) {
        mUnusedActor.Disable();
    }
    if (IsCaptureHost() != FALSE) {
        if (mSetupStep != 0) {
            mScriptRunners[0].Reset();
            mScriptRunners[0].PushStack((s32) this);
            mScriptRunners[0].StartNamedFunction(mScriptBlock, "proc_AI");
        }
    }
    mFlags &= ~CAPTURE_POKEMON_FLAG_AI;
    mIsHittable = TRUE;
    mRecoveryDelayFrames = 0;
    mRecoveryIntervalFrames = 0;
    mDelayedHitLockTimer = 0;
    mDelayedHitTimer = 0;
    mShownPoints = 0;
    ClearRecord();
}

void CCapturePokemon::ResetAction() {
    CapturePokemonSkillSet *skillSet;
    BOOL isHost;
    s32 isReady;
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;

    skillSet = mSkillSet;
    if (skillSet) {
        skillSet->StopCurrentSkill();
    }
    isHost = IsCaptureHost();
    if (isHost) {
        isReady = mSetupStep;
        if (isReady != 0) {
            mScriptRunners[0].Reset();
            mScriptRunners[0].PushStack((s32) this);
            mScriptRunners[0].StartNamedFunction(mScriptBlock, "proc_AI");
        }
    }
    mFlags &= ~CAPTURE_POKEMON_FLAG_COMMAND_RECEIVED;
    mFlags &= ~CAPTURE_POKEMON_FLAG_AI;
    mDelayedHitLockTimer = 0;
    mDelayedHitTimer = 0;
    mShownPoints = 0;
    SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
    SetFacingAngle(ANGLE_DOWN_LEFT);
    SetFacingMode(ACTOR_FACING_MOVE, NULL);
    mMover.mMoveKind = MOVER_KIND_HOLD;
    mMover.mMoveFrameCount = mMover.mMoveFrames = 0;
    ClearRecord();
}

void CCapturePokemon::Update(s32 frames) {
    if (UpdateSetup() == FALSE) {
        return;
    }
    UpdatePokemon(frames);
}

void CCapturePokemon::UpdatePokemon(u32 frames) {
    CapturePokemonParam *captureParam;
    u32 timer;

    if (mCaptureStatus == CAPTURE_POKEMON_CAPTURE_STATUS_CAPTURING) {
        UpdateCaptured(frames);
    } else {
        if ((mStatus & CAPTURE_POKEMON_STATUS_STOPPED) != 0) {
            UpdatePointRecovery();
        } else if (mDelayedHitLockTimer == 0) {
            CCaptureActor::Update(frames);
            captureParam = mCaptureParam;
            UpdateHitCircle(captureParam->mHitOffsetX << 0xc, captureParam->mHitOffsetY << 0xc);
            if ((mStatus & CAPTURE_POKEMON_STATUS_NO_RECOVERY) == 0) {
                UpdatePointRecovery();
            }
            if (mPokemonState && gCurrentCaptureContext->mState != CAPTURE_STATE_BEFORE) {
                timer = mActionTimer;
                if (timer <= frames) {
                    mActionTimer = 0;
                } else {
                    mActionTimer = timer - frames;
                }
                UpdateAction(frames);
                mPokemonState->Update(frames, this);
            }
        }
        if (IsCaptureHost()) {
            UpdateStatusTimer(frames);
        }
        UpdateDelayedHit(frames);
    }
    UpdateParts(frames);
}

static inline CaptureHitCircle MakeHitCircle(Vec2 center, s32 radius) {
    CaptureHitCircle circle;
    circle.mX = center.mX;
    circle.mY = center.mY;
    circle.mRadius = radius;
    return circle;
}
static inline CaptureHitCircle GetHitCircle(CCapturePokemon *pokemon) {
    return MakeHitCircle(pokemon->mHitCircle, pokemon->mHitCircle.mRadius);
}
static inline void SetPositionToCircle(CActor *actor, CaptureHitCircle circle) {
    actor->SetPositionXY(circle.mX, circle.mY);
}

void CCapturePokemon::UpdateParts(s32 frames) {
    CCapturePokemon *obj = this;

    UpdateSkillMark();
    UpdateShadow(frames);
    UpdateGuardEffect(frames);
    obj->UpdateHeightChange(frames);
    UpdateSpecialBlink(frames);
    if (obj->mUnusedActor.mEnabled != FALSE) {
        obj->mUnusedActor.SetPosition(obj->GetPosition());
        obj->mUnusedActor.Update(frames);
    }
    SetPositionToCircle(&obj->mGuardEffectActor, CaptureHitCircle(GetHitCircle(obj)));
    AnimPointPosition *animPoint = obj->mAnimPlayer.GetPoint(0);
    if (animPoint != NULL) {
        fx32 scale = obj->mSizeScale;
        fx32 x = animPoint->mX << 4;
        fx32 z = animPoint->mZ << 4;
        fx32 y = animPoint->mY << 4;
        x = FX_Mul(x, scale);
        y = FX_Mul(y, scale);
        z = FX_Mul(z, scale);
        obj->mGuardIcon.SetOffset(x, 0, z - y);
    }
    obj->mGuardIcon.Update(frames);
    obj->mSkillMarkActor.Update(frames);
    obj->mHPDisplay.Update(frames);
    obj->mStatusActor.Update(frames);
    obj->mGuardEffectActor.Update(frames);
    obj->mCapturedEffect.Update(frames);
}

void CCapturePokemon::UpdateHeightChange(s32 frames) {
    if (mHeightTimer == 0) {
        return;
    }
    mHeightMotion.mBaseHeight = mHeightStep + (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    mHeightTimer = mHeightTimer - 1;
    if (mHeightTimer != 0) {
        return;
    }
    mHeightMotion.mBaseHeight = mHeightTarget;
    mHeightStep = 0;
}

static inline s32 GetAnimHeight(CActor *actor) {
    return actor->mAnimPlayer.mHeight;
}

void CCapturePokemon::UpdateShadow(s32 frames) {
    CCapturePokemon *self = this;
    Vec2 *position;
    s32 x;
    s32 y;
    CActor *shadow;
    s32 headroom;
    s32 baseScale;
    s32 share;
    s32 scale;
    CActor *shownShadow;
    CActor *hiddenShadow;
    struct Vec2 shadowPos;
    struct Vec2 offscreenPos;

    if ((self->mFlags & CAPTURE_POKEMON_FLAG_SHADOW) != 0) {
        self->mShadowActor.Enable();
        if (self->mShadowActor.mEnabled != FALSE &&
            self->mHeightMotion.mBaseHeight + self->mHeightMotion.mOffset + GetAnimHeight(self) < 0x60000 &&
            IsLeavingScreen() == FALSE) {
            position = self->GetPosition();
            x = position->mX;
            y = position->mY;
            shadowPos.mX = x;
            shadowPos.mY = y;
            shadowPos.mX = x + self->mAnimPlayer.mOffset.mX;
            shadow = &self->mShadowActor;
            shadowPos.mY = y + self->mAnimPlayer.mOffset.mY;
            shadow->SetPosition(&shadowPos);
            headroom = 0x60000 - (self->mHeightMotion.mBaseHeight + self->mHeightMotion.mOffset + GetAnimHeight(self));
            baseScale = self->mPokeParam->mShadowScale * FIXED12_UNIT >> 6;
            share = (((s64) headroom * FIXED12_UNIT) / 0x60000);
            scale = FX_Mul(baseScale, share);
            self->mShadowActor.mDrawImp.mScaleX = scale;
            shownShadow = &self->mShadowActor;
            self->mShadowActor.mDrawImp.mScaleY = scale;
            shownShadow->Update(frames);
            return;
        }
        offscreenPos.mX = -0x80000;
        offscreenPos.mY = -0x80000;
        hiddenShadow = &self->mShadowActor;
        hiddenShadow->SetPosition(&offscreenPos);
        return;
    }
    self->mShadowActor.Disable();
}

void CCapturePokemon::UpdateGuardEffect(s32 frames) {
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    s32 unusedFourth;
    s32 unusedFifth;
    s32 timeRatio;
    s32 unusedSixth;
    s32 unusedSeventh;
    s32 unusedEighth;
    s32 timer;

    timer = mGuardEffectTimer;
    if (timer == 0) {
        return;
    }
    if (timer == 0x3c) {
        if (mGuardState == CAPTURE_GUARD_STATE_GUARD) {
            mSoundManager->StartSeqArc(SE_CAP_EXCITE);
        } else {
            mSoundManager->StartSeqArc(SE_CAP_COOLDOWN);
        }
    }
    mGuardEffectTimer--;
    timeRatio = (mGuardEffectTimer << 0xc) / 0x3c;
    if (mGuardState == CAPTURE_GUARD_STATE_GUARD) {
        s32 scale = FIXED12_UNIT - timeRatio;
        s32 alpha = timeRatio << 6 >> 0xc;
        scale *= 3;
        if (alpha > 0x1f) {
            alpha = 0x1f;
        }
        mGuardEffectActor.mDrawImp.mScaleX = scale;
        mGuardEffectActor.mDrawImp.mScaleY = scale;
        mGuardEffectActor.mAlpha = alpha;
    } else {
        s32 secondAlpha = (FIXED12_UNIT - timeRatio) << 6 >> 0xc;
        s32 secondScale = timeRatio;
        secondScale *= 3;
        if (secondAlpha > 0x1f) {
            secondAlpha = 0x1f;
        }
        mGuardEffectActor.mDrawImp.mScaleY = mGuardEffectActor.mDrawImp.mScaleX = secondScale;
        mGuardEffectActor.mAlpha = secondAlpha;
    }
}

void CCapturePokemon::UpdateSkillMark() {
    s32 timer;
    BOOL next;
    u32 framesLeft;
    CActor *mark;
    s32 scaled;

    timer = mSkillMarkTimer;
    if (timer == 0) {
        return;
    }
    next = timer - 1;
    mSkillMarkTimer = next;
    framesLeft = next & 0xff;
    if (framesLeft == 0) {
        mark = &mSkillMarkActor;
        mark->Disable();
        return;
    }
    if (framesLeft >= 4) {
        return;
    }
    scaled = (framesLeft << 5) - framesLeft;
    mSkillMarkActor.mAlpha = scaled / 4;
}

void CCapturePokemon::UpdateCaptured(s32 frames) {
    s32 i;
    BOOL isDone;
    CActor *shadow;
    s32 timer;
    CCaptureParticle *particle;
    s32 step;
    CCaptureParticle *current;

    step = mCapturedEffect.mState;
    switch (step) {
        case CAPTURED_EFFECT_STATE_GROWING:
            isDone = mCapturedEffect.mTimer == 0;
            if (isDone == FALSE) {
                return;
            }
            gEnvEffectManage.StopEffect(ENV_EFFECT_CAPTURE_BOSS_CAUGHT, -1);
            mCapturedEffect.Finish();
            SpawnCaptureParticles();
            shadow = &mShadowActor;
            mHeightMotion.mBaseHeight = 0x190000;
            shadow->Disable();
            mCaptureTimer = 0x14;
            ClearRecord();
            break;
        case CAPTURED_EFFECT_STATE_DONE:
            timer = mCaptureTimer;
            if (timer != 0) {
                mCaptureTimer = timer - 1;
                if (mCaptureTimer == 0x13) {
                    mSoundManager->StopSeqArc(SE_CAP_LINE_03, 0);
                    mSoundManager->StartSeqArc(SE_CAP_COMPLETE_01);
                }
                if (mCaptureTimer == 0) {
                    mCaptureStatus = CAPTURE_POKEMON_CAPTURE_STATUS_CAPTURED;
                }
            }
            if (mParticleTimer == 0) {
                return;
            }
            particle = mCaptureParticles;
            i = 0;
            do {
                current = particle;
                current->Update(frames);
                i++;
                particle++;
            } while (i < 8);
            mParticleTimer = mParticleTimer - 1;
            break;
    }
}

void CCapturePokemon::UpdatePointRecovery() {
    CCaptureContext *context;
    u32 waitFrames;
    s32 points;

    if (IsCaptureHost() == FALSE || mGuardState == CAPTURE_GUARD_STATE_GUARD) {
        return;
    }
    context = gCurrentCaptureContext;
    if ((context->mScriptedMode & 1) != 0 && context->mScriptedRecovery == FALSE) {
        return;
    }
    waitFrames = mRecoveryDelayFrames;
    if (waitFrames >= mCaptureParam->mRecoveryDelayFrameCount) {
        mRecoveryIntervalFrames++;
        if (mRecoveryIntervalFrames < mCaptureParam->mRecoveryIntervalFrameCount) {
            return;
        }
        mRecoveryIntervalFrames = 0;
        points = mPoints + mCaptureParam->mRecoveryPoints;
        if (points > 0xffff) {
            points = 0xffff;
        }
        mPoints = points;
        if (mPoints > (u32) GetMaxPoints()) {
            mPoints = GetMaxPoints();
        }
        mHPDisplay.SetPoints(mPoints);
        return;
    }
    mRecoveryDelayFrames = waitFrames + 1;
}

void CCapturePokemon::UpdateStatusTimer(s32 frames) {
    s32 timer;

    timer = mStatusTimer;
    if (timer == 0) {
        return;
    }
    mStatusTimer = timer - 1;
    if (mStatusTimer != 0) {
        return;
    }
    mStatus = mStatus & ~0x7f;
    mAnimSpeed = FIXED12_UNIT;
}

void CCapturePokemon::UpdateAction(s32 frames) {
    if (mAction == CAPTURE_POKEMON_ACTION_SKILL_POSE && mActionTimer == 10) {
        mSoundManager->StartSeqArc(SE_ACT_TACKLE_01);
    }
    if (mAction == CAPTURE_POKEMON_ACTION_SKILL_START) {
        CaptureSkillSlot *slot = &mSkillSlots[mSkillSlot];
        if (slot->mFlashesAtStart) {
            if (mActionTimer & 2) {
                mDrawImp.mPaletteNumber = 1;
            } else {
                mDrawImp.mPaletteNumber = 0;
            }
        }
        if (mSpecialKind == CAPTURE_SPECIAL_KIND_NONE && mActionTimer == 1) {
            u32 animKind = slot->mAnimKind;
            if ((animKind >= CAPTURE_SKILL_ANIM_START_USE_END_1 && animKind <= CAPTURE_SKILL_ANIM_START_USE_END_3) ||
                animKind <= CAPTURE_SKILL_ANIM_START_USE_3) {
                mActionTimer = 2;
                if (mAnimPlayer.mLooped != FALSE || mAnimPlayer.IsAnimEnded()) {
                    mActionTimer = 0;
                }
            }
        }
    }
    if (mAction == CAPTURE_POKEMON_ACTION_SKILL_USE && mActionTimer == 1) {
        CaptureSkillSlot *useSlot = &mSkillSlots[mSkillSlot];
        if (mSpecialKind == CAPTURE_SPECIAL_KIND_NONE) {
            u32 useAnimKind = useSlot->mAnimKind;
            if ((useAnimKind >= CAPTURE_SKILL_ANIM_START_USE_END_1 &&
                 useAnimKind <= CAPTURE_SKILL_ANIM_START_USE_END_3) ||
                (useAnimKind >= CAPTURE_SKILL_ANIM_USE_END_1 && useAnimKind <= CAPTURE_SKILL_ANIM_USE_END_3)) {
                mActionTimer = 2;
                if (mActionStep == CAPTURE_SKILL_USE_STEP_ANIM) {
                    if (mAnimPlayer.mLooped != FALSE || mAnimPlayer.IsAnimEnded()) {
                        SetSkillEndAnim(mSkillSlot);
                        mActionStep = CAPTURE_SKILL_USE_STEP_END_ANIM;
                        CPokemonSkill *endSkill = mSkillSet ? mSkillSet->mCurrentSkill : NULL;
                        if (endSkill && DoesSkillMoveUser(endSkill)) {
                            mSkillSet->StopCurrentSkill();
                        }
                    }
                } else if (mAnimPlayer.IsAnimEnded()) {
                    mActionTimer = 0;
                }
            } else if ((useAnimKind >= CAPTURE_SKILL_ANIM_START_1 && useAnimKind <= CAPTURE_SKILL_ANIM_START_3) ||
                       useAnimKind <= CAPTURE_SKILL_ANIM_START_USE_3 ||
                       (useAnimKind >= CAPTURE_SKILL_ANIM_USE_1 && useAnimKind <= CAPTURE_SKILL_ANIM_USE_3)) {
                mActionTimer = 2;
                if (mAnimPlayer.mLooped != FALSE || mAnimPlayer.IsAnimEnded()) {
                    mActionTimer = 0;
                    CPokemonSkill *doneSkill = mSkillSet ? mSkillSet->mCurrentSkill : NULL;
                    if (doneSkill && DoesSkillMoveUser(doneSkill)) {
                        mSkillSet->StopCurrentSkill();
                    }
                }
            }
        } else {
            mActionTimer = 2;
            if (mAnimPlayer.mLooped != FALSE || mAnimPlayer.IsAnimEnded()) {
                mActionTimer = 0;
            }
        }
    }
    if (mAction == CAPTURE_POKEMON_ACTION_WARP) {
        mIsHittable = FALSE;
        if (HasAnim(POKEMON_ANIM_VANISH)) {
            switch (mActionStep) {
                case CAPTURE_WARP_STEP_LEAVE:
                    if (mActionTimer == 59) {
                        mSoundManager->StartSeqArc(SE_ACT_WARP_02);
                    }
                    if (mActionTimer > 30) {
                        if (mAnimPlayer.IsAnimEnded()) {
                            SetPositionXY(0x140000, 0);
                            mActionStep = CAPTURE_WARP_STEP_AWAY;
                            mActionTimer = 30;
                        } else {
                            mActionTimer++;
                        }
                    }
                    break;
                case CAPTURE_WARP_STEP_AWAY:
                    if (mActionTimer == 20) {
                        mSoundManager->StartSeqArc(SE_ACT_WARP_02);
                        SetPositionXY(mTargetX, mTargetY);
                        SetAnim(POKEMON_ANIM_APPEAR, 0);
                        mActionStep = CAPTURE_WARP_STEP_ARRIVE;
                        mActionTimer = 40;
                    }
                    break;
                case CAPTURE_WARP_STEP_ARRIVE:
                    if (mActionTimer < 30) {
                        if (mAnimPlayer.IsAnimEnded()) {
                            mActionTimer = 0;
                            mIsHittable = TRUE;
                        } else {
                            mActionTimer++;
                        }
                    }
                    break;
            }
        } else if (mPokeParam->mAssistRateIndex == 13) {
            if (mActionTimer == 59) {
                mSoundManager->StartSeqArc(SE_ACT_WARP_02);
            }
            if (mActionTimer > 50) {
                mAlpha = (s32) (4096.0f * (0.1f * (mActionTimer - 50))) * 31 >> 12;
            }
            if (mActionTimer == 50) {
                SetPositionXY(0x140000, 0);
            }
            if (mActionTimer == 10) {
                mSoundManager->StartSeqArc(SE_ACT_WARP_02);
                SetPositionXY(mTargetX, mTargetY);
            }
            if (mActionTimer < 10) {
                mAlpha = (s32) (4096.0f * (0.1f * (10 - mActionTimer))) * 31 >> 12;
            }
            if (mActionTimer == 0) {
                mAlpha = 31;
                mIsHittable = TRUE;
            }
        } else {
            if (mActionTimer == 59) {
                mSoundManager->StartSeqArc(SE_ACT_WARP_02);
            }
            if (mActionTimer > 50) {
                s32 step = mActionTimer - 50;
                mDrawImp.mScaleX = 4096.0f * (0.1f * step);
                mDrawImp.mScaleY = 4096.0f * (1.0f + 0.1f * (10 - step));
            }
            if (mActionTimer == 50) {
                SetPositionXY(0x140000, 0);
            }
            if (mActionTimer == 10) {
                mSoundManager->StartSeqArc(SE_ACT_WARP_02);
                SetPositionXY(mTargetX, mTargetY);
            }
            if (mActionTimer < 10) {
                s32 stretchStep = 10 - mActionTimer;
                mDrawImp.mScaleX = 4096.0f * (0.1f * stretchStep);
                mDrawImp.mScaleY = 4096.0f * (1.0f + 0.1f * (10 - stretchStep));
            }
            if (mActionTimer == 0) {
                mIsHittable = TRUE;
            }
        }
    }
    if (mAction == CAPTURE_POKEMON_ACTION_STOP_AND_GO && mActionArg-- == 0) {
        if (mActionStep == CAPTURE_STOP_AND_GO_STEP_MOVING) {
            mMover.HoldPosition();
            mActionArg = mThirdActionArg;
            mActionStep = CAPTURE_STOP_AND_GO_STEP_STOPPED;
        } else {
            mMover.StartAngleMove(mFacingAngle, mActionSpeed);
            mActionArg = mSecondActionArg;
            mActionStep = CAPTURE_STOP_AND_GO_STEP_MOVING;
        }
    }
    if (mAction == CAPTURE_POKEMON_ACTION_SPECIAL) {
        UpdateSpecialAction(frames);
    }
    if (mAction == CAPTURE_POKEMON_ACTION_SPECIAL_WARP) {
        UpdateSpecialWarp(frames);
    }
    if (mAction == CAPTURE_POKEMON_ACTION_DATA_CHANGE) {
        UpdateDataChange(frames);
    }
    if (mAction == CAPTURE_POKEMON_ACTION_BG_CHANGE) {
        UpdateBgChange(frames);
    }
}

void CCapturePokemon::UpdateDelayedHit(s32 frames) {
    s32 hitTimer;
    s32 timeLeft;
    s32 lockTimer;

    if (IsCaptureHost() == FALSE) {
        return;
    }
    hitTimer = mDelayedHitTimer;
    if (hitTimer != 0) {
        timeLeft = hitTimer - 1;
        mDelayedHitTimer = timeLeft;
        if ((timeLeft & 0xff) == 0) {
            gCaptureCommandManage->ApplyDelayedHit(mObjectId & 0xff);
        }
    }
    lockTimer = mDelayedHitLockTimer;
    if (lockTimer != 0) {
        mDelayedHitLockTimer = lockTimer - 1;
    }
}

void CCapturePokemon::RunScripts(s32 unused) {
    if (mScriptBlock == NULL) {
        return;
    }
    mScriptRunners[1].ExecInstructions(0xfffff);
    if ((mFlags & CAPTURE_POKEMON_FLAG_AI) == 0) {
        return;
    }
    if (!IsCaptureHost()) {
        return;
    }
    mScriptRunners[0].ExecInstructions(0xfffff);
}

BOOL CCapturePokemon::UpdateSetup() {
    CCapturePokemon *pokemon = this;
    s32 step;
    CCaptureActorDataManage *manage;
    class CCaptureContext *context;
    ActorData *data;
    BOOL hasBuffer;
    struct ScriptBlock *script;
    s32 unused;
    ActorData *effectData;
    s32 unusedSecond;
    s32 unusedThird;
    ActorData *shadowData;
    s32 unusedFourth;
    s32 unusedFifth;
    s32 unusedSixth;
    s32 guardState;
    s32 status;
    s32 unusedSeventh;
    s32 unusedEighth;
    s32 pokemonId;
    s32 unusedNinth;

    step = pokemon->mSetupStep;
    context = gCurrentCaptureContext;
    switch (step) {
        case 0: {
            manage = &gCaptureActorDataManage;
            data = manage->FindData(pokemon->mCaptureParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, -1,
                                    pokemon->mLoadFlags);
            if (!data) {
                return FALSE;
            }
            hasBuffer = gCaptureBuffers.mPokemonData.mSize != 0;
            if (hasBuffer != FALSE) {
                pokemon->SetData(data, gCaptureBuffers.mPokemonData.mVramBlock);
            } else {
                pokemon->SetData(data, NULL);
            }
            pokemon->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            script = pokemon->mScriptManage.GetScriptBlock(pokemon->mScriptNumber);
            pokemon->mScriptBlock = script;
            if (script != NULL) {
                if (IsCaptureHost()) {
                    pokemon->mScriptRunners[0].PushStack((s32) this);
                    pokemon->mScriptRunners[0].StartNamedFunction(pokemon->mScriptBlock, "proc_AI");
                }
                pokemon->mSetupStep = 1;
                effectData =
                    manage->FindData(FILE_CAPTURE_POKEMON_STATUS_ACTOR, 0xff,
                                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
                pokemon->mStatusActor.SetData(effectData, NULL);
                pokemon->mStatusActor.Enable();
                pokemon->mSkillMarkActor.SetData(effectData, NULL);
                pokemon->mSkillMarkActor.Enable();
                pokemon->mCapturedEffect.SetupActors(&gCaptureActorDataManage);
                pokemon->mUnusedActor.SetData(
                    manage->FindData(FILE_CAPTURE_HIT_EFFECT_ACTOR, 0xff,
                                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS),
                    NULL);
                shadowData =
                    context->IsSkyCapture() != 0
                        ? manage->FindData(FILE_SKY_SHADOW_ACTOR, 1,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS)
                        : manage->FindData(FILE_SHADOW_ACTOR, 1,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
                pokemon->mShadowActor.SetData(shadowData, NULL);
                pokemon->mShadowActor.Enable();
                pokemon->mShadowActor.SetAnim(1, 1);
                pokemon->mShadowActor.mSortOffsetY = -0x100;
                pokemon->mShadowActor.mDrawImp.mPolygonId = 0xb;
                pokemon->mShadowActor.mAlpha = 0x10;
                pokemon->mShadowActor.SetPositionXY(-0x80000, -0x80000);
                pokemon->mGuardIcon.Setup(&gCaptureActorDataManage, pokemon, 0, 0, 0x20000);
                guardState = pokemon->mGuardState;
                switch (guardState) {
                    case CAPTURE_GUARD_STATE_NONE:
                        break;
                    case CAPTURE_GUARD_STATE_GUARD:
                        pokemon->mGuardIcon.Show(ACTOR_ICON_PULSING_PAIR);
                        break;
                    case CAPTURE_GUARD_STATE_ALT_BEHAVIOR:
                        pokemon->mGuardIcon.Show(ACTOR_ICON_DRIFTING_PAIR);
                        break;
                }
                status = pokemon->mStatus;
                if (status != 0) {
                    pokemon->mStatusActor.SetAnim(status, 1);
                }
                pokemonId = pokemon->mPokemonId;
                if (pokemonId == POKEMON_ID_RAIKOU || pokemonId == POKEMON_ID_RAIKOU_BOSS) {
                    pokemon->UseSkillNow(3, 0, 0);
                } else if (pokemonId == POKEMON_ID_MEWTWO || pokemonId == POKEMON_ID_MEWTWO_BOSS) {
                    pokemon->UseSkillNow(2, 0, 0);
                }
            }
            return FALSE;
        }
        case 1:
            return TRUE;
        default:
            return TRUE;
    }
}

void CCapturePokemon::RefreshForNewAction(s32 frames) {
    CapturePokemonSkillSet *skillSet;
    CPokemonSkill *skill;

    if (!gCurrentCaptureContext->IsSinglePlay()) {
        mDrawImp.mScaleX = FIXED12_UNIT;
        mDrawImp.mScaleY = FIXED12_UNIT;
        mAlpha = 0x1f;
        mIsHittable = TRUE;
        if (mLoadFlags == (ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_OMIT_PALETTE |
                           ACTOR_LOAD_NO_PLAIN_CELLS)) {
            mDrawImp.mPaletteNumber = 0;
        }
        skillSet = mSkillSet;
        skill = skillSet ? skillSet->mCurrentSkill : NULL;
        if (skill && DoesSkillMoveUser(skill) != FALSE) {
            mSkillSet->StopCurrentSkill();
        }
    }
    CCaptureActor::Update(frames);
    UpdateHitCircle(mCaptureParam->mHitOffsetX << 0xc, mCaptureParam->mHitOffsetY << 0xc);
    UpdateParts(frames);
}

void CCapturePokemon::Draw() {
    CCaptureContext *context = gCurrentCaptureContext;
    BOOL drewStatus;

    if (UpdateSetup() == FALSE) {
        return;
    }
    drewStatus = FALSE;
    if (mPoints != 0) {
        if (mGuardPoints != 0) {
            mHPDisplay.SetGuardPoints(mGuardPoints, mMaxGuardPoints);
        } else if (context->IsSinglePlay() != 0 || mDelayedHitTimer == 0) {
            mHPDisplay.SetPoints(mPoints);
        } else if (IsCaptureHost() != FALSE) {
            s32 points = mPoints;
            s32 pointsAfter = points - mDelayedDamage;
            s32 percent;
            s32 percentAfter;
            u16 thresholdPoints;

            if (pointsAfter < 0) {
                pointsAfter = 0;
            }
            percent = points * 100 / GetMaxPoints();
            percentAfter = pointsAfter * 100 / GetMaxPoints();
            thresholdPoints = mGuardThresholds[mGuardThresholdIndex] * GetMaxPoints() / 100;
            if (CheckGuardThreshold(percent, percentAfter, FALSE) != FALSE) {
                pointsAfter = thresholdPoints;
            }
            mHPDisplay.SetPoints((u16) (pointsAfter + mDelayedHitTimer * (mPoints - pointsAfter) / 70));
        } else {
            mHPDisplay.SetPoints(mShownPoints);
        }
        CapturePokemonParam *captureParam = mCaptureParam;
        Vec2 *xPosition = GetPosition();
        Vec2 *yPosition = GetPosition();
        mHPDisplay.SetPosition(xPosition->mX, yPosition->mY + (captureParam->mBarOffsetY << 12));
        mHPDisplay.Draw();
        if ((mStatus & (CAPTURE_POKEMON_STATUS_STOPPED | CAPTURE_POKEMON_STATUS_SLOWED |
                        CAPTURE_POKEMON_STATUS_NO_RECOVERY | CAPTURE_POKEMON_STATUS_SKILLS_SEALED)) != 0) {
            struct AnimPointPosition *point = mAnimPlayer.GetPoint(0);

            if (point != NULL) {
                s32 x = MUL_FIXED12_ROUNDED(point->mX << 4, mSizeScale);
                s32 y = MUL_FIXED12_ROUNDED(point->mY << 4, mSizeScale);
                s32 height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;

                mStatusActor.SetPositionXY(x + GetPosition()->mX + 0x9000, y + (GetPosition()->mY - height));
                mStatusActor.Draw();
            }
            drewStatus = TRUE;
        }
        if (mSkillMarkActor.mEnabled) {
            struct AnimPointPosition *markPoint = mAnimPlayer.GetPoint(0);

            if (markPoint != NULL) {
                s32 markX = MUL_FIXED12_ROUNDED(markPoint->mX << 4, mSizeScale);
                s32 markY = MUL_FIXED12_ROUNDED(markPoint->mY << 4, mSizeScale);
                s32 markHeight = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;

                mSkillMarkActor.SetPositionXY(markX + GetPosition()->mX - 0x9000,
                                              markY + (GetPosition()->mY - markHeight));
            }
            mSkillMarkActor.Draw();
        }
    } else {
        mHPDisplay.SetPoints(mPoints);
        mHPDisplay.Draw();
        mCapturedEffect.Draw();
        if (mParticleTimer != 0) {
            for (s32 i = 0; i < 8; i++) {
                mCaptureParticles[i].Draw();
            }
        }
    }
    CCaptureActor::Draw();
    if (mShadowActor.mEnabled) {
        mShadowActor.Draw();
    }
    if (mUnusedActor.mEnabled) {
        mUnusedActor.Draw();
    }
    if (mGuardState != CAPTURE_GUARD_STATE_NONE && !drewStatus) {
        mGuardIcon.Draw();
    }
    if (mGuardEffectTimer != 0) {
        mGuardEffectActor.Draw();
    }
}

void CCapturePokemon::LoadPokemon(s32 pokemonId) {
    CapturePokemonParam *captureParam;
    BOOL hasBuffer;

    captureParam = gCapturePokemonTable.GetEntry(pokemonId);
    mPokeParam = gPokeParamTable.GetEntry(pokemonId);
    hasBuffer = gCaptureBuffers.mPokemonData.mSize != 0;
    if (hasBuffer != FALSE) {
        SetCaptureParam(captureParam);
        gHeaps.SetCurrent(3);
        LoadBufferedResources();
        gHeaps.SetCurrent(2);
    } else {
        ApplyCaptureParam(captureParam);
    }
    mSetupStep = 0;
}

void CCapturePokemon::RequestPokemonActorData(s32 fileId) {
    s32 bufferSize;
    void *manage;
    BOOL hasBuffer;

    bufferSize = gCaptureBuffers.mPokemonData.mSize;
    manage = &gCaptureActorDataManage;
    hasBuffer = bufferSize != 0;
    if (hasBuffer != FALSE) {
        RequestActorData(manage, fileId, -1, mLoadFlags, (s32) gCaptureBuffers.mPokemonData.mData, bufferSize, 0, 0, 0,
                         0);
        return;
    }
    RequestActorData(manage, fileId, -1, mLoadFlags, 0, 0, 0, 0, 0, 0);
}

static inline Vec2 MakeVector(s32 x, s32 y) {
    Vec2 result;

    result.mX = x;
    result.mY = y;
    return result;
}

static inline void SetHitCircleNoSpare(CCapturePokemon *pokemon, Vec2 center, s32 radius) {
    pokemon->mHitCircle.mX = center.mX;
    pokemon->mHitCircle.mY = center.mY;
    pokemon->mHitCircle.mRadius = radius;
}

void CCapturePokemon::ApplyCaptureParam(CapturePokemonParam *captureParam) {
    mCaptureParam = captureParam;
    if (captureParam == NULL) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mCaptureParam->mSkillKinds[i] >= CAPTURE_SKILL_ANIM_FLASHING) {
            mLoadFlags = ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_OMIT_PALETTE |
                         ACTOR_LOAD_NO_PLAIN_CELLS;
            break;
        }
    }
    RequestPokemonActorData(captureParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST);
    SetHitCircleNoSpare(this, MakeVector(0, 0), captureParam->mHitDiameter >> 1 << 12);
    mHeightMotion.mBaseHeight = mCaptureParam->mBaseHeight << 12;
    for (s32 i = 0; i < 4; i++) {
        struct CaptureSkillSlot *slot = &mSkillSlots[i];

        if (captureParam->mSkillIds[i] == 0) {
            continue;
        }
        slot->mSkillId = captureParam->mSkillIds[i];
        slot->mDamage = mCaptureParam->mSkillDamage[i];
        slot->mStartFrameCount = mCaptureParam->mSkillStartFrameCount[i];
        slot->mFrameCount = mCaptureParam->mSkillFrameCount[i];
        slot->mAnimKind = mCaptureParam->mSkillKinds[i];
        if (slot->mAnimKind >= CAPTURE_SKILL_ANIM_FLASHING) {
            slot->mAnimKind -= CAPTURE_SKILL_ANIM_FLASHING;
            slot->mFlashesAtStart = 1;
        } else {
            slot->mFlashesAtStart = 0;
        }
        if (mSkillSet != NULL) {
            mSkillSet->SetSkill(i, slot->mSkillId, TRUE);
            mSkillSet->mSkillDamage[i] = slot->mDamage;
        }
    }
    ApplyExtraSkills();
    if (mPokemonId == POKEMON_ID_CROBAT || mPokemonId == POKEMON_ID_CROBAT_BOSS) {
        SetBigSize(TRUE);
    }
}

void CCapturePokemon::LoadScript() {
    switch (mGuardState) {
        case CAPTURE_GUARD_STATE_NONE:
        case CAPTURE_GUARD_STATE_GUARD:
            mScriptNumber = GetCapturePokemonScriptFileId(mCaptureParam->mScriptNumber);
            break;
        case CAPTURE_GUARD_STATE_ALT_BEHAVIOR:
            mScriptNumber = GetCapturePokemonScriptFileId(mCaptureParam->mAltScriptNumber);
            break;
    }
    mScriptManage.LoadScript(0, mScriptNumber);
}

void CCapturePokemon::SetBigSize(BOOL isBig) {
    if (isBig == 0) {
        SetSizeScale(FIXED12_UNIT);
        return;
    }
    SetSizeScale(0x2000);
}

void CCapturePokemon::SetGuardState(s32 guardState, BOOL skipsOnEffect) {
    s32 prevState;
    CCaptureActorDataManage *manage;
    s32 state;
    s32 guardPoints;
    CActor *effect;
    CCaptureContext *context;
    s32 i;
    struct CapturePlayerManage *playerManage;
    CCapturePlayer *player;
    CActor *offEffect;

    prevState = mGuardState;
    manage = &gCaptureActorDataManage;
    mGuardState = guardState;
    state = mGuardState;
    if (state == CAPTURE_GUARD_STATE_GUARD) {
        guardPoints = mCaptureParam->mGuardPoints;
        mMaxGuardPoints = guardPoints;
        mGuardPoints = guardPoints;
        if (skipsOnEffect == 0) {
            mGuardEffectActor.SetData(manage->FindData(FILE_CAPTURE_GUARD_EFFECT_ACTOR, 1,
                                                       ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                           ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS),
                                      NULL);
            mGuardEffectActor.mDrawImp.mPaletteNumber = 0;
            effect = &mGuardEffectActor;
            effect->SetAnim(1, 1);
            mGuardEffectTimer = 0x3c;
        }
        if (mSetupStep != 0) {
            mGuardIcon.Show(ACTOR_ICON_PULSING_PAIR);
        }
        context = gCurrentCaptureContext;
        if (context->IsSkyCapture() == 0) {
            return;
        }
        if (!context->IsSinglePlay()) {
            return;
        }
        playerManage = gCapturePlayerManage;
        for (i = 0; i < 4; i++) {
            player = playerManage->mPlayers[i];
            if (player && player->mKind == CAPTURE_PLAYER_KIND_OWN) {
                return;
            }
        }
        return;
    }
    if (state != CAPTURE_GUARD_STATE_NONE || prevState != CAPTURE_GUARD_STATE_GUARD) {
        return;
    }
    mGuardEffectActor.SetData(manage->FindData(FILE_CAPTURE_GUARD_EFFECT_ACTOR, 1,
                                               ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                                                   ACTOR_LOAD_NO_PLAIN_CELLS),
                              NULL);
    mGuardEffectActor.mDrawImp.mPaletteNumber = 1;
    offEffect = &mGuardEffectActor;
    offEffect->SetAnim(1, 1);
    mGuardEffectTimer = 0x3c;
    if (mSetupStep == 0) {
        return;
    }
    mGuardIcon.Hide();
}

static inline void SetHitCircle(CCapturePokemon *pokemon, Vec2 position, Vec2 unused, s32 radius) {
    pokemon->mHitCircle.mX = position.mX;
    pokemon->mHitCircle.mY = position.mY;
    pokemon->mHitCircle.mRadius = radius;
}

void CCapturePokemon::SetSizeScale(s32 scale) {
    mSizeScale = scale;
    mDrawImp.mScaleX = scale;
    mDrawImp.mScaleY = scale;
    s32 bodyHeight = FX_Mul(mCaptureParam->mHitDiameter >> 1 << 0xc, mSizeScale);
    Vec2 position;
    Vec2 unusedPosition;
    position.mX = 0;
    position.mY = 0;
    unusedPosition.mX = 0;
    unusedPosition.mY = 0;
    SetHitCircle(this, position, unusedPosition, bodyHeight);
}

void RequestCapturePokemonFiles(s32 pokemonId, CCaptureActorDataManage *dataManage) {
    struct CapturePokemonParam *captureParam;

    captureParam = gCapturePokemonTable.GetEntry(pokemonId);
    s32 color = 0x4c;
    for (s32 i = 0; i < 4; i++) {
        if (captureParam->mSkillKinds[i] >= CAPTURE_SKILL_ANIM_FLASHING) {
            color = 0x6c;
            break;
        }
    }
    RequestActorData(dataManage, captureParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, -1, color, 0, 0, 0, 0, 0, 0);
    for (s32 i = 0; i < 4; i++) {
        if (captureParam->mSkillIds[i] != 0) {
            RequestCaptureSkillFiles(captureParam->mSkillIds[i], dataManage);
        }
    }
}

void CCapturePokemon::SetPokemonState(CCapturePokemonState *state) {
    if (mPokemonState != NULL) {
        delete mPokemonState;
        mPokemonState = NULL;
    }
    mPokemonState = state;
}

void CCapturePokemon::UseSkill(s32 slot, s32 scriptArg, s32 secondScriptArg) {
    CCapturePokemon *pokemon = this;

    pokemon->mSkillMarkActor.Disable();
    if (slot == -1 || !pokemon->mSkillSet) {
        return;
    }
    pokemon->mSkillSlot = slot;
    pokemon->mSkillSet->StartSkill(slot, pokemon, secondScriptArg, scriptArg);
    pokemon->mActiveSkillDamage = pokemon->mSkillSet->mSkillDamage[slot];
    CPokemonSkill *skill = pokemon->mSkillSet != NULL ? pokemon->mSkillSet->mCurrentSkill : NULL;
    if (skill == NULL) {
        return;
    }
    if (DoesSkillMoveUser(skill) == FALSE) {
        return;
    }
    u16 speed = skill->mSkillData->mSpeed;
    u16 moveFrames = pokemon->mSkillSlots[slot].mFrameCount;
    Vec2 pos = *pokemon->GetPosition();
    s32 distance = speed * moveFrames;
    pos.mX += FX_Mul(FX_SinCosTable_[(pokemon->mFacingAngle >> 4 << 1) + 1], distance);
    pos.mY += FX_Mul(FX_SinCosTable_[pokemon->mFacingAngle >> 4 << 1], distance);
    pokemon->mMover.StartMoveByFrames(&pos, moveFrames);
}

void CCapturePokemon::UseSkillNow(s32 slot, s32 scriptArg, s32 secondScriptArg) {
    CapturePokemonSkillSet *skillSet;
    CActor *mark;

    if (slot == -1 || !((skillSet = mSkillSet))) {
        return;
    }
    mark = &mSkillMarkActor;
    mark->Disable();
    mSkillSet->StartSkillNow(slot, this, secondScriptArg, scriptArg);
    mActiveSkillDamage = mSkillSet->mSkillDamage[slot];
}

void CCapturePokemon::UseSkillAt(s32 slot, Vec2 *target, s32 scriptArg) {
    CCapturePokemon *pokemon = this;
    Vec2 *pos = target;

    pokemon->mSkillMarkActor.Disable();
    if (!pokemon->mSkillSet) {
        return;
    }
    pokemon->mSkillSlot = slot;
    pokemon->mSkillSet->StartSkillTowardPoint(slot, pokemon, target, scriptArg);
    pokemon->mActiveSkillDamage = pokemon->mSkillSet->mSkillDamage[slot];
    CPokemonSkill *skill = pokemon->mSkillSet != NULL ? pokemon->mSkillSet->mCurrentSkill : NULL;
    if (skill == NULL) {
        return;
    }
    if (DoesSkillMoveUser(skill) == FALSE) {
        return;
    }
    u16 speed = skill->mSkillData->mSpeed;
    u16 moveFrames = pokemon->mSkillSlots[slot].mFrameCount;
    *pos = *pokemon->GetPosition();
    s32 distance = speed * moveFrames;
    pos->mX += FX_Mul(FX_SinCosTable_[(pokemon->mFacingAngle >> 4 << 1) + 1], distance);
    pos->mY += FX_Mul(FX_SinCosTable_[pokemon->mFacingAngle >> 4 << 1], distance);
    pokemon->mMover.StartMoveByFrames(pos, moveFrames);
}

void CCapturePokemon::ShowSkillMark(s32 slot) {
    CActor *markSlot0;
    CActor *markSlot1;
    CActor *markSlot2;
    CActor *markSlot3;
    CActor *markOther;
    CActor *markShown;

    switch (slot) {
        case 0:
            markSlot0 = &mSkillMarkActor;
            markSlot0->SetAnim(POKEMON_STATUS_ANIM_SKILL_1, 1);
            break;
        case 1:
            markSlot1 = &mSkillMarkActor;
            markSlot1->SetAnim(POKEMON_STATUS_ANIM_SKILL_2, 1);
            break;
        case 2:
            markSlot2 = &mSkillMarkActor;
            markSlot2->SetAnim(POKEMON_STATUS_ANIM_SKILL_3, 1);
            break;
        case 3:
            markSlot3 = &mSkillMarkActor;
            markSlot3->SetAnim(POKEMON_STATUS_ANIM_SKILL_4, 1);
            break;
        default:
            markOther = &mSkillMarkActor;
            markOther->SetAnim(POKEMON_STATUS_ANIM_SKILL_4, 1);
            break;
    }
    mSkillMarkActor.mAlpha = 0x1f;
    mSkillMarkActor.mHeightMotion.StartJump(0x10000, 8, 0);
    mSkillMarkTimer = 0x26;
    markShown = &mSkillMarkActor;
    markShown->Enable();
}

void CCapturePokemon::StartCapture() {
    struct CaptureSetup *setup;
    s32 capturedCount;
    s32 displayFrames;
    CCapturePokemonManage *manage;
    s32 y;
    s32 effectSlot;
    CapturePokemonSkillSet *skillSet;
    struct Vec2 position;

    mCaptureTimer = 0x3c;
    SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
    SetFacingMode(ACTOR_FACING_MOVE, NULL);
    mAnimSpeed = 0;
    mMover.HoldPosition();
    SetFacingAngle(mFacingAngle);
    mHeightTimer = 0;
    mHeightStep = 0;
    mCaptureStatus = CAPTURE_POKEMON_CAPTURE_STATUS_CAPTURING;
    mSoundManager->StartSeqArc(SE_CAP_LINE_03);
    setup = &gCaptureData.mSetup;
    capturedCount = gCapturePokemonManage->mFrameCaptureCount;
    displayFrames = (setup->mFlags & CAPTURE_SETUP_BOSS) != 0 ? 0xf0 : capturedCount * 6 + 0x3c;
    mCapturedEffect.Start(this, displayFrames);
    manage = gCapturePokemonManage;
    manage->mFrameCaptureCount = manage->mFrameCaptureCount + 1;
    if ((setup->mFlags & CAPTURE_SETUP_BOSS) != 0) {
        y = GetPosition()->mY;
        position.mX = GetPosition()->mX;
        position.mY = y;
        effectSlot = gEnvEffectManage.AddEffect(ENV_EFFECT_CAPTURE_BOSS_CAUGHT);
        gEnvEffectManage.SetSlotPosition(ENV_EFFECT_CAPTURE_BOSS_CAUGHT, effectSlot, &position);
        gEnvEffectManage.SetSlotDrawOrder(ENV_EFFECT_CAPTURE_BOSS_CAUGHT, effectSlot, 0x845);
        if (gCurrentCaptureContext->IsSinglePlay() == 0) {
            GetCommuDataManagerOtherTwin(gCurrentCaptureContext);
            gCommuData.mIsTimerRunning = FALSE;
        }
    }
    if (gCurrentCaptureContext->IsSinglePlay() == 0) {
        GetCommuDataManagerOtherTwin(gCurrentCaptureContext);
        gCommuData.mBonusPoints += mCaptureParam->mEarnedPoints;
        gCapturePokemonManage->mLastEarnedPoints = mCaptureParam->mEarnedPoints;
        gCaptureData.mOutcome.mResult = CAPTURE_OUTCOME_WIN;
    }
    skillSet = mSkillSet;
    if (skillSet == NULL) {
        return;
    }
    skillSet->DetachOwner();
    mSkillSet = NULL;
}

void CCapturePokemon::SpawnCaptureParticles() {
    for (s32 i = 0; i < 8; i++) {
        s32 y = GetPosition()->mY - (RandGlobal16(0x40) << 0xc);
        s32 x = GetPosition()->mX;
        mCaptureParticles[i].mX = x;
        mCaptureParticles[i].mY = y;
        mCaptureParticles[i].mDrawSortKey = 0x200;
        s32 speed = RandGlobal16(3) << 0xc;
        mCaptureParticles[i].mVelocityX = 0;
        mCaptureParticles[i].mVelocityY = speed;
        mCaptureParticles[i].mAccelerationX = 0;
        mCaptureParticles[i].mAccelerationY = -FIXED12_UNIT;
        mCaptureParticles[i].mScaleX = 0x4cc;
        mCaptureParticles[i].mScaleY = 0x4cc;
    }
    mParticleTimer = 0x1e;
}

static inline CCapturePlayer *FindOwnPlayer() {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = gCapturePlayerManage->mPlayers[i];

        if (player != NULL && player->mKind == CAPTURE_PLAYER_KIND_OWN) {
            return player;
        }
    }
    return NULL;
}

void CCapturePokemon::FinishCapture() {
    CCaptureContext *context;

    FindOwnPlayer()->OnPokemonCaptured(this);
    context = gCurrentCaptureContext;
    if (context->IsSinglePlay()) {
        context->AddBrowserPokemon(mPokemonId);
    }
}

BOOL CCapturePokemon::CheckGuardThreshold(s32 oldPercent, s32 newPercent, BOOL startsGuard) {
    CCaptureContext *context;
    u32 index;
    s32 threshold;

    context = gCurrentCaptureContext;
    if (context->IsSkyCapture() != 0) {
        return FALSE;
    }
    if (context->IsSinglePlay()) {
        if ((mCaptureParam->mFlagBits & CAPTURE_PARAM_FLAG_GUARDS) == 0) {
            return FALSE;
        }
    } else if ((mCaptureParam->mFlagBits & CAPTURE_PARAM_FLAG_GUARDS) == 0) {
        return FALSE;
    }
    index = mGuardThresholdIndex;
    if (index >= 8) {
        return FALSE;
    }
    threshold = mGuardThresholds[index];
    if (threshold == 0) {
        return FALSE;
    }
    if (oldPercent >= threshold && newPercent < threshold) {
        if (startsGuard != 0) {
            mGuardThresholdIndex = index + 1;
            SetGuardState(CAPTURE_GUARD_STATE_GUARD, FALSE);
        }
        return TRUE;
    }
    return FALSE;
}

s32 CCapturePokemon::GetMaxPoints() {
    return mCaptureParam->mMaxPoints;
}

void CCapturePokemon::SetSkillStartAnim(s32 slot) {
    s32 animKind;

    if (mSpecialKind != CAPTURE_SPECIAL_KIND_NONE) {
        return;
    }
    SetFacingMode(ACTOR_FACING_MOVE, NULL);
    animKind = mSkillSlots[slot].mAnimKind;
    switch (animKind) {
        case CAPTURE_SKILL_ANIM_START_USE_1:
        case CAPTURE_SKILL_ANIM_START_USE_END_1:
        case CAPTURE_SKILL_ANIM_START_1:
            SetAnim(POKEMON_ANIM_SKILL_1_START, 1);
            break;
        default:
            break;
        case CAPTURE_SKILL_ANIM_START_USE_2:
        case CAPTURE_SKILL_ANIM_START_USE_END_2:
        case CAPTURE_SKILL_ANIM_START_2:
            SetAnim(POKEMON_ANIM_SKILL_2_START, 1);
            break;
        case CAPTURE_SKILL_ANIM_START_USE_3:
        case CAPTURE_SKILL_ANIM_START_USE_END_3:
        case CAPTURE_SKILL_ANIM_START_3:
            SetAnim(POKEMON_ANIM_SKILL_3_START, 1);
            break;
        case CAPTURE_SKILL_ANIM_USE_1:
            SetAnim(POKEMON_ANIM_SKILL_1_USE, 1);
            break;
        case CAPTURE_SKILL_ANIM_USE_2:
            SetAnim(POKEMON_ANIM_SKILL_2_USE, 1);
            break;
        case CAPTURE_SKILL_ANIM_USE_3:
            SetAnim(POKEMON_ANIM_SKILL_3_USE, 1);
            break;
        case CAPTURE_SKILL_ANIM_USE_END_1:
            SetAnim(POKEMON_ANIM_SKILL_1_USE, 1);
            break;
        case CAPTURE_SKILL_ANIM_USE_END_2:
            SetAnim(POKEMON_ANIM_SKILL_2_USE, 1);
            break;
        case CAPTURE_SKILL_ANIM_USE_END_3:
            SetAnim(POKEMON_ANIM_SKILL_3_USE, 1);
            break;
    }
}

void CCapturePokemon::SetSkillUseAnim(s32 slot) {
    s32 animKind;

    if (mSpecialKind != CAPTURE_SPECIAL_KIND_NONE) {
        return;
    }
    animKind = mSkillSlots[slot].mAnimKind;
    switch (animKind) {
        case CAPTURE_SKILL_ANIM_START_USE_1:
        case CAPTURE_SKILL_ANIM_START_USE_END_1:
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetAnim(POKEMON_ANIM_SKILL_1_USE, 1);
            break;
        default:
            break;
        case CAPTURE_SKILL_ANIM_START_USE_2:
        case CAPTURE_SKILL_ANIM_START_USE_END_2:
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetAnim(POKEMON_ANIM_SKILL_2_USE, 1);
            break;
        case CAPTURE_SKILL_ANIM_START_USE_3:
        case CAPTURE_SKILL_ANIM_START_USE_END_3:
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetAnim(POKEMON_ANIM_SKILL_3_USE, 1);
            break;
    }
}

void CCapturePokemon::SetSkillEndAnim(s32 slot) {
    s32 animKind;

    if (mSpecialKind != CAPTURE_SPECIAL_KIND_NONE) {
        return;
    }
    animKind = mSkillSlots[slot].mAnimKind;
    switch (animKind) {
        case CAPTURE_SKILL_ANIM_START_USE_END_1:
        case CAPTURE_SKILL_ANIM_USE_END_1:
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetAnim(POKEMON_ANIM_SKILL_1_END, 1);
            return;
        case CAPTURE_SKILL_ANIM_START_USE_END_2:
        case CAPTURE_SKILL_ANIM_USE_END_2:
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetAnim(POKEMON_ANIM_SKILL_2_END, 1);
            return;
        case CAPTURE_SKILL_ANIM_START_USE_END_3:
        case CAPTURE_SKILL_ANIM_USE_END_3:
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetAnim(POKEMON_ANIM_SKILL_3_END, 1);
            return;
    }
}

void CCapturePokemon::SetStatus(s32 status, s32 duration) {
    CActor *actor;
    CActor *statusActor;

    if (status == 0) {
        mStatus = 0;
        actor = &mStatusActor;
        actor->SetAnim(status, 1);
        return;
    }
    mStatus = status;
    statusActor = &mStatusActor;
    statusActor->SetAnim(status, 1);
    if (status == CAPTURE_POKEMON_STATUS_STOPPED) {
        mStatusTimer = duration;
    }
    if (status == CAPTURE_POKEMON_STATUS_NO_RECOVERY) {
        mStatusTimer = duration;
    }
    if (status == CAPTURE_POKEMON_STATUS_SLOWED) {
        mStatusTimer = duration;
    }
    if (status == CAPTURE_POKEMON_STATUS_SKILLS_SEALED) {
        mStatusTimer = duration;
    }
}

s32 CCapturePokemon::TakeLineDamage(s32 damage, s32 combo, s32 chargeLevel) {
    s32 points;
    s32 amount;
    s32 oldPercent;
    s32 newPercent;
    s32 thresholdScaled;
    u16 thresholdPoints;

    points = mPoints;
    amount = damage;
    if (points == 0) {
        return 0;
    }
    if (mGuardState != CAPTURE_GUARD_STATE_GUARD) {
        amount = amount >= points ? 0 : points - amount;
        oldPercent = points * 0x64 / GetMaxPoints();
        newPercent = amount * 0x64 / GetMaxPoints();
        thresholdScaled = mGuardThresholds[mGuardThresholdIndex] * GetMaxPoints();
        thresholdPoints = thresholdScaled / 0x64;
        if (CheckGuardThreshold(oldPercent, newPercent, TRUE) != FALSE) {
            amount = thresholdPoints;
        }
        damage = mPoints - amount;
        amount = damage;
    } else {
        amount = amount / 0xa;
        if (amount == 0) {
            amount = 1;
        }
        if (amount < mGuardPoints) {
            mGuardPoints = mGuardPoints - amount;
        } else {
            amount = mGuardPoints;
            mGuardPoints = 0;
            SetGuardState(CAPTURE_GUARD_STATE_NONE, FALSE);
        }
        return amount;
    }
    mRecoveryDelayFrames = 0;
    mPoints = mPoints - amount;
    if (mPoints == 0) {
        StartCapture();
        mCaptureChargeLevel = chargeLevel;
    }
    return amount;
}

s32 CCapturePokemon::TakeSkillDamage(s32 damage, s32 status, s32 duration) {
    s32 percentAfter;
    s32 points;
    s32 amount;
    u16 thresholdPoints;
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    s32 guardPoints;

    points = mPoints;
    amount = damage;
    if (points == 0) {
        return 0;
    }
    if (mGuardState != CAPTURE_GUARD_STATE_GUARD) {
        amount = amount >= points ? 1 : points - amount;
        s32 percent = points * 0x64 / GetMaxPoints();
        percentAfter = amount * 0x64 / GetMaxPoints();
        thresholdPoints = mGuardThresholds[mGuardThresholdIndex] * GetMaxPoints() / 0x64;
        if (CheckGuardThreshold(percent, percentAfter, TRUE) != FALSE) {
            amount = thresholdPoints;
        }
        damage = mPoints - amount;
        amount = damage;
    } else {
        guardPoints = mGuardPoints;
        if (amount < guardPoints) {
            mGuardPoints = guardPoints - amount;
        } else {
            s32 absorbed = mGuardPoints;
            amount = absorbed;
            mGuardPoints = 0;
            SetGuardState(CAPTURE_GUARD_STATE_NONE, FALSE);
            mGuardIcon.Hide();
        }
        if (status != 0) {
            SetStatus(status, duration);
        }
        return amount;
    }
    mRecoveryDelayFrames = 0;
    mPoints = mPoints - amount;
    if (status != 0) {
        SetStatus(status, duration);
    }
    return amount;
}

BOOL CCapturePokemon::StartDelayedHit(s32 damage) {
    if (mPoints == 0) {
        return FALSE;
    }
    mDelayedHitTimer = 0x46;
    mDelayedHitLockTimer = 0xa0;
    mDelayedDamage = damage;
    mRecoveryDelayFrames = 0;
    return TRUE;
}

s32 CCapturePokemon::ApplyDelayedHit() {
    s32 amount;
    s32 points;
    s32 damage;
    s32 percent;
    s32 percentAfter;
    s32 thresholdScaled;
    u16 thresholdPoints;
    s32 taken;
    s32 guardDamage;

    amount = 0;
    mDelayedHitTimer = amount;
    points = mPoints;
    if (points == 0) {
        return amount;
    }
    damage = mDelayedDamage;
    if (points == 0) {
        return amount;
    }
    if (mGuardState != CAPTURE_GUARD_STATE_GUARD) {
        amount = damage < points ? points - damage : amount;
        percent = points * 0x64 / GetMaxPoints();
        percentAfter = amount * 0x64 / GetMaxPoints();
        thresholdScaled = mGuardThresholds[mGuardThresholdIndex] * GetMaxPoints();
        thresholdPoints = thresholdScaled / 0x64;
        if (CheckGuardThreshold(percent, percentAfter, TRUE) != FALSE) {
            amount = thresholdPoints;
        }
        taken = mPoints - amount;
    } else {
        guardDamage = damage / 0xa;
        if (guardDamage == 0) {
            guardDamage = 1;
        }
        if (guardDamage < mGuardPoints) {
            mGuardPoints = mGuardPoints - guardDamage;
        } else {
            guardDamage = mGuardPoints;
            mGuardPoints = 0;
            SetGuardState(CAPTURE_GUARD_STATE_NONE, FALSE);
            mGuardIcon.Hide();
        }
        return guardDamage;
    }
    mRecoveryDelayFrames = 0;
    mPoints = mPoints - taken;
    if (mPoints == 0) {
        StartCapture();
        mCaptureChargeLevel = 0;
    }
    return taken;
}

u16 CCapturePokemon::GetScriptValue(s32 valueIndex) {
    switch (valueIndex) {
        case 0:
            return mPokeParam->mBrowserNumber;
    }
    return 0;
}

s32 CCapturePokemon::ExecCommand(s32 command, s32 flag, CaptureCommandArgs *args) {
    switch (command) {
        case CAPTURE_POKEMON_COMMAND_DAMAGE:
        case CAPTURE_POKEMON_COMMAND_OTHER_DAMAGE:
            mHPDisplay.AddDamageNumber(args->mHalves[0], args->mBytes[3]);
            break;
        case CAPTURE_POKEMON_COMMAND_SET_ANGLE:
            break;
    }
    if (mCaptureStatus != CAPTURE_POKEMON_CAPTURE_STATUS_ACTIVE) {
        return 0;
    }
    StartAction(command, args);
    return 0;
}

static inline void StartActionScript(CCapturePokemon *pokemon) {
    pokemon->mScriptRunners[1].Reset();
    ActionScriptArgs *actionArgs = pokemon->mScriptRunners[1].ReserveStackPair();
    actionArgs->mPokemon = pokemon;
    actionArgs->mAction = pokemon->mAction;
    pokemon->mScriptRunners[1].StartNamedFunction(pokemon->mScriptBlock, "proc_Action");
}

BOOL CCapturePokemon::StartAction(s32 command, CaptureCommandArgs *args) {
    CCaptureContext *context = gCurrentCaptureContext;
    mSkillMarkActor.Disable();
    switch (command) {
        case CAPTURE_POKEMON_COMMAND_SET_ANGLE:
            SetFacingAngle(args->mHalves[2]);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_WAIT:
            mAction = CAPTURE_POKEMON_ACTION_WAIT;
            mActionTimer = args->mMove.mFrames;
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetFacingAngle(mFacingAngle);
            if (mSpecialKind == CAPTURE_SPECIAL_KIND_NONE) {
                SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            }
            mMover.HoldPosition();
            RefreshForNewAction(1);
            StartActionScript(this);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_FACE:
            mAction = CAPTURE_POKEMON_ACTION_FACE;
            mActionTimer = 3;
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetFacingAngle(args->mHalves[0]);
            SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            mMover.HoldPosition();
            RefreshForNewAction(1);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_MOVE: {
            mAction = CAPTURE_POKEMON_ACTION_MOVE;
            mActionTimer = args->mMove.mFrames;
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            if (mSpecialKind == CAPTURE_SPECIAL_KIND_NONE) {
                SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            }
            Vec2 goal;
            goal.mX = args->mMove.mX << 12;
            goal.mY = args->mMove.mY << 12;
            s32 moveFrames = args->mMove.mFrames;
            if (moveFrames == 0) {
                moveFrames = 1;
            }
            mMover.StartMoveByFrames(&goal, moveFrames);
            RefreshForNewAction(1);
            StartActionScript(this);
            return TRUE;
        }
        case CAPTURE_POKEMON_COMMAND_HEIGHT_MOVE: {
            mAction = CAPTURE_POKEMON_ACTION_MOVE;
            mActionTimer = args->mMove.mFrames;
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            if (mSpecialKind == CAPTURE_SPECIAL_KIND_NONE) {
                SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            }
            Vec2 riseGoal;
            riseGoal.mX = args->mMove.mX << 12;
            riseGoal.mY = args->mMove.mY << 12;
            s32 riseFrames = args->mMove.mFrames;
            if (riseFrames == 0) {
                riseFrames = 1;
            }
            mMover.StartMoveByFrames(&riseGoal, riseFrames);
            StartHeightChange(args->mMove.mHeight << 12, riseFrames);
            RefreshForNewAction(1);
            StartActionScript(this);
            return TRUE;
        }
        case CAPTURE_POKEMON_COMMAND_JUMP: {
            mAction = CAPTURE_POKEMON_ACTION_MOVE;
            mActionTimer = args->mMove.mFrames;
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            Vec2 jumpGoal;
            jumpGoal.mX = args->mMove.mX << 12;
            jumpGoal.mY = args->mMove.mY << 12;
            s32 jumpFrames = args->mMove.mFrames;
            mMover.StartMoveByFrames(&jumpGoal, jumpFrames);
            mHeightMotion.StartJump(args->mMove.mHeight << 12, jumpFrames, 0);
            mSoundManager->StartSeqArc(SE_ACT_JUMP_01);
            RefreshForNewAction(1);
            StartActionScript(this);
            return TRUE;
        }
        case CAPTURE_POKEMON_COMMAND_WARP:
            mAction = CAPTURE_POKEMON_ACTION_WARP;
            mActionStep = CAPTURE_WARP_STEP_LEAVE;
            mActionTimer = 60;
            mTargetX = args->mMove.mX << 12;
            mTargetY = args->mMove.mY << 12;
            if (HasAnim(POKEMON_ANIM_VANISH)) {
                SetAnim(POKEMON_ANIM_VANISH, 0);
            } else {
                SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            }
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetFacingAngle(mFacingAngle);
            mMover.HoldPosition();
            RefreshForNewAction(1);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_HEIGHT_CHANGE:
            mAction = CAPTURE_POKEMON_ACTION_WAIT;
            mActionStep = 0;
            mActionTimer = args->mMove.mFrames;
            mTargetX = args->mMove.mX << 12;
            StartHeightChange(args->mMove.mHeight << 12, args->mMove.mFrames);
            SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            mMover.HoldPosition();
            RefreshForNewAction(1);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_STOP_AND_GO: {
            mAction = CAPTURE_POKEMON_ACTION_STOP_AND_GO;
            mActionTimer = args->mHalves[0];
            mActionArg = args->mHalves[2] / 2;
            mSecondActionArg = args->mHalves[2];
            mThirdActionArg = args->mHalves[3];
            s32 moveSpeed = mCaptureParam->mSpeed;
            mActionSpeed = moveSpeed >> ((mStatus & CAPTURE_POKEMON_STATUS_SLOWED) ? 1 : 0);
            mActionStep = CAPTURE_STOP_AND_GO_STEP_MOVING;
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetFacingAngle(args->mHalves[1]);
            SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            mMover.StartAngleMove(mFacingAngle, mActionSpeed);
            RefreshForNewAction(1);
            StartActionScript(this);
            return TRUE;
        }
        case CAPTURE_POKEMON_COMMAND_SKILL_POSE:
            mAction = CAPTURE_POKEMON_ACTION_SKILL_POSE;
            mActionTimer = args->mMove.mFrames;
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetAnim(POKEMON_ANIM_SKILL_1_START, 1);
            SetFacingAngle(mFacingAngle);
            mMover.HoldPosition();
            RefreshForNewAction(1);
            StartActionScript(this);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_SKILL_START:
            mAction = CAPTURE_POKEMON_ACTION_SKILL_START;
            mActionArg = args->mBytes[4];
            mActionTimer = args->mHalves[1];
            SetFacingAngle(args->mHalves[0]);
            mSkillSlot = mActionArg;
            SetSkillStartAnim(mActionArg);
            mSecondActionArg = args->mBytes[5];
            mThirdActionArg = args->mBytes[6];
            mMover.HoldPosition();
            ShowSkillMark(mActionArg);
            RefreshForNewAction(1);
            mSoundManager->StartStreamTwin(mPokeParam->mBrowserNumber, 64);
            StartActionScript(this);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_SKILL_USE:
            mAction = CAPTURE_POKEMON_ACTION_SKILL_USE;
            mActionTimer = args->mMove.mFrames;
            SetSkillUseAnim(mActionArg);
            mActionStep = CAPTURE_SKILL_USE_STEP_ANIM;
            mMover.HoldPosition();
            RefreshForNewAction(1);
            UseSkill(mActionArg, mSecondActionArg, mThirdActionArg);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_SKILL_ANGLE_MOVE: {
            mAction = CAPTURE_POKEMON_ACTION_SKILL_USE;
            Vec2 useGoal;
            useGoal.mX = args->mMove.mX << 12;
            useGoal.mY = args->mMove.mY << 12;
            mMover.HoldPosition();
            mMover.StartMoveByFrames(&useGoal, args->mMove.mFrames);
            mActionTimer = args->mMove.mFrames;
            SetSkillUseAnim(mActionArg);
            mActionStep = CAPTURE_SKILL_USE_STEP_ANIM;
            SetFacingAngle(mFacingAngle);
            RefreshForNewAction(1);
            UseSkill(mActionArg, mSecondActionArg, mThirdActionArg);
            return TRUE;
        }
        case CAPTURE_POKEMON_COMMAND_SKILL_AT: {
            mAction = CAPTURE_POKEMON_ACTION_SKILL_USE;
            mActionTimer = args->mMove.mFrames;
            SetSkillUseAnim(mActionArg);
            mActionStep = CAPTURE_SKILL_USE_STEP_ANIM;
            Vec2 aimGoal;
            aimGoal.mX = args->mMove.mX << 12;
            aimGoal.mY = args->mMove.mY << 12;
            Vec2 *position = GetPosition();
            s32 diffX = aimGoal.mX - position->mX;
            s32 diffY = aimGoal.mY - position->mY;
            u16 angle = 0;
            if (diffX != 0 || diffY != 0) {
                angle = FX_Atan2Idx(diffY, diffX);
            }
            SetFacingAngle(angle);
            mMover.HoldPosition();
            RefreshForNewAction(1);
            UseSkillAt(mActionArg, &aimGoal, mSecondActionArg);
            StartActionScript(this);
            return TRUE;
        }
        case CAPTURE_POKEMON_COMMAND_SKILL_OFFSET_MOVE: {
            mAction = CAPTURE_POKEMON_ACTION_SKILL_USE;
            Vec2 moveGoal;
            moveGoal.mX = args->mMove.mX << 12;
            moveGoal.mY = args->mMove.mY << 12;
            mMover.HoldPosition();
            Vec2 *current = GetPosition();
            Vec2 offset;
            offset.mX = current->mX - moveGoal.mX;
            offset.mY = current->mY - moveGoal.mY;
            if (offset.LengthSquared() >= FIXED12_UNIT) {
                mMover.StartMoveByFrames(&moveGoal, args->mMove.mFrames);
            }
            mActionTimer = args->mMove.mFrames;
            SetAnim(POKEMON_ANIM_SKILL_1_USE, 1);
            SetFacingMode(ACTOR_FACING_FIXED, NULL);
            RefreshForNewAction(1);
            UseSkill(mActionArg, mSecondActionArg, mThirdActionArg);
            StartActionScript(this);
            break;
        }
        case CAPTURE_POKEMON_COMMAND_SKILL_SEALED:
            mAction = CAPTURE_POKEMON_ACTION_WAIT;
            mActionTimer = 3;
            mActionStep = 0;
            mMover.HoldPosition();
            RefreshForNewAction(1);
            UseSkill(-1, 0, 0);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_SKILL_NOW:
            mAction = CAPTURE_POKEMON_ACTION_WAIT;
            mActionTimer = 3;
            mMover.HoldPosition();
            RefreshForNewAction(1);
            UseSkillNow(args->mBytes[4], args->mBytes[5], args->mBytes[6]);
            mScriptRunners[1].Reset();
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_SPECIAL_ACTION:
            StartSpecialAction(args->mHalves[0]);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_SPECIAL_WARP:
            mAction = CAPTURE_POKEMON_ACTION_SPECIAL_WARP;
            mActionStep = CAPTURE_WARP_STEP_LEAVE;
            mActionTimer = 40;
            mTargetX = args->mMove.mX << 12;
            mTargetY = args->mMove.mY << 12;
            SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetFacingAngle(mFacingAngle);
            mMover.HoldPosition();
            RefreshForNewAction(1);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_DATA_CHANGE:
            if (context->IsSkyCapture() || !context->IsSinglePlay()) {
                return FALSE;
            }
            StartDataChange(args->mHalves[0]);
            return TRUE;
        case CAPTURE_POKEMON_COMMAND_BG_CHANGE:
            if (context->IsSkyCapture() || !context->IsSinglePlay()) {
                return FALSE;
            }
            StartBgChange(args->mHalves[0]);
            return TRUE;
    }
    return FALSE;
}
