#include "Field/Actor/FieldActor.h"
#include "Field/State/FieldRidePokemonState.h"
#include "Commu/Field/CommuMessageBar.h"
#include "Save/SaveData.h"
#include "Field/State/FieldTargetClearState.h"
#include "sound_ids.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "game_files.h"

CFieldRidePokemonState gFieldRidePokemonState;

void CFieldRidePokemonState::Enter(CFieldContext *context) {
    s32 i;
    u16 rideScore;
    s32 kindZeroFileId;
    PokeParam *pokemonParam;
    s8 rideKind;
    s32 kindOneFileId;
    s32 kindTwoFileId;
    s32 shadowScale;

    ResetActorDataLoader(&mActorDataLoader);
    for (i = 0; i < 2; i++) {
        mActorData[i] = NULL;
        mActors[i] = NULL;
    }
    mState = RIDE_POKEMON_STATE_START;
    context->mActiveFlags = (FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_PLAYER_UPDATE | FIELD_ACTIVE_PARTNER_UPDATE |
                             FIELD_ACTIVE_NPC_UPDATE | FIELD_ACTIVE_EVENT_ACTOR_UPDATE | FIELD_ACTIVE_UNTESTED) &
                            ~(FIELD_ACTIVE_PARTY_DRAW | FIELD_ACTIVE_PARTY_NPC_DRAW);
    rideKind = gSignSceneData.GetSignIndex();
    rideScore = gSignSceneData.GetSignScore();
    mSeqArcIndex = -1;
    mSecondActorHeight = 0;
    switch (rideKind) {
        case PLAYER_RIDE_RAIKOU:
            gSoundManager.LoadGroupOnFourthState(GRP_COM_RAIKOU);
            mPokemonFileId = FILE_POKEMON_RAIKOU_ACTOR;
            kindZeroFileId =
                gSaveData.GetPlayerSex() != 0 ? FILE_FIELD_RIDE_RAIKOU_GIRL_ACTOR : FILE_FIELD_RIDE_RAIKOU_BOY_ACTOR;
            mRideFileId = kindZeroFileId;
            mSecondFileId = FILE_RIDE_LIGHTNING_ACTOR;
            mTimer = 0x12;
            mStreamIndex = STRM_PV_243;
            mSeqArcIndex = SE_COM_RAIKOU_01;
            mSecondActorHeight = 0x20;
            pokemonParam = gPokeParamTable.GetEntry(POKEMON_ID_RAIKOU);
            break;
        case PLAYER_RIDE_ENTEI:
            gSoundManager.LoadGroupOnFourthState(GRP_COM_ENTEI);
            mPokemonFileId = FILE_POKEMON_ENTEI_ACTOR;
            kindOneFileId =
                gSaveData.GetPlayerSex() != 0 ? FILE_FIELD_RIDE_ENTEI_GIRL_ACTOR : FILE_FIELD_RIDE_ENTEI_BOY_ACTOR;
            mRideFileId = kindOneFileId;
            mSecondFileId = FILE_RIDE_FIRE_ACTOR;
            mTimer = 6;
            mStreamIndex = STRM_PV_244;
            mSeqArcIndex = SE_COM_ENTEI_01;
            pokemonParam = gPokeParamTable.GetEntry(POKEMON_ID_ENTEI);
            break;
        case PLAYER_RIDE_SUIKUN:
            gSoundManager.LoadGroupOnFourthState(GRP_COM_SUIKUN);
            mPokemonFileId = FILE_POKEMON_SUICUNE_ACTOR;
            kindTwoFileId =
                gSaveData.GetPlayerSex() != 0 ? FILE_FIELD_RIDE_SUIKUN_GIRL_ACTOR : FILE_FIELD_RIDE_SUIKUN_BOY_ACTOR;
            mRideFileId = kindTwoFileId;
            mSecondFileId = FILE_RIDE_WATER_ACTOR;
            mTimer = 0xa;
            mStreamIndex = STRM_PV_245;
            mSeqArcIndex = SE_COM_SUIKUN_01;
            pokemonParam = gPokeParamTable.GetEntry(POKEMON_ID_SUICUNE);
            break;
        case PLAYER_RIDE_RATYS:
            mPokemonFileId = FILE_POKEMON_LATIOS_ACTOR;
            mRideFileId = FILE_POKEMON_LATIOS_ACTOR;
            mSecondFileId = FILE_RIDE_LIGHTNING_ACTOR;
            mTimer = 0x12;
            mStreamIndex = STRM_PV_381;
            mSeqArcIndex = SE_COM_TGTCLEAR_01;
            pokemonParam = gPokeParamTable.GetEntry(POKEMON_ID_LATIAS);
            break;
    }
    shadowScale = pokemonParam->mShadowScale << 0xc;
    mShadowScale = shadowScale / 0x40;
    context->GetPlayer(-1)->mRideKind = rideKind;
    gSaveData.GetBlock()->mRideKind = rideKind;
    context->GetPlayer(-1)->mRideScore = rideScore;
    gSaveData.GetBlock()->mRideScore = rideScore;
}

void CFieldRidePokemonState::Proc(CFieldContext *context, s32 frameStep) {
    s32 state;
    CFieldPlayer *hiddenPlayer;
    CFieldPlayer *player;
    Vec2 *position;
    CFieldPlayer *playerForY;
    s32 shadowScale;
    CFieldActor *pokemonActor;
    CFieldActor *animatedActor;
    CFieldPlayer *secondPlayer;
    Vec2 *secondPosition;
    CFieldPlayer *secondPlayerForY;
    CFieldActor *enabledActor;
    CFieldActor *fadedInActor;
    s32 seqArcIndex;
    CFieldActor *enteringActor;
    CFieldActor *secondActor;
    BOOL isAnimDone;
    CFieldPlayer *shownPlayer;
    CFieldPlayer *animatedPlayer;
    CFieldPlayer *loweredPlayer;
    s32 height;
    CFieldPlayer *landedPlayer;
    u32 pokemonFileId;

    state = mState;
    switch (state) {
        case RIDE_POKEMON_STATE_START:
            gSoundManager.SetRideSeqFlag();
            gSoundManager.StartRideSeq(0);
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0x80000;
            context->GetPlayer(-1)->SetFacingAngle(ANGLE_DOWN);
            hiddenPlayer = context->GetPlayer(-1);
            hiddenPlayer->Disable();
            mState = RIDE_POKEMON_STATE_LOAD_POKEMON;
            break;
        case RIDE_POKEMON_STATE_LOAD_POKEMON:
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, mPokemonFileId, 3,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0) != FALSE) {
                mState = RIDE_POKEMON_STATE_WAIT_POKEMON;
            }
            break;
        case RIDE_POKEMON_STATE_WAIT_POKEMON:
            if (mActorDataLoader.UpdateLoad() != FALSE) {
                mActorData[0] = mActorDataLoader.mData;
                mState = RIDE_POKEMON_STATE_ADD_POKEMON;
            }
            break;
        case RIDE_POKEMON_STATE_ADD_POKEMON:
            mActors[0] = gFieldEventActorManage.AddActor(NULL, TRUE);
            player = context->GetPlayer(-1);
            position = player->GetPosition();
            playerForY = context->GetPlayer(-1);
            mActors[0]->SetPositionXY(position->mX, playerForY->GetPosition()->mY);
            mActors[0]->SetData(mActorData[0], NULL);
            shadowScale = mShadowScale;
            pokemonActor = mActors[0];
            pokemonActor->mShadowScaleX = shadowScale;
            pokemonActor->mShadowScaleY = shadowScale;
            animatedActor = mActors[0];
            animatedActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            mActors[0]->SetFacingAngle(ANGLE_DOWN_RIGHT);
            mState = RIDE_POKEMON_STATE_LOAD_SECOND;
            break;
        case RIDE_POKEMON_STATE_LOAD_SECOND:
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, mSecondFileId, 1,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0) != FALSE) {
                mState = RIDE_POKEMON_STATE_WAIT_SECOND;
            }
            break;
        case RIDE_POKEMON_STATE_WAIT_SECOND:
            if (mActorDataLoader.UpdateLoad() != FALSE) {
                mActorData[1] = mActorDataLoader.mData;
                mState = RIDE_POKEMON_STATE_ADD_SECOND;
            }
            break;
        case RIDE_POKEMON_STATE_ADD_SECOND:
            mActors[1] = gFieldEventActorManage.AddActor(NULL, TRUE);
            secondPlayer = context->GetPlayer(-1);
            secondPosition = secondPlayer->GetPosition();
            secondPlayerForY = context->GetPlayer(-1);
            mActors[1]->SetPositionXY(secondPosition->mX, secondPlayerForY->GetPosition()->mY);
            mActors[1]->mHeightMotion.mBaseHeight = mSecondActorHeight << 0xc;
            mActors[1]->SetData(mActorData[1], NULL);
            mActors[1]->SetFacingAngle(0);
            mActors[1]->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            mState = RIDE_POKEMON_STATE_SHOW_SECOND;
            break;
        case RIDE_POKEMON_STATE_SHOW_SECOND:
            if (gScreenFaders.IsFading(0) == 0) {
                enabledActor = mActors[1];
                enabledActor->Enable();
                fadedInActor = mActors[1];
                fadedInActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 1);
                mState = RIDE_POKEMON_STATE_SHOW_POKEMON;
                seqArcIndex = mSeqArcIndex;
                if (seqArcIndex >= 0) {
                    gSoundManager.StartSeqArc(seqArcIndex);
                }
            }
            break;
        case RIDE_POKEMON_STATE_SHOW_POKEMON:
            mTimer = mTimer - 1;
            if (mTimer <= 0) {
                enteringActor = mActors[0];
                enteringActor->Enable();
                mState = RIDE_POKEMON_STATE_WAIT_ANIM;
            }
            break;
        case RIDE_POKEMON_STATE_WAIT_ANIM:
            secondActor = mActors[1];
            isAnimDone = secondActor->mAnimPlayer.mCommandPos == NULL;
            if (isAnimDone != FALSE) {
                secondActor->Disable();
                mTimer = 0x14;
                gSoundManager.StartStreamTwin(mStreamIndex, 0x40);
                mState = RIDE_POKEMON_STATE_STREAM_DELAY;
            }
            break;
        case RIDE_POKEMON_STATE_STREAM_DELAY:
            mTimer = mTimer - 1;
            if (mTimer <= 0) {
                mState = RIDE_POKEMON_STATE_PLAYER_APPEAR;
            }
            break;
        case RIDE_POKEMON_STATE_PLAYER_APPEAR:
            shownPlayer = context->GetPlayer(-1);
            shownPlayer->Enable();
            animatedPlayer = context->GetPlayer(-1);
            animatedPlayer->SetAnim(PLAYER_ANIM_JUMP, 0);
            mState = RIDE_POKEMON_STATE_PLAYER_DESCEND;
            break;
        case RIDE_POKEMON_STATE_PLAYER_DESCEND:
            loweredPlayer = context->GetPlayer(-1);
            height = loweredPlayer->mHeightMotion.mBaseHeight + loweredPlayer->mHeightMotion.mOffset;
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = height - 0x4000;
            if (height - 0x4000 < 0x10000) {
                mState = RIDE_POKEMON_STATE_MOUNT;
            }
            break;
        case RIDE_POKEMON_STATE_MOUNT:
            context->GetPlayer(-1)->ApplyRideData();
            landedPlayer = context->GetPlayer(-1);
            landedPlayer->SetAnim(FIELD_ACTOR_ANIM_STAND, 1);
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            context->GetPlayer(-1)->SetFacingAngle(ANGLE_DOWN_RIGHT);
            context->mPlayerGauge->SetButtonVariant(1);
            mState = RIDE_POKEMON_STATE_REMOVE_ACTORS;
            break;
        case RIDE_POKEMON_STATE_REMOVE_ACTORS:
            gFieldEventActorManage.RemoveActor(mActors[0]);
            gFieldEventActorManage.RemoveActor(mActors[1]);
            context->mStateDataManage.DeleteAllData();
            mState = RIDE_POKEMON_STATE_END;
            break;
        case RIDE_POKEMON_STATE_END:
            context->GetPlayer(-1)->mIsRiding = TRUE;
            context->mNextStateId = FIELD_STATE_NORMAL;
            context->mNextStateArg = 0;
            pokemonFileId = mPokemonFileId;
            switch (pokemonFileId) {
                case FILE_POKEMON_RAIKOU_ACTOR:
                    context->GetPlayer(-1)->EnableFootSteps(SE_COM_KIJOU_STEP_01, 0x18);
                    context->GetPlayer(-1)->mSpeed = 0;
                    break;
                case FILE_POKEMON_ENTEI_ACTOR:
                    context->GetPlayer(-1)->EnableFootSteps(SE_COM_KIJOU_STEP_01, 0x18);
                    context->GetPlayer(-1)->mSpeed = 0;
                    break;
                case FILE_POKEMON_SUICUNE_ACTOR:
                    context->GetPlayer(-1)->EnableFootSteps(SE_COM_KIJOU_STEP_01, 0x18);
                    context->GetPlayer(-1)->mSpeed = 0;
                    break;
                case FILE_POKEMON_LATIOS_ACTOR:
                default:
                    (context->GetPlayer(-1))->DisableFootSteps();
                    context->GetPlayer(-1)->mSpeed = 0;
                    break;
            }
            break;
    }
    context->mCamera.mTargetActor = context->GetPlayer(-1);
    context->mCamera.mMoveFrameCount = 0;
}

void CFieldRidePokemonState::Leave(CFieldContext *context) {}

void CFieldRidePokemonState::DrawState() {}
