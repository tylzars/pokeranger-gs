#include "unk_plain_types.h"
#include "ov002/code_020e2f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020f7514.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "ov002/code_02105db8.h"
#include "main/code_02059f14.h"
#include "main/code_0204e55c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020e4200.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020e18b4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020f99b4.h"
#include "main/code_0205aab0.h"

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
    context->mActiveFlags = 0xcbaff;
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
        messageWindow->StartMessage(0x100010e, 0x18, 0, windowPosition, 0, TRUE, 1, FALSE);
        nextState = CHARGE_STATE_WAIT_REFUSAL;
    } else {
        messageWindow->StartMessage(0x100010e, 0x17, 0, windowPosition, 0, TRUE, 1, FALSE);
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
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, mPokemon->mData->mFileId, 0x38, 5, 0, 0, 0, 0, 0,
                                           0) != FALSE) {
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
            mActor->SetAnim(1, 0);
            mActor->SetFacingAngle(0x6000);
            mActor->SetFacingMode(1, NULL);
            if (context->mMapKind == 1) {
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
            mActor->SetAnim(8, 0);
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
            mActor->SetAnim(16, 0);
            mNewGaugeValue = context->GetGauge(-1) + GetGaugeRecovery(mFieldMoveLevel);
            context->mPlayerGauge->SetGaugeValueWithEffect(mFieldMoveLevel, mNewGaugeValue);
            gSoundManager.StartSeqArc(SE_COM_CHARGE_01);
            mState = CHARGE_STATE_WAIT_GAUGE;
            break;
        case CHARGE_STATE_WAIT_GAUGE:
            if (context->mPlayerGauge->IsValueEffectPlaying() != 0) {
                return;
            }
            messageWindow->StartMessage(0x100010e, 0x19, 0, 1, 0, TRUE, 1, FALSE);
            context->SetGauge((u8) (mNewGaugeValue > 0xff ? 0xff : mNewGaugeValue), -1);
            mPokemon->Enable();
            mActor->Disable();
            mPokemon->SetAnim(1, 0);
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
            context->mNextStateId = 1;
            context->mNextStateArg = 0;
            break;
    }
}

void CFieldChargeState::DrawState() {}
