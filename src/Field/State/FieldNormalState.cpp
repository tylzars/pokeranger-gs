#include "Field/State/FieldNormalState.h"
#include "Field/Party/FieldPartyManage.h"
#include "System/TouchPanel.h"

CFieldNormalStateBase::CFieldNormalStateBase() {}

void CFieldNormalStateBase::Enter(CFieldContext *context) {
    CFieldContext *fieldContext;
    CFieldPlayerControl *control;
    CFieldPlayer *player;

    fieldContext = context;
    if (mPlayerControl) {
        player = fieldContext->GetPlayer(-1);
        control = mPlayerControl;
        control->mButtonable.mTouchState = 0;
        control->mHasKeyInput = FALSE;
        control->mPlayer = player;
        control->mCamera = &fieldContext->mCamera;
        control->mNoInputFrames = 0;
    }
    gSoundManager.LoadFifthHeapState();
    fieldContext->mPlayerGauge->ShowIfHidden();
    fieldContext->mCamera.mIsShaking = FALSE;
}

void CFieldNormalStateBase::UpdateBeforeProc(CFieldContext *context, s32 frameStep) {
    CFieldPlayerControl *control;

    control = mPlayerControl;
    if (control == NULL) {
        return;
    }
    control->AddTouchable();
    mPlayerControl->AddButtonable(context);
}

void CFieldNormalStateBase::Proc(CFieldContext *context, s32 frameStep) {
    CFieldPlayerControl *control;
    CFieldContext *fieldContext;
    CFieldPlayer *player;
    s32 isInvincible;
    s32 rideKind;
    s32 moveState;
    CFieldPokemon *wildPokemon;
    CPlayerGauge *gauge;
    s32 gaugeState;

    control = mPlayerControl;
    if (control) {
        control->UpdateMovement(context);
    }
    fieldContext = gFieldContext;
    player = fieldContext->GetPlayer(-1);
    isInvincible = player->mInvincibleTimer != 0;
    if (isInvincible == 0 && ((rideKind = player->mRideKind) != PLAYER_RIDE_SUIKUN || player->mIsDashing == FALSE)) {
        if (rideKind != PLAYER_RIDE_NONE || (moveState = player->mMoveState) != PLAYER_MOVE_JUMP) {
            wildPokemon = (CFieldPokemon *) fieldContext->FindWildPokemonAtPlayer();
            if (wildPokemon != NULL) {
                fieldContext->SetContactPokemon(wildPokemon);
            }
        }
    }
    context->mCamera.mTargetActor = context->GetPlayer(-1);
    context->mCamera.mMoveFrameCount = 0;
    gauge = context->mPlayerGauge;
    gaugeState = gauge->mState;
    if (gaugeState == PLAYER_GAUGE_STATE_SHOWN) {
        return;
    }
    if (gaugeState != PLAYER_GAUGE_STATE_HIDDEN) {
        return;
    }
    gauge->mStateFrames = 0;
    gauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
}

void CFieldNormalStateBase::Leave(CFieldContext *context) {
    if (context->mNextStateId != FIELD_STATE_CHARGE) {
        context->mPlayerGauge->HideIfNoValueEffect();
    }
    context->mCamera.mIsShaking = FALSE;
    context->ClearActorOutlines();
}

CFieldNormalState::CFieldNormalState() {
    mPlayerControl = &mOwnPlayerControl;
}

void CFieldNormalState::Enter(CFieldContext *context) {
    CFieldNormalStateBase::Enter(context);
    context->mActiveFlags =
        ~(FIELD_ACTIVE_WILD_PAUSED | FIELD_ACTIVE_EVENT_ACTOR_UPDATE | FIELD_ACTIVE_EVENT_ACTOR_DRAW);
    context->mFramesPerUpdate = 2;
    gTouchInput.mDirect.Reset(8);
    gEnvEffectManage.mEmitsParticles = TRUE;
}

void CFieldNormalState::Proc(CFieldContext *context, s32 frameStep) {
    CFieldNormalStateBase::Proc(context, frameStep);
}

void CFieldNormalState::Leave(CFieldContext *context) {
    BOOL isBitClear __attribute__((aligned(4)));
    CFieldPokemon *pokemon;

    isBitClear = (context->mUpdateFlags & FIELD_UPDATE_WORLD) ? FALSE : TRUE;
    if (isBitClear == FALSE && context->mNextStateId != FIELD_STATE_TO_GAME_OVER) {
        mOwnPlayerControl.ResetMovement();
    }
    CFieldNormalStateBase::Leave(context);
    gEnvEffectManage.mEmitsParticles = FALSE;
    pokemon = context->mPartnerPokemon;
    if (!pokemon) {
        return;
    }
    if (pokemon->mEnabled && pokemon->mPokemonId != POKEMON_ID_PICHU && pokemon->mState != NULL) {
        ((CFieldPartnerPokemonState *) pokemon->mState)->ResetAnimState();
    }
}

void CFieldNormalState::UpdateAfterField(CFieldContext *context, s32 frameStep) {
    s32 otherStateArg;
    s32 stateArg;

    if (context->mNextStateId == FIELD_STATE_NONE) {
        if (context->GetGauge(-1) != 0) {
            if (context->GetPlayer(-1)->mMoveState != PLAYER_MOVE_STOPPED) {
                if (context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_WALK) {
                    goto checkMenu;
                }
            } else {
            checkMenu:;
                if (context->mTouchFlags.mStartsMenu) {
                    context->mNextStateId = FIELD_STATE_MENU;
                    context->mNextStateArg = 0;
                } else if (context->mTouchFlags.mStartsSign) {
                    context->mNextStateId = FIELD_STATE_TO_SIGN;
                    context->mNextStateArg = 0;
                } else if (context->mTouchFlags.mStartsGetoff) {
                    context->mNextStateId = FIELD_STATE_GETOFF_POKEMON;
                    context->mNextStateArg = 0;
                } else if (context->mTouchFlags.mStartsCharge) {
                    stateArg = context->mTouchedChargePokemon;
                    context->mNextStateId = FIELD_STATE_CHARGE;
                    context->mNextStateArg = stateArg;
                } else if (context->mTouchFlags.mStartsTeleport) {
                    otherStateArg = context->mTouchedTeleportPokemon;
                    context->mNextStateId = FIELD_STATE_TELEPORT;
                    context->mNextStateArg = otherStateArg;
                } else if (context->mTouchFlags.mStartsRide) {
                    context->SetScriptFunction("sRideMukuhalk", FALSE, 1);
                    context->mNextStateId = FIELD_STATE_AUTHORING_EVENT;
                    context->mNextStateArg = 0;
                    context->mEffectManage.mRideObjectId = context->mTouchedRideObjectId;
                } else if (context->mTouchFlags.mStartsTargetClear) {
                    context->mTargetClearPokemon = context->mTouchedPokemon;
                    context->mNextStateId = FIELD_STATE_TARGET_CLEAR;
                    context->mNextStateArg = 0;
                } else if (context->mTouchFlags.mStartsPartyAbsorb && gSaveData.GetBlock()->mIsPartyHidden == FALSE &&
                           gFieldPartyManage.mActorCount != 0) {
                    context->mNextStateId = FIELD_STATE_PARTY_ABSORB;
                    context->mNextStateArg = 0;
                }
            }
        }
    }
    context->mTouchFlags.mStartsPartyAbsorb = 0;
    context->mTouchFlags.mStartsMenu = 0;
    context->mTouchFlags.mStartsGetoff = 0;
    context->mTouchFlags.mStartsSign = 0;
    context->mTouchFlags.mStartsCharge = 0;
    context->mTouchedChargePokemon = 0;
    context->mTouchFlags.mStartsTeleport = 0;
    context->mTouchedTeleportPokemon = 0;
    context->mTouchFlags.mStartsRide = 0;
    context->mTouchedRideObjectId = 0;
    context->mTouchFlags.mStartsTargetClear = 0;
    context->mTouchedPokemon = NULL;
}

void CFieldNormalStateBase::DrawState() {}

CFieldNormalState gFieldNormalState;
