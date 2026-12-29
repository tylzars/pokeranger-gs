#include "Field/Party/FieldPartyManage.h"
#include "Field/State/FieldTargetClearState.h"
#include "Field/Actor/FieldActor.h"
#include "Param/ParamRows.h"
#include "Field/State/FieldChargeState.h"
#include "Message/MessageWindow.h"
#include "sound_ids.h"
#include "message_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_ids.h"

CFieldChargeState::CFieldChargeState() {}

void CFieldChargeState::Enter(CFieldContext *contextArg) {
    CFieldContext *context = contextArg;
    CFieldPokemon *touchedPokemon;
    CFieldPokemon *pokemon;
    s32 level;
    u32 gauge;
    u32 gaugeMax;
    s32 windowPosition;
    s32 nextState;
    s32 unused;
    CPlayerGauge *playerGauge;

    class MessageWindow *messageWindow;

    messageWindow = &gMessageWindow;
    mRemovesPokemon = FALSE;
    context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED;
    touchedPokemon = (CFieldPokemon *) context->mNextStateArg;
    mPokemon = touchedPokemon;
    touchedPokemon->StartOutlineFlash(0x7fca, -1);
    pokemon = mPokemon;
    level = pokemon ? pokemon->mPokeParam->mFieldMoveLevel : 1;
    mFieldMoveLevel = level;
    messageWindow->SetMessageParam(0, ((CFieldPokemon *) context->mNextStateArg)->mPokeParam->mBrowserNumber);
    gauge = context->GetGauge(-1);
    gaugeMax = context->GetPlayerGaugeMax(-1);
    windowPosition = 1;
    if (gauge >= gaugeMax) {
        messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_ENERGY_ALREADY_FULL, 0, windowPosition,
                                    0, TRUE, 1, FALSE);
        nextState = CHARGE_STATE_WAIT_REFUSAL;
    } else {
        messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_ASK_FRIEND_RECHARGE, 0, windowPosition,
                                    0, TRUE, 1, FALSE);
        nextState = CHARGE_STATE_WAIT_CHOICE;
    }
    mState = nextState;
    gSaveData.SetSceneArg(0, (s16) mPokemon->mPokemonId);
    gSaveData.SetSceneArg(1, 0);
    context->mUpper->mUsesFade = TRUE;
    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_POKEMON, 0, 1, 0);
    playerGauge = context->mPlayerGauge;
    if (playerGauge->mState != PLAYER_GAUGE_STATE_SMALL) {
        return;
    }
    playerGauge->mStateFrames = 0;
    playerGauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
}

void CFieldChargeState::Leave(CFieldContext *context) {
    s32 unusedSecond;
    s32 unusedThird;

    if (mPokemon && mRemovesPokemon != FALSE) {
        ActorData *actorData = mPokemon->mData;
        context->GetCompanions(-1)->RemoveFollower(mPokemon);
        gSaveData.RemovePartyPokemon(mPokemon->mObjectId);
        CActorManage *manage = &gFieldPartyManage;
        manage->RemoveActor(mPokemon);
        context->mPartyDataManage.DeleteData(actorData);
    }
    mPokemon = NULL;
    gFieldEventActorManage.RemoveAllActors();
    context->mStateDataManage.DeleteAllData();
    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
}

CFieldChargeState gFieldChargeState;

static inline void SetActorShadowOffset(CFieldActor *actor, struct Vec2 offset) {
    actor->mShadowOffset = offset;
}

static inline BOOL IsActorLeaving(CFieldActor *actor) {
    return actor->mLeaveState != FIELD_ACTOR_LEAVE_NONE;
}

static inline BOOL IsCameraMoveDone(CFieldContext *context) {
    return context->mCamera.mMoveFrameCount == 0;
}

void CFieldChargeState::Proc(CFieldContext *context, s32 frameStep) {
    MessageWindow *messageWindow = &gMessageWindow;

    switch (mState) {
        case CHARGE_STATE_WAIT_REFUSAL:
            if (messageWindow->IsMessageActive() != 0) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mState = CHARGE_STATE_END;
            mPokemon->mDrawImp.ClearOutline();
            break;
        case CHARGE_STATE_WAIT_CHOICE:
            if (messageWindow->IsMessageActive() != 0) {
                return;
            }
            if (messageWindow->UpdateChoice() != 0) {
                return;
            }
            if (messageWindow->GetChoice() == MESSAGE_CHOICE_LEFT) {
                mState = CHARGE_STATE_LOAD;
            } else {
                mState = CHARGE_STATE_END;
            }
            messageWindow->CloseMessageWindow();
            mPokemon->mDrawImp.ClearOutline();
            break;
        case CHARGE_STATE_LOAD:
            ResetActorDataLoader(&mActorDataLoader);
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, mPokemon->mData->mFileId, 0x38,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0) != FALSE) {
                mState = CHARGE_STATE_WAIT_LOAD;
            }
            break;
        case CHARGE_STATE_WAIT_LOAD:
            if (mActorDataLoader.UpdateLoad() == FALSE) {
                return;
            }
            mActorData = mActorDataLoader.mData;
            mState = CHARGE_STATE_ADD_ACTOR;
            break;
        case CHARGE_STATE_ADD_ACTOR:
            mActor = gFieldEventActorManage.AddActor(NULL, TRUE);
            mActor->SetPosition(mPokemon->GetPosition());
            mActor->mHeightMotion.mBaseHeight = mPokemon->mHeightMotion.mBaseHeight + mPokemon->mHeightMotion.mOffset;
            mActor->SetData(mActorData, NULL);
            mActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            mActor->SetFacingAngle(ANGLE_DOWN_LEFT);
            mActor->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            if (context->mMapKind == MAP_KIND_UNDERSEA) {
                mActor->mShadow.Disable();
            } else {
                SetActorShadowOffset(mActor, mPokemon->mShadowOffset);
                mActor->SetUniformShadowScale(mPokemon->mShadowScaleX);
            }
            context->mCamera.mTargetActor = NULL;
            context->mCamera.mMoveFrameCount = 0;
            context->mCamera.MoveTo(*mActor->GetPosition(), 30);
            mState = CHARGE_STATE_WAIT_CAMERA;
            break;
        case CHARGE_STATE_WAIT_CAMERA:
            if (IsCameraMoveDone(context)) {
                mState = CHARGE_STATE_POKEMON_APPEAR;
            }
            break;
        case CHARGE_STATE_POKEMON_APPEAR:
            mPokemon->StartPokemonStream();
            mPokemon->Disable();
            mActor->Enable();
            mActor->SetAnim(POKEMON_ANIM_SKILL_1_START, 0);
            mWaitFrames = 0;
            mState = CHARGE_STATE_WAIT_POSE;
            break;
        case CHARGE_STATE_WAIT_POSE:
            if (!mActor->mAnimPlayer.IsAnimEnded()) {
                if (mActor->mAnimPlayer.mLoops == FALSE) {
                    return;
                }
                if (mWaitFrames++ <= 40) {
                    return;
                }
            }
            mActor->SetAnim(POKEMON_ANIM_SKILL_1_USE, 0);
            mNewGaugeValue = context->GetGauge(-1) + GetGaugeRecovery(mFieldMoveLevel);
            context->mPlayerGauge->SetGaugeValueWithEffect(mFieldMoveLevel, mNewGaugeValue);
            gSoundManager.StartSeqArc(SE_COM_CHARGE_01);
            mState = CHARGE_STATE_WAIT_GAUGE;
            break;
        case CHARGE_STATE_WAIT_GAUGE:
            if (context->mPlayerGauge->IsValueEffectPlaying() != 0) {
                return;
            }
            messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_THANK_YOU_NAME, 0, 1, 0, TRUE, 1,
                                        FALSE);
            context->SetGauge((u8) (mNewGaugeValue > 0xff ? 0xff : mNewGaugeValue), -1);
            mPokemon->Enable();
            mActor->Disable();
            mPokemon->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            gSoundManager.StopSeqArc(SE_COM_CHARGE_01, 0);
            mState = CHARGE_STATE_CAMERA_BACK;
            break;
        case CHARGE_STATE_CAMERA_BACK:
            context->mCamera.MoveTo(*context->GetPlayer(-1)->GetPosition(), 30);
            mState = CHARGE_STATE_WAIT_CAMERA_BACK;
            break;
        case CHARGE_STATE_WAIT_CAMERA_BACK:
            if (!IsCameraMoveDone(context)) {
                return;
            }
            context->mCamera.mTargetActor = context->GetPlayer(-1);
            context->mCamera.mMoveFrameCount = 0;
            mState = CHARGE_STATE_WAIT_MESSAGE;
            break;
        case CHARGE_STATE_WAIT_MESSAGE:
            if (messageWindow->IsMessageActive() != 0) {
                return;
            }
            messageWindow->CloseMessageWindow();
            if (mPokemon == NULL) {
                mState = CHARGE_STATE_END;
                return;
            }
            mActor->Disable();
            mPokemon->Enable();
            mPokemon->StartLeavingView(context->mCamera.mCenter);
            mState = CHARGE_STATE_WAIT_LEAVE;
            break;
        case CHARGE_STATE_WAIT_LEAVE:
            if (IsActorLeaving(mPokemon)) {
                return;
            }
            mRemovesPokemon = TRUE;
            mState = CHARGE_STATE_END;
            break;
        case CHARGE_STATE_END:
            context->mNextStateId = FIELD_STATE_NORMAL;
            context->mNextStateArg = 0;
            break;
    }
}

void CFieldChargeState::DrawState() {}
