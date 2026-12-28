#include "types.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020e08f8.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_0204e55c.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_02068e10.h"
#include "screen_data_unpack.h"
#include "code_0206ca58.h"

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
    context->mActiveFlags = 0xbacf;
    rideKind = gSignSceneData.GetSignIndex();
    rideScore = gSignSceneData.GetSignScore();
    mSeqArcIndex = -1;
    mSecondActorHeight = 0;
    switch (rideKind) {
        case PLAYER_RIDE_RAIKOU:
            gSoundManager.LoadGroupOnFourthState(GRP_COM_RAIKOU);
            mPokemonFileId = 0x761;
            kindZeroFileId = gSaveData.GetPlayerSex() != 0 ? 0x6ae : 0x6a3;
            mRideFileId = kindZeroFileId;
            mSecondFileId = 0x9de;
            mTimer = 0x12;
            mStreamIndex = 0xf3;
            mSeqArcIndex = 0xe;
            mSecondActorHeight = 0x20;
            pokemonParam = gPokeParamTable.GetEntry(0xb5);
            break;
        case PLAYER_RIDE_ENTEI:
            gSoundManager.LoadGroupOnFourthState(GRP_COM_ENTEI);
            mPokemonFileId = 0x766;
            kindOneFileId = gSaveData.GetPlayerSex() != 0 ? 0x6af : 0x6a4;
            mRideFileId = kindOneFileId;
            mSecondFileId = 0x9df;
            mTimer = 6;
            mStreamIndex = 0xf4;
            mSeqArcIndex = 9;
            pokemonParam = gPokeParamTable.GetEntry(0xba);
            break;
        case PLAYER_RIDE_SUIKUN:
            gSoundManager.LoadGroupOnFourthState(GRP_COM_SUIKUN);
            mPokemonFileId = 0x767;
            kindTwoFileId = gSaveData.GetPlayerSex() != 0 ? 0x6b0 : 0x6a5;
            mRideFileId = kindTwoFileId;
            mSecondFileId = 0x9e0;
            mTimer = 0xa;
            mStreamIndex = 0xf5;
            mSeqArcIndex = 0x13;
            pokemonParam = gPokeParamTable.GetEntry(0xbb);
            break;
        case PLAYER_RIDE_RATYS:
            mPokemonFileId = 0x7a9;
            mRideFileId = 0x7a9;
            mSecondFileId = 0x9de;
            mTimer = 0x12;
            mStreamIndex = 0x17d;
            mSeqArcIndex = 0;
            pokemonParam = gPokeParamTable.GetEntry(0xfb);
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
            context->GetPlayer(-1)->SetFacingAngle(0x4000);
            hiddenPlayer = context->GetPlayer(-1);
            hiddenPlayer->Disable();
            mState = RIDE_POKEMON_STATE_LOAD_POKEMON;
            break;
        case RIDE_POKEMON_STATE_LOAD_POKEMON:
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, mPokemonFileId, 3, 5, 0, 0, 0, 0, 0, 0) !=
                FALSE) {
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
            animatedActor->SetAnim(1, 0);
            mActors[0]->SetFacingAngle(0x2000);
            mState = RIDE_POKEMON_STATE_LOAD_SECOND;
            break;
        case RIDE_POKEMON_STATE_LOAD_SECOND:
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, mSecondFileId, 1, 5, 0, 0, 0, 0, 0, 0) !=
                FALSE) {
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
            mActors[1]->SetFacingMode(1, NULL);
            mState = RIDE_POKEMON_STATE_SHOW_SECOND;
            break;
        case RIDE_POKEMON_STATE_SHOW_SECOND:
            if (gScreenFaders.IsFading(0) == 0) {
                enabledActor = mActors[1];
                enabledActor->Enable();
                fadedInActor = mActors[1];
                fadedInActor->SetAnim(1, 1);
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
            animatedPlayer->SetAnim(0x100, 0);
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
            landedPlayer->SetAnim(1, 1);
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            context->GetPlayer(-1)->SetFacingAngle(0x2000);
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
                case 0x761:
                    context->GetPlayer(-1)->EnableFootSteps(0xd, 0x18);
                    context->GetPlayer(-1)->mSpeed = 0;
                    break;
                case 0x766:
                    context->GetPlayer(-1)->EnableFootSteps(0xd, 0x18);
                    context->GetPlayer(-1)->mSpeed = 0;
                    break;
                case 0x767:
                    context->GetPlayer(-1)->EnableFootSteps(0xd, 0x18);
                    context->GetPlayer(-1)->mSpeed = 0;
                    break;
                case 0x7a9:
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
