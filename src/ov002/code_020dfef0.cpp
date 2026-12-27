#include "types.h"
#include "main/code_02022000.h"
#include "ov002/code_0211a728.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205f000.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205ea50.h"
#include "main/code_0201071c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_021006d4.h"
#include "main/code_02059f14.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e08f8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e1638.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02010668.h"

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

    func_ov002_020f6224(&mActorDataLoader);
    for (i = 0; i < 2; i++) {
        mActorData[i] = NULL;
        mActors[i] = NULL;
    }
    mState = 0;
    context->mActiveFlags = 0xbacf;
    rideKind = gSignSceneData.GetSignIndex();
    rideScore = gSignSceneData.GetSignScore();
    mSeqArcIndex = -1;
    mSecondActorHeight = 0;
    switch (rideKind) {
        case 0:
            gSoundManager.func_02021d3c(0xe7);
            mPokemonFileId = 0x761;
            kindZeroFileId = gSaveData.GetSaveValue_inline2() != 0 ? 0x6ae : 0x6a3;
            mUnk_5c = kindZeroFileId;
            mSecondFileId = 0x9de;
            mTimer = 0x12;
            mStreamIndex = 0xf3;
            mSeqArcIndex = 0xe;
            mSecondActorHeight = 0x20;
            pokemonParam = gPokeParamTable.GetEntry(0xb5);
            break;
        case 1:
            gSoundManager.func_02021d3c(0xe6);
            mPokemonFileId = 0x766;
            kindOneFileId = gSaveData.GetSaveValue_inline2() != 0 ? 0x6af : 0x6a4;
            mUnk_5c = kindOneFileId;
            mSecondFileId = 0x9df;
            mTimer = 6;
            mStreamIndex = 0xf4;
            mSeqArcIndex = 9;
            pokemonParam = gPokeParamTable.GetEntry(0xba);
            break;
        case 2:
            gSoundManager.func_02021d3c(0xe8);
            mPokemonFileId = 0x767;
            kindTwoFileId = gSaveData.GetSaveValue_inline2() != 0 ? 0x6b0 : 0x6a5;
            mUnk_5c = kindTwoFileId;
            mSecondFileId = 0x9e0;
            mTimer = 0xa;
            mStreamIndex = 0xf5;
            mSeqArcIndex = 0x13;
            pokemonParam = gPokeParamTable.GetEntry(0xbb);
            break;
        case 3:
            mPokemonFileId = 0x7a9;
            mUnk_5c = 0x7a9;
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
    gSaveData.GetSaveValue_inline()->mRideKind = rideKind;
    context->GetPlayer(-1)->mRideScore = rideScore;
    gSaveData.GetSaveValue_inline()->mRideScore = rideScore;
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
    s32 isAnimDone;
    CFieldPlayer *shownPlayer;
    CFieldPlayer *animatedPlayer;
    CFieldPlayer *loweredPlayer;
    s32 height;
    CFieldPlayer *landedPlayer;
    u32 pokemonFileId;

    state = mState;
    switch (state) {
        case 0:
            gSoundManager.func_02021b98();
            gSoundManager.func_02021bd0(0);
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0x80000;
            context->GetPlayer(-1)->SetFacingAngle(0x4000);
            hiddenPlayer = context->GetPlayer(-1);
            hiddenPlayer->Disable();
            mState = 1;
            break;
        case 1:
            if (mActorDataLoader.func_ov002_020f6258(&context->mStateDataManage, mPokemonFileId, 3, 5, 0, 0, 0, 0, 0,
                                                     0) != 0) {
                mState = 2;
            }
            break;
        case 2:
            if (mActorDataLoader.func_ov002_020f62f8() != 0) {
                mActorData[0] = mActorDataLoader.mData;
                mState = 3;
            }
            break;
        case 3:
            mActors[0] = gFieldEventActorManage.AddActor(NULL, 1);
            player = context->GetPlayer(-1);
            position = player->GetPosition();
            playerForY = context->GetPlayer(-1);
            mActors[0]->SetPositionXY(position->mX, playerForY->GetPosition()->mY);
            mActors[0]->SetData(mActorData[0], NULL);
            shadowScale = mShadowScale;
            pokemonActor = mActors[0];
            pokemonActor->mUnk_7c4 = shadowScale;
            pokemonActor->mUnk_7c8 = shadowScale;
            animatedActor = mActors[0];
            animatedActor->func_v5(1, 0);
            mActors[0]->SetFacingAngle(0x2000);
            mState = 4;
            break;
        case 4:
            if (mActorDataLoader.func_ov002_020f6258(&context->mStateDataManage, mSecondFileId, 1, 5, 0, 0, 0, 0, 0,
                                                     0) != 0) {
                mState = 5;
            }
            break;
        case 5:
            if (mActorDataLoader.func_ov002_020f62f8() != 0) {
                mActorData[1] = mActorDataLoader.mData;
                mState = 6;
            }
            break;
        case 6:
            mActors[1] = gFieldEventActorManage.AddActor(NULL, 1);
            secondPlayer = context->GetPlayer(-1);
            secondPosition = secondPlayer->GetPosition();
            secondPlayerForY = context->GetPlayer(-1);
            mActors[1]->SetPositionXY(secondPosition->mX, secondPlayerForY->GetPosition()->mY);
            mActors[1]->mHeightMotion.mBaseHeight = mSecondActorHeight << 0xc;
            mActors[1]->SetData(mActorData[1], NULL);
            mActors[1]->SetFacingAngle(0);
            mActors[1]->SetFacingMode(1, NULL);
            mState = 7;
            break;
        case 7:
            if (gScreenFaders.IsFading(0) == 0) {
                enabledActor = mActors[1];
                enabledActor->Enable();
                fadedInActor = mActors[1];
                fadedInActor->func_v5(1, 1);
                mState = 8;
                seqArcIndex = mSeqArcIndex;
                if (seqArcIndex >= 0) {
                    gSoundManager.StartSeqArc(seqArcIndex);
                }
            }
            break;
        case 8:
            mTimer = mTimer - 1;
            if (mTimer <= 0) {
                enteringActor = mActors[0];
                enteringActor->Enable();
                mState = 9;
            }
            break;
        case 9:
            secondActor = mActors[1];
            isAnimDone = secondActor->mAnimPlayer.mCommandPos == NULL;
            if (isAnimDone != 0) {
                secondActor->Disable();
                mTimer = 0x14;
                gSoundManager.StartStreamTwin(mStreamIndex, 0x40);
                mState = 0xa;
            }
            break;
        case 0xa:
            mTimer = mTimer - 1;
            if (mTimer <= 0) {
                mState = 0xb;
            }
            break;
        case 0xb:
            shownPlayer = context->GetPlayer(-1);
            shownPlayer->Enable();
            animatedPlayer = context->GetPlayer(-1);
            animatedPlayer->func_v5(0x100, 0);
            mState = 0xc;
            break;
        case 0xc:
            loweredPlayer = context->GetPlayer(-1);
            height = loweredPlayer->mHeightMotion.mBaseHeight + loweredPlayer->mHeightMotion.mOffset;
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = height - 0x4000;
            if (height - 0x4000 < 0x10000) {
                mState = 0xf;
            }
            break;
        case 0xf:
            context->GetPlayer(-1)->func_ov002_021010e4();
            landedPlayer = context->GetPlayer(-1);
            landedPlayer->func_v5(1, 1);
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            context->GetPlayer(-1)->SetFacingAngle(0x2000);
            context->mPlayerGauge->SetButtonVariant(1);
            mState = 0x10;
            break;
        case 0x10:
            gFieldEventActorManage.func_v5(mActors[0]);
            gFieldEventActorManage.func_v5(mActors[1]);
            context->mStateDataManage.DeleteAllData();
            mState = 0x11;
            break;
        case 0x11:
            context->GetPlayer(-1)->mIsRiding = TRUE;
            context->mNextStateId = 1;
            context->mNextStateArg = 0;
            pokemonFileId = mPokemonFileId;
            switch (pokemonFileId) {
                case 0x761:
                    context->GetPlayer(-1)->func_ov002_020f7724(0xd, 0x18);
                    context->GetPlayer(-1)->mUnk_7f8 = 0;
                    break;
                case 0x766:
                    context->GetPlayer(-1)->func_ov002_020f7724(0xd, 0x18);
                    context->GetPlayer(-1)->mUnk_7f8 = 0;
                    break;
                case 0x767:
                    context->GetPlayer(-1)->func_ov002_020f7724(0xd, 0x18);
                    context->GetPlayer(-1)->mUnk_7f8 = 0;
                    break;
                case 0x7a9:
                default:
                    (context->GetPlayer(-1))->func_ov002_020f7740();
                    context->GetPlayer(-1)->mUnk_7f8 = 0;
                    break;
            }
            break;
    }
    context->mCamera.mTargetActor = context->GetPlayer(-1);
    context->mCamera.mMoveFrameCount = 0;
}

void CFieldRidePokemonState::Leave(CFieldContext *context) {}

void CFieldRidePokemonState::DrawState() {}
