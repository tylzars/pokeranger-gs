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
#include "unk_plain_types.h"
#include "ov002/code_020e0dc4.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_0201c47c.h"
#include "ov002/code_020e18b4.h"
#include "ov002/code_020d3a54.h"
#include "main/code_020218b4.h"
#include "main/code_020646d4.h"
#include "unk_virtuals.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"

static inline BOOL IsPlayerPathBlocked(CFieldContext *context, Vec2 *goal) {
    CFieldPlayer *player = context->GetPlayer(-1);
    FieldMapCollision *mapCollision = context->mMapCollision;
    return mapCollision->SweepCircle(context->GetPlayer(-1)->GetPosition(), goal, player->mCollisionRadius,
                                     FIELD_SWEEP_MAX_LEVEL_2 | FIELD_SWEEP_NPC_SHAPES, NULL, NULL, NULL, 1);
}

void CFieldGetoffPokemonState::Enter(CFieldContext *context) {
    SoundManager *soundManager;
    PokeParam *pokemonParam;

    ResetActorDataLoader(&mActorDataLoader);
    mActorData = NULL;
    mState = 0;
    context->mActiveFlags = 0xbacf;
    soundManager = &gSoundManager;
    switch (context->GetPlayer(-1)->mRideKind) {
        case 0:
            mPokemonFileId = 0x761;
            mStreamIndex = 0xf3;
            pokemonParam = gPokeParamTable.GetEntry(0xb5);
            break;
        case 1:
            mPokemonFileId = 0x766;
            mStreamIndex = 0xf4;
            pokemonParam = gPokeParamTable.GetEntry(0xba);
            break;
        case 2:
            mPokemonFileId = 0x767;
            mStreamIndex = 0xf5;
            pokemonParam = gPokeParamTable.GetEntry(0xbb);
            break;
        case 3:
            mPokemonFileId = 0x7a9;
            soundManager->StartStreamTwin(0x17d, 0x40);
            pokemonParam = gPokeParamTable.GetEntry(0xfb);
            break;
    }
    mShadowScale = (pokemonParam->mShadowScale << 12) / 64;
    gSaveData.GetSaveValue_inline()->mRideKind = -1;
    context->GetPlayer(-1)->mRideKind = -1;
    mExitDirection = 0;
    Vec2 testPosition = *context->GetPlayer(-1)->GetPosition();
    testPosition.mX += 0xa000;
    testPosition.mY -= 0xa000;
    if (IsPlayerPathBlocked(context, &testPosition)) {
        testPosition = *context->GetPlayer(-1)->GetPosition();
        testPosition.mX -= 0xa000;
        testPosition.mY -= 0xa000;
        if (IsPlayerPathBlocked(context, &testPosition)) {
            testPosition = *context->GetPlayer(-1)->GetPosition();
            testPosition.mX += 0xc000;
            testPosition.mY += 0x10000;
            if (IsPlayerPathBlocked(context, &testPosition)) {
                testPosition = *context->GetPlayer(-1)->GetPosition();
                testPosition.mX -= 0xc000;
                testPosition.mY += 0x10000;
                if (IsPlayerPathBlocked(context, &testPosition)) {
                    mExitDirection = 0;
                } else {
                    mExitDirection = 3;
                }
            } else {
                mExitDirection = 2;
            }
        } else {
            mExitDirection = 1;
        }
    } else {
        mExitDirection = 0;
    }
    context->GetPlayer(-1)->ResetMoveState();
}

CFieldGetoffPokemonState gFieldGetoffPokemonState;

static inline BOOL IsActorLeaving(CFieldActor *actor) {
    return actor->mLeaveState != FIELD_ACTOR_LEAVE_NONE;
}

static inline void RemoveActorFrom(CActorManage *manage, CFieldActor *actor) {
    manage->RemoveActor(actor);
}

static inline void SetCameraGoalOffset(struct FieldCamera *camera, s32 x, s32 y, s32 speed) {
    struct Vec2 offset;

    offset.mX = x;
    offset.mY = y;
    camera->SetGoalOffset(offset, speed);
}

void CFieldGetoffPokemonState::Proc(CFieldContext *context, s32 frameStep) {
    if (mState <= 4) {
        SetCameraGoalOffset(&context->mCamera, 0, 0, 0x3000);
    }
    switch (mState) {
        case 0:
            mState = 1;
            break;
        case 1:
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, mPokemonFileId, 3, 5, 0, 0, 0, 0, 0, 0) !=
                FALSE) {
                mState = 2;
            }
            break;
        case 2:
            if (mActorDataLoader.UpdateLoad() == FALSE) {
                return;
            }
            mActorData = mActorDataLoader.mData;
            mState = 3;
            break;
        case 3:
            mPokemonActor = gFieldEventActorManage.AddActor(NULL, TRUE);
            mPokemonActor->SetPosition(context->GetPlayer(-1)->GetPosition());
            mPokemonActor->SetData(mActorData, NULL);
            mPokemonActor->func_ov002_020e71a8_inline(mShadowScale);
            mPokemonActor->SetAnim(1, 0);
            mPokemonActor->SetFacingAngle(0);
            mPokemonActor->SetFacingMode(1, NULL);
            mState = 4;
            break;
        case 4:
            if (context->mCamera.mOffset.mX == 0 && context->mCamera.mOffset.mY == 0) {
                mState = 5;
            }
            break;
        case 5: {
            mPokemonActor->Enable();
            struct Vec2 goal = *mPokemonActor->GetPosition();
            switch (mExitDirection) {
                case 0:
                default:
                    goal.mX += 0xa000;
                    goal.mY -= 0xa000;
                    break;
                case 1:
                    goal.mX -= 0xa000;
                    goal.mY -= 0xa000;
                    break;
                case 2:
                    goal.mX += 0xc000;
                    goal.mY += 0x10000;
                    break;
                case 3:
                    goal.mX -= 0xc000;
                    goal.mY += 0x10000;
                    break;
            }
            mPokemonActor->StartMoveBySpeed(&goal, 0x2000);
            mPokemonActor->SetAnim(2, 0);
            (context->GetPlayer(-1))->ApplyPlayerData();
            context->GetPlayer(-1)->SetAnim(1, 1);
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            context->GetPlayer(-1)->SetFacingAngle(0x4000);
            gFieldPartyManage.PlaceAt(context->GetPlayer(-1)->GetPosition());
            gFieldPartyNpcManage.PlaceAt(context->GetPlayer(-1)->GetPosition());
            CActor *partnerPokemon = context->mPartnerPokemon;
            if (partnerPokemon != NULL) {
                partnerPokemon->SetPosition(context->GetPlayer(-1)->GetPosition());
            }
            context->mPlayerGauge->SetButtonVariant(0);
            context->GetPlayer(-1)->mDrawImp.ClearAfterimages();
            context->GetPlayer(-1)->mDrawImp.ClearOutline();
            context->GetPlayer(-1)->mHeightMotion.StartAccelerated(0x1a000, 0, -0x3000, 0x333);
            context->GetPlayer(-1)->SetAnim(0x100, 0);
            gSoundManager.StartSeqArc(8);
            CFieldPlayer *player = context->GetPlayer(-1);
            context->mPlayerDataManage.DeleteData(player->mRideData);
            CFieldPlayer *clearedPlayer = context->GetPlayer(-1);
            clearedPlayer->mRideData = NULL;
            CFieldPlayer *secondPlayer = context->GetPlayer(-1);
            context->mPlayerDataManage.DeleteData(secondPlayer->mRide2ShadowData);
            CFieldPlayer *secondClearedPlayer = context->GetPlayer(-1);
            secondClearedPlayer->mRide2ShadowData = NULL;
            context->StartPartyLoad();
            mState = 6;
            break;
        }
        case 6:
            if (mPokemonActor->IsMoving() != 0) {
                return;
            }
            mPokemonActor->SetAnim(1, 0);
            mPokemonActor->SetFacingAngle((u16) ((mExitDirection & 1) != 0 ? 0x6000 : 0x2000));
            mState = 7;
        case 7:
            if (context->GetPlayer(-1)->mHeightMotion.func_ov002_020e71a8_inline()) {
                return;
            }
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            context->GetPlayer(-1)->SetAnim(0x200, 0);
            mWaitFrames = 0;
            mState = 8;
            (context->GetPlayer(-1))->PlayFootStep(TRUE, FALSE);
            break;
        case 8:
            if (mWaitFrames++ <= 10) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(1, 0);
            mState = 9;
            gMessageWindow.SetMessageParam(0, mStreamIndex);
            gMessageWindow.StartMessage(0x100010e, 25, 0, 1, 0, TRUE, 1, FALSE);
            break;
        case 9:
            if (gMessageWindow.IsMessageActive() != 0) {
                return;
            }
            gMessageWindow.CloseMessageWindow();
            mState = 10;
            break;
        case 10:
            mPokemonActor->SetAnim(2, 0);
            mPokemonActor->StartLeavingView(context->mCamera.mCenter);
            gSoundManager.StartStreamTwin(mStreamIndex, 0x40);
            mState = 11;
            gSoundManager.StopSeq(60);
            break;
        case 11:
            if (!IsActorLeaving(mPokemonActor)) {
                mState = 12;
            }
            break;
        case 12:
            RemoveActorFrom(&gFieldEventActorManage, mPokemonActor);
            context->mStateDataManage.DeleteAllData();
            mState = 13;
            break;
        case 13:
            if (context->IsPartyLoading() != 0) {
                return;
            }
            context->mActiveFlags = context->GetActiveFlags() | 0x30 | 0xc0000;
            mState = 14;
            break;
        case 14:
            context->GetPlayer(-1)->mIsRiding = FALSE;
            context->mNextStateId = 1;
            context->mNextStateArg = 0;
            gSoundManager.ClearRideSeqFlag();
            if (gSoundManager.HasStoredSeq()) {
                gSoundManager.LoadStoredSeqGroup();
                gSoundManager.StartStoredSeq(0);
            } else {
                gSoundManager.RestoreMapSeqGroup();
                gSoundManager.StartMapSeq(0);
            }
            (context->GetPlayer(-1))->EnableFootSteps(0x1cc, 0x18);
            context->mCamera.ResetOffset();
            break;
    }
}

void CFieldGetoffPokemonState::Leave(CFieldContext *context) {
    context->GetPlayer(-1)->mSpeed = 0x1ccc;
    CFieldPlayer *player = context->GetPlayer(-1);
    player->mSpeed = player->mMaxSpeed;
}

void CFieldGetoffPokemonState::DrawState() {}
