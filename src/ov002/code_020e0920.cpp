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
    mState = GETOFF_STATE_START;
    context->mActiveFlags = 0xbacf;
    soundManager = &gSoundManager;
    switch (context->GetPlayer(-1)->mRideKind) {
        case PLAYER_RIDE_RAIKOU:
            mPokemonFileId = 0x761;
            mStreamIndex = 0xf3;
            pokemonParam = gPokeParamTable.GetEntry(0xb5);
            break;
        case PLAYER_RIDE_ENTEI:
            mPokemonFileId = 0x766;
            mStreamIndex = 0xf4;
            pokemonParam = gPokeParamTable.GetEntry(0xba);
            break;
        case PLAYER_RIDE_SUIKUN:
            mPokemonFileId = 0x767;
            mStreamIndex = 0xf5;
            pokemonParam = gPokeParamTable.GetEntry(0xbb);
            break;
        case PLAYER_RIDE_RATYS:
            mPokemonFileId = 0x7a9;
            soundManager->StartStreamTwin(STRM_PV_381, 0x40);
            pokemonParam = gPokeParamTable.GetEntry(0xfb);
            break;
    }
    mShadowScale = (pokemonParam->mShadowScale << 12) / 64;
    gSaveData.GetBlock()->mRideKind = PLAYER_RIDE_NONE;
    context->GetPlayer(-1)->mRideKind = PLAYER_RIDE_NONE;
    mExitDirection = GETOFF_EXIT_UP_RIGHT;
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
                    mExitDirection = GETOFF_EXIT_UP_RIGHT;
                } else {
                    mExitDirection = GETOFF_EXIT_DOWN_LEFT;
                }
            } else {
                mExitDirection = GETOFF_EXIT_DOWN_RIGHT;
            }
        } else {
            mExitDirection = GETOFF_EXIT_UP_LEFT;
        }
    } else {
        mExitDirection = GETOFF_EXIT_UP_RIGHT;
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
    if (mState <= GETOFF_STATE_WAIT_CAMERA) {
        SetCameraGoalOffset(&context->mCamera, 0, 0, 0x3000);
    }
    switch (mState) {
        case GETOFF_STATE_START:
            mState = GETOFF_STATE_LOAD;
            break;
        case GETOFF_STATE_LOAD:
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, mPokemonFileId, 3, 5, 0, 0, 0, 0, 0, 0) !=
                FALSE) {
                mState = GETOFF_STATE_WAIT_LOAD;
            }
            break;
        case GETOFF_STATE_WAIT_LOAD:
            if (mActorDataLoader.UpdateLoad() == FALSE) {
                return;
            }
            mActorData = mActorDataLoader.mData;
            mState = GETOFF_STATE_ADD_ACTOR;
            break;
        case GETOFF_STATE_ADD_ACTOR:
            mPokemonActor = gFieldEventActorManage.AddActor(NULL, TRUE);
            mPokemonActor->SetPosition(context->GetPlayer(-1)->GetPosition());
            mPokemonActor->SetData(mActorData, NULL);
            mPokemonActor->SetUniformShadowScale(mShadowScale);
            mPokemonActor->SetAnim(1, 0);
            mPokemonActor->SetFacingAngle(0);
            mPokemonActor->SetFacingMode(1, NULL);
            mState = GETOFF_STATE_WAIT_CAMERA;
            break;
        case GETOFF_STATE_WAIT_CAMERA:
            if (context->mCamera.mOffset.mX == 0 && context->mCamera.mOffset.mY == 0) {
                mState = GETOFF_STATE_JUMP_OFF;
            }
            break;
        case GETOFF_STATE_JUMP_OFF: {
            mPokemonActor->Enable();
            struct Vec2 goal = *mPokemonActor->GetPosition();
            switch (mExitDirection) {
                case GETOFF_EXIT_UP_RIGHT:
                default:
                    goal.mX += 0xa000;
                    goal.mY -= 0xa000;
                    break;
                case GETOFF_EXIT_UP_LEFT:
                    goal.mX -= 0xa000;
                    goal.mY -= 0xa000;
                    break;
                case GETOFF_EXIT_DOWN_RIGHT:
                    goal.mX += 0xc000;
                    goal.mY += 0x10000;
                    break;
                case GETOFF_EXIT_DOWN_LEFT:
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
            gSoundManager.StartSeqArc(SE_COM_JUMP_01);
            CFieldPlayer *player = context->GetPlayer(-1);
            context->mPlayerDataManage.DeleteData(player->mRideData);
            CFieldPlayer *clearedPlayer = context->GetPlayer(-1);
            clearedPlayer->mRideData = NULL;
            CFieldPlayer *secondPlayer = context->GetPlayer(-1);
            context->mPlayerDataManage.DeleteData(secondPlayer->mRide2ShadowData);
            CFieldPlayer *secondClearedPlayer = context->GetPlayer(-1);
            secondClearedPlayer->mRide2ShadowData = NULL;
            context->StartPartyLoad();
            mState = GETOFF_STATE_WAIT_MOVE;
            break;
        }
        case GETOFF_STATE_WAIT_MOVE:
            if (mPokemonActor->IsMoving() != 0) {
                return;
            }
            mPokemonActor->SetAnim(1, 0);
            mPokemonActor->SetFacingAngle((u16) ((mExitDirection & 1) != 0 ? 0x6000 : 0x2000));
            mState = GETOFF_STATE_WAIT_LAND;
        case GETOFF_STATE_WAIT_LAND:
            if (context->GetPlayer(-1)->mHeightMotion.IsActive()) {
                return;
            }
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            context->GetPlayer(-1)->SetAnim(0x200, 0);
            mWaitFrames = 0;
            mState = GETOFF_STATE_LAND_DELAY;
            (context->GetPlayer(-1))->PlayFootStep(TRUE, FALSE);
            break;
        case GETOFF_STATE_LAND_DELAY:
            if (mWaitFrames++ <= 10) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(1, 0);
            mState = GETOFF_STATE_WAIT_MESSAGE;
            gMessageWindow.SetMessageParam(0, mStreamIndex);
            gMessageWindow.StartMessage(0x100010e, 25, 0, 1, 0, TRUE, 1, FALSE);
            break;
        case GETOFF_STATE_WAIT_MESSAGE:
            if (gMessageWindow.IsMessageActive() != 0) {
                return;
            }
            gMessageWindow.CloseMessageWindow();
            mState = GETOFF_STATE_LEAVE;
            break;
        case GETOFF_STATE_LEAVE:
            mPokemonActor->SetAnim(2, 0);
            mPokemonActor->StartLeavingView(context->mCamera.mCenter);
            gSoundManager.StartStreamTwin(mStreamIndex, 0x40);
            mState = GETOFF_STATE_WAIT_LEAVE;
            gSoundManager.StopSeq(60);
            break;
        case GETOFF_STATE_WAIT_LEAVE:
            if (!IsActorLeaving(mPokemonActor)) {
                mState = GETOFF_STATE_REMOVE;
            }
            break;
        case GETOFF_STATE_REMOVE:
            RemoveActorFrom(&gFieldEventActorManage, mPokemonActor);
            context->mStateDataManage.DeleteAllData();
            mState = GETOFF_STATE_WAIT_PARTY;
            break;
        case GETOFF_STATE_WAIT_PARTY:
            if (context->IsPartyLoading() != 0) {
                return;
            }
            context->mActiveFlags = context->GetActiveFlags() | 0x30 | 0xc0000;
            mState = GETOFF_STATE_END;
            break;
        case GETOFF_STATE_END:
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
