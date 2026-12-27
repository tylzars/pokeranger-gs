#include "ov002/code_0210c5e8.h"
#include "ov002/code_020da1d0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02043bdc.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204b960.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020f80d0.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02012fe8.h"
#include "ov002/code_0210d3ec.h"
#include "unk_plain_types.h"
#include "main/code_02045bb4.h"
#include "main/code_02047974.h"
#include "main/code_0200e724.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d4f3c.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_0210dccc.h"
#include "ov002/code_020f3c80_ov002.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_02044308.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d5920.h"
#include "main/code_0205ea50.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204ac88.h"
#include "ov002/code_0210f240.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020dbab8.h"
#include "main/code_020422a4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02022000.h"
#include "main/code_0204d88c.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020d4140.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020f99b4.h"
#include "main/scene_ids.h"
#include "ov002/code_0211192c.h"

CCommuContext::~CCommuContext() {
    if (mTreasureEffectManage) {
        delete mTreasureEffectManage;
        mTreasureEffectManage = NULL;
    }
    if (mCommuIcon) {
        delete mCommuIcon;
        mCommuIcon = NULL;
    }
}

static inline BOOL IsPlayerTextFlagSet(s8 *showsText) {
    return *showsText == 1;
}

static inline u8 GetCommuPlayerSex(u8 aid) {
    return gCommuData.mPlayers[aid].mPlayerSex;
}

void CCommuContext::InitField(FieldMapParams *mapParams) {
    gHeaps.SetCurrent(2);
    CCommuDataManager *commuData = gCommuDataManager;
    mPlayer = NULL;
    mUpper = NULL;
    mCommuUpper = gCommuFieldUpper;
    mWildPokemonManage = &gCommuPokemonManage;
    mTargetObjectManage = &gFieldTargetObjectManage;
    mCommuPlayerManage = &gCommuPlayerManage;
    mWarpPointManage = &gCommuWarpPointManage;
    mNpcManage = &gFieldNpcManage;
    if (mTreasureEffectManage != NULL) {
        delete mTreasureEffectManage;
        mTreasureEffectManage = NULL;
    }
    mTreasureEffectManage = new CFieldTargetObjectManage;
    if (mTreasureEffectManage != NULL) {
        mTreasureEffectManage->InitActors(4);
    }
    mCommuIcon = new CCommuIcon;
    struct FieldManageCapacities capacities = {4, 4, 0, 0, 64, 64, 34, 2, 32, 32, 5, 32};
    gFieldStationedActorDataManage.LoadStationedData(1);
    mPlayerGauge = new CCommuFieldPlayerGauge;
    mPlayerGauge->Init(PLAYER_GAUGE_KIND_COMMU, &gFieldStationedActorDataManage, 1);
    mPlayerGauge->StartLoad();
    mPlayerGauge->SetSortKey(0x1400);
    mPlayerGauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
    mPlayerGauge->SetGaugeMax(GetPlayerGaugeMax(-1));
    s32 gaugeValue = GetGauge(-1);
    mPlayerGauge->SetGaugeValue(gaugeValue, FALSE);
    if (commuData->CountConnected() > 1) {
        mPlayerGauge->SetButtonMask(PLAYER_GAUGE_SHOW_RIGHT);
        if (IsPlayerTextFlagSet(&gCommuData.mShowsPlayerText)) {
            mPlayerGauge->SetButtonVariant(0);
        } else {
            mPlayerGauge->SetButtonVariant(1);
        }
    } else {
        mPlayerGauge->SetButtonMask(0);
    }
    CPlayerMapLocation *mapLocation = mPlayerGauge->mMapLocation;
    mapLocation->mVisible = FALSE;
    mapLocation->mAreaCount = commuData->mAreaMap.mAreaCount;
    mapLocation->mOwnAid = commuData->GetAid();
    mapLocation->mLockedExitArea = commuData->mAreaMap.mLockedExitArea;
    mMapId = mapParams->mMapId;
    mMapScreenFileId = mapParams->mUpperScreenFileId;
    InitManagers(&capacities);
    gCommuPlayerManage.InitActors(4);
    mWarpPointManage->InitActors(9);
    s32 ownIndex = mapParams->mAid;
    struct CActorDataManage *playerDataManage = &mPlayerDataManage;
    struct ActorData *treasureEffectData = playerDataManage->FindOrLoadData(0x99e, 0xfe0, 5, 0, 0, 0, 0, 0, 0);
    struct ActorData *firstSexData = playerDataManage->FindOrLoadData(0x6a1, 0x73, 0x2c, 0, 0, 0, 0, 0, 0);
    struct ActorData *otherSexData = playerDataManage->FindOrLoadData(0x6ac, 0x73, 0x2c, 0, 0, 0, 0, 0, 0);
    struct CActorDataManage *mapDataManage = &mMapActorDataManage;
    *playerDataManage = *mapDataManage;
    s32 *questState = &gCommuData.mQuestState;
    u8 *startMemberMask = &gCommuData.mStartMemberMask;
    s8 *showsPlayerText = &gCommuData.mShowsPlayerText;
    for (s32 i = 0; i < 4; i++) {
        GetPlayerParty(i)->InitActors(1);
        CCommuPlayer *commuPlayer = (CCommuPlayer *) gCommuPlayerManage.AddActor(NULL, TRUE);
        commuPlayer->mAid = i;
        commuPlayer->SetPlayerName(i);
        if (mTreasureEffectManage != NULL) {
            CFieldTargetObject *treasureEffect = mTreasureEffectManage->AddTargetObject(TARGET_KIND_TREASURE_EFFECT);
            treasureEffect->SetData(treasureEffectData, NULL);
            treasureEffect->Disable();
            treasureEffect->SetFacingAngle(0);
        }
        if (!commuData->IsConnected(i) &&
            (*questState != COMMU_QUEST_STATE_CLEARED || !(*startMemberMask & (1 << i)))) {
            commuPlayer->Disable();
            commuPlayer->HideText();
            continue;
        }
        commuPlayer->SetPosition(&mapParams->mPlayers[i].mPosition);
        commuPlayer->mPlacedPosition = mapParams->mPlayers[i].mPosition;
        commuPlayer->SetFacingAngle(gCommuData.mPlayers[i].mPlayerState.mAngle);
        gCommuData.mPlayers[i].mShownArea = 0xff;
        if (GetCommuPlayerSex(i) == 0) {
            commuPlayer->SetData(firstSexData, NULL);
        } else {
            commuPlayer->SetData(otherSexData, NULL);
        }
        if (mapParams->mPlayers[i].mIsSet != FALSE) {
            commuPlayer->Enable();
            commuPlayer->mMaxSpeed = 0x1800;
            if (IsPlayerTextFlagSet(showsPlayerText)) {
                commuPlayer->ShowText();
            } else {
                commuPlayer->HideText();
            }
        } else {
            commuPlayer->Disable();
            commuPlayer->HideText();
        }
        commuPlayer->StopMoving();
        s32 y = commuPlayer->GetPosition()->mY;
        s32 x = commuPlayer->GetPosition()->mX;
        commuPlayer->mLastPosition.mX = x;
        commuPlayer->mLastPosition.mY = y;
        commuPlayer->mLastFacingAngle = commuPlayer->mFacingAngle;
        commuPlayer->mDrawImp.mPaletteNumber = i;
        if (ownIndex == i) {
            mPlayer = commuPlayer;
            commuPlayer->mFieldCamera = &mCamera;
            if (gCommuField != NULL && *questState == COMMU_QUEST_STATE_PLAYING &&
                gCommuField->mPrevSceneId == SCENE_ID_COMMU_CAPTURE) {
                commuPlayer->mInvincibleTimer = 120;
            }
        } else {
            commuPlayer->PrintPlayerName();
        }
        InitPlayerPartner(i, gCommuData.mPlayers[i].mPokemonId);
    }
    mUnused2380 = 0;
    mIsFinalRequested = FALSE;
    mFieldFrames = 0;
    if (mCommuUpper != NULL) {
        s32 heapIndex = gHeaps.mCurrentIndex;
        gHeaps.SetCurrent(1);
        CFieldActor *ownPlayer = GetPlayer(-1);
        mCommuUpper->ReloadMapScreen();
        mCommuUpper->SetupWindows();
        mCommuUpper->ScrollMapTo(ownPlayer->GetPosition()->mX >> 12, ownPlayer->GetPosition()->mY >> 12);
        gHeaps.SetCurrent(heapIndex);
    }
    RegisterPokemonSkillSyscalls();
    gBinaryFileLoadManage->Load(&mQuestScript, gCommuData.mQuestId + 0x464, NULL, 0);
    mCommuIcon->Init(&gFieldStationedActorDataManage);
    mCommuIcon->CreateActors();
    mCommuIcon->RestoreShownIcons();
    mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    gHeaps.GetHeap(2)->SetGroupId(0);
    mPlayerGauge->mShowsTime = TRUE;
    mIsExitBlocked = TRUE;
    mHealFrames = 0;
    mPrevTimeLeft = commuData->GetTimeLeft();
}

void CFieldContext::RestoreTargetStates(CCommuDataManager *commuData) {
    mTargetObjectManage->RestoreStatesAndMarkers(commuData);
    mTargetObjectManage->SetFieldCamera(&mCamera);
}

void CCommuContext::ReleaseField() {
    CActorManage *warpPointManage;

    gCommuPlayerManage.ReleaseActors();
    mQuestScript.Unload();
    warpPointManage = mWarpPointManage;
    if (warpPointManage) {
        warpPointManage->ReleaseActors();
    }
    ReleaseManagers();
    mPlayer = NULL;
}

static inline u8 GetStateArea(struct CommuPlayerState *state) {
    return state->mAreaAndIcons & 0xf;
}

static inline BOOL HasShownAreaChanged(u8 aid, struct CommuPlayerState *state) {
    return gCommuData.mPlayers[aid].mShownArea != GetStateArea(state);
}

static inline BOOL IsBitInMask(u32 mask, u16 bit) {
    return (mask & (1 << bit)) != 0;
}

static inline BOOL HasSpeedIcon() {
    return (gCommuData.mIconBits & 1) != 0;
}

static inline void UpdateCommuPokemonWrapper(CCommuPokemonManage *manage, s32 frames, CCommuDataManager *commuData) {
    manage->UpdateCommu(frames, commuData);
}

static inline void UpdateCommuPlayersWrapper(CCommuPlayerManage *manage, s32 frames, CCommuDataManager *commuData) {
    manage->UpdateCommu(frames, commuData);
}

static inline void SetPlayerArea(CPlayerMapLocation *location, s32 playerIndex, u8 area) {
    location->mPlayerMask |= 1 << playerIndex;
    location->mPlayerAreas[playerIndex] = area;
}

static inline BOOL HasStatusFlag(u64 flag) {
    return (gCommuData.mPlayerStatuses[0].mFlags & flag) != 0;
}

static inline BOOL IsCaughtBit(s32 pokemonIndex) {
    return ((1 << pokemonIndex) & gCommuData.mSharedMasks.mCaughtBits) != 0;
}

void CCommuContext::UpdateField(s32 elapsedFrames, CCommuDataManager *commuData) {
    mContactPokemon = NULL;
    s32 aid = commuData->GetAid();
    s32 updatesLocally = 1;
    switch (commuData->GetPlayerCommandGroup((u8) aid)) {
        case COMMU_GROUP_FIELD_HOST:
            updatesLocally = 1;
            break;
        case COMMU_GROUP_FIELD_MEMBER:
            updatesLocally = 0;
            break;
    }
    UpdateQuestProgress();
    s32 *questState = &gCommuData.mQuestState;
    if (*questState == COMMU_QUEST_STATE_PLAYING) {
        ActorIterator playerIterator;
        playerIterator.Init(&gCommuPlayerManage);
        for (u8 i = 0; i < 4; i++) {
            CCommuPlayer *commuPlayer = (CCommuPlayer *) playerIterator.Next();
            if (commuPlayer == NULL) {
                continue;
            }
            struct CommuPlayerState *playerState = &gCommuData.mPlayers[i].mPlayerState;
            commuPlayer->mMapId = playerState->mAreaAndIcons & 0xf;
            if (i == aid) {
                continue;
            }
            if (commuData->IsConnected(i)) {
                if (commuData->GetPlayerMode(i) == COMMU_MODE_CAPTURE) {
                    playerState->mState = (playerState->mState & 0x80) | PLAYER_MOVE_CAPTURE;
                }
                if ((playerState->mAreaAndIcons & 0xf) == mMapId) {
                    BOOL wasEnabled = commuPlayer->mEnabled;
                    commuPlayer->Enable();
                    if ((playerState->mState & 0x7f) == PLAYER_MOVE_CAPTURE) {
                        if (mFieldFrames > 60) {
                            commuPlayer->SetCapturing();
                            commuPlayer->SetPositionXY(gCommuData.mPlayers[i].mPlayerState.mPosition[0] << 12,
                                                       gCommuData.mPlayers[i].mPlayerState.mPosition[1] << 12);
                            commuPlayer->SetFacingAngle(gCommuData.mPlayers[i].mPlayerState.mAngle);
                            commuPlayer->SetCapturingAndShowIcon();
                        }
                    } else if (commuPlayer->mMoveState != PLAYER_MOVE_KNOCKBACK &&
                               commuPlayer->mMoveState != PLAYER_MOVE_GAME_OVER && commuPlayer->mIcon.mKind == 4) {
                        commuPlayer->HideCapturingIcon();
                    }
                    if (!wasEnabled || HasShownAreaChanged(i, playerState)) {
                        commuPlayer->StopMoving();
                        commuPlayer->SetPositionXY(gCommuData.mPlayers[i].mPlayerState.mPosition[0] << 12,
                                                   gCommuData.mPlayers[i].mPlayerState.mPosition[1] << 12);
                        commuPlayer->SetFacingAngle(gCommuData.mPlayers[i].mPlayerState.mAngle);
                        GetPlayerParty(i)->PlaceAt(GetPlayer(i)->GetPosition());
                    }
                    continue;
                }
            }
            if (*questState == COMMU_QUEST_STATE_PLAYING) {
                commuPlayer->Disable();
            }
        }
        CCommuPlayer *ownPlayer = (CCommuPlayer *) gCommuPlayerManage.GetActor(aid);
        if (HasSpeedIcon()) {
            ownPlayer->mMaxSpeed = 0x1e66;
        }
        if (mFieldFrames < 120) {
            mFieldFrames++;
        }
    }
    CCommuPokemonManage *pokemonManage = &gCommuPokemonManage;
    u32 j;
    CFieldPokemon *pokemon;
    u32 shownBits = gCommuData.mSharedMasks.mShownBits;
    u32 caughtBits = gCommuData.mSharedMasks.mCaughtBits;
    ActorIterator pokemonIterator;
    pokemonIterator.Init(pokemonManage);
    for (j = 0; j < pokemonManage->mActorCount; j++) {
        pokemon = pokemonManage->GetActor(j);
        if (pokemon == NULL) {
            continue;
        }
        u16 pokemonIndex = pokemon->mObjectId;
        if (IsBitInMask(shownBits, pokemonIndex) && !IsBitInMask(caughtBits, pokemonIndex)) {
            if (!pokemon->mEnabled) {
                pokemon->mAlpha = 0;
                pokemon->StartAlphaFade(31, 30);
            }
            pokemon->Enable();
            ((CFieldWildPokemon *) pokemon)->mIsShown = TRUE;
        } else {
            pokemon->Disable();
            ((CFieldWildPokemon *) pokemon)->mIsShown = FALSE;
        }
    }
    if (mUpdateFlags & FIELD_UPDATE_TOUCH) {
        gFieldTouchManage.Update(this);
    }
    if (mUpdateFlags & FIELD_UPDATE_WORLD) {
        UpdateCommuPlayersWrapper(&gCommuPlayerManage, elapsedFrames, commuData);
        UpdateCommuPokemonWrapper(&gCommuPokemonManage, elapsedFrames, commuData);
        if (mNpcManage != NULL) {
            mNpcManage->UpdateActors(elapsedFrames);
        }
        for (u8 i = 0; i < 4; i++) {
            CFieldActor *fieldPlayer = GetPlayer(i);
            if (fieldPlayer != NULL && fieldPlayer->mEnabled) {
                GetPlayerParty(i)->UpdatePartyActorsWrapper(elapsedFrames);
            }
        }
        {
            s32 i = 0;
            if (gCommuData.mAreaObjectCount > 0) {
                struct CommuPlayerState *ownState = &gCommuData.mPlayers[aid].mPlayerState;
                for (; i < gCommuData.mAreaObjectCount; i++) {
                    if (gCommuData.mAreaObjects[i].mArea == GetStateArea(ownState)) {
                        if (!IsCaughtBit(gCommuData.mAreaObjects[i].mPokemonIndex)) {
                            mTargetObjectManage->GetActor(gCommuData.mAreaObjects[i].mActorIndex)->Disable();
                        } else if (commuData->GetActorState(gCommuData.mAreaObjects[i].mBoxIndex) != TARGET_COMMU_OFF) {
                            PlaceTreasureBox(i, TRUE);
                        }
                    }
                }
            }
        }
        u32 i = 0;
        if (updatesLocally) {
            mTargetObjectManage->UpdateLocally(elapsedFrames, this, commuData);
            for (; i < mTargetObjectManage->mActorCount; i++) {
                CFieldTargetObject *targetObject = mTargetObjectManage->GetActor(i);
                if (targetObject->mKind == TARGET_KIND_TREASURE_BOX) {
                    ((CFieldTargetObjectTreasureBox *) targetObject)->UpdateContents();
                }
                u16 actorId = targetObject->mObjectId;
                commuData->SetActorState(actorId, (u8) targetObject->GetCommuState());
            }
        } else {
            mTargetObjectManage->UpdateFromCommuStates(elapsedFrames, this, commuData);
            for (; i < mTargetObjectManage->mActorCount; i++) {
                CFieldTargetObject *receivedObject = mTargetObjectManage->GetActor(i);
                if (receivedObject->mKind == TARGET_KIND_TREASURE_BOX) {
                    ((CFieldTargetObjectTreasureBox *) receivedObject)->UpdateContents();
                }
            }
        }
        if (mTreasureEffectManage != NULL) {
            mTreasureEffectManage->UpdateActors(elapsedFrames);
        }
        mWarpPointManage->UpdateActors(elapsedFrames);
        if (mCommuUpper != NULL) {
            mCommuUpper->Update();
        }
        UpdateFieldVisuals(elapsedFrames);
        if (mCommuIcon != NULL) {
            mCommuIcon->SetPosition(mCamera.mCamera.mPos.mX - 0x80000, mCamera.mCamera.mPos.mY - 0x60000);
            mCommuIcon->Update(elapsedFrames);
        }
    }
    struct CPlayerGauge *gauge = mPlayerGauge;
    gauge->SetTimeLeft(commuData->GetTimeLeft());
    mPlayerGauge->SetGaugeMax(GetPlayerGaugeMax(-1));
    gauge = mPlayerGauge;
    gauge->SetGaugeValue(GetGauge(-1), TRUE);
    if (mPrevTimeLeft < commuData->GetTimeLeft()) {
        mPlayerGauge->StartTimeIcon();
    }
    mPrevTimeLeft = commuData->GetTimeLeft();
    s32 playerIndex;
    CPlayerMapLocation *mapLocation = mPlayerGauge->mMapLocation;
    if (!HasStatusFlag((u64) 1 << 49)) {
        mapLocation->mVisible = TRUE;
        for (playerIndex = 0; playerIndex < 4; playerIndex++) {
            struct CommuPlayerState *mapPlayerState = &gCommuData.mPlayers[playerIndex].mPlayerState;
            if (commuData->IsConnected(playerIndex)) {
                SetPlayerArea(mapLocation, playerIndex, GetStateArea(mapPlayerState));
            }
        }
    } else {
        mapLocation->mVisible = FALSE;
    }
    WritePlayerState(commuData, aid);
    commuData->ClearReceivedFlags();
}

// Nothing reads this.
s32 gUnusedCommuJumpWord;

s32 gCommuJumpPokemonPlacementsGuard;

void CCommuContext::DrawField() {
    u32 i;
    CFieldPlayer *player;
    CFieldPartyManage *party;
    CCommuFieldUpper *commuUpper;
    CCommuIcon *commuIcon;
    CFieldTargetObjectManage *treasureEffectManage;
    CActorManage *warpPointManage;

    gCommuPlayerManage.Draw();
    for (i = 0; i < 4; i = (i + 1) & 0xff) {
        player = GetPlayer(i);
        if (player && player->mEnabled != 0) {
            party = GetPlayerParty(i);
            party->Draw();
        }
    }
    AddFieldDrawables();
    commuUpper = mCommuUpper;
    if (commuUpper) {
        commuUpper->Draw();
    }
    commuIcon = mCommuIcon;
    if (commuIcon) {
        DrawCommuIcons(commuIcon);
    }
    treasureEffectManage = mTreasureEffectManage;
    treasureEffectManage->Draw();
    warpPointManage = mWarpPointManage;
    warpPointManage->Draw();
}

void CCommuContext::UpdateFieldAfterVBlank() {
    CCommuFieldUpper *commuUpper;

    commuUpper = mCommuUpper;
    if (!commuUpper) {
        return;
    }
    commuUpper->UpdateAfterVBlank();
}

void CCommuContext::WritePlayerState(CCommuDataManager *commuData, s32 aid) {
    CFieldPlayer *player;
    struct CommuPlayerState *playerState;
    s32 state;
    s32 moveState;

    player = GetPlayer(-1);
    playerState = GetPlayerState(aid);
    state = playerState->mState & 0x80;
    state |= player->mMoveState & 0xff;
    playerState->mState = state;
    moveState = playerState->mState & 0x7f;
    switch (moveState) {
        case PLAYER_MOVE_CLEAR_OBJECT:
            playerState->mPosition[0] = player->GetPosition()->mX >> 0xc;
            playerState->mPosition[1] = player->GetPosition()->mY >> 0xc;
            playerState->mAngle = ((CCommuPlayer *) player)->mClearingObjectId;
            break;
        case PLAYER_MOVE_KNOCKBACK:
            playerState->mAngle = player->mFacingAngle;
            playerState->mPosition[0] = player->mMover.mGoal.mX >> 0xc;
            playerState->mPosition[1] = player->mMover.mGoal.mY >> 0xc;
            break;
        case PLAYER_MOVE_WALK:
            playerState->mAngle = player->mFacingAngle;
            playerState->mPosition[0] = player->mMover.mGoal.mX >> 0xc;
            playerState->mPosition[1] = player->mMover.mGoal.mY >> 0xc;
            break;
        case PLAYER_MOVE_BY_SPEED:
            playerState->mAngle = player->mFacingAngle;
            playerState->mPosition[0] = player->GetPosition()->mX >> 0xc;
            playerState->mPosition[1] = player->GetPosition()->mY >> 0xc;
            break;
        case PLAYER_MOVE_STOPPED:
        case PLAYER_MOVE_CAPTURE:
        case PLAYER_MOVE_GAME_OVER:
            playerState->mAngle = player->mFacingAngle;
            playerState->mPosition[0] = player->GetPosition()->mX >> 0xc;
            playerState->mPosition[1] = player->GetPosition()->mY >> 0xc;
            break;
        case 2:
        case PLAYER_MOVE_JUMP:
        case 7:
        case 8:
        default:
            playerState->mAngle = player->mFacingAngle;
            GetPlayerState(aid)->mPosition[0] = player->mMover.mGoal.mX >> 0xc;
            GetPlayerState(aid)->mPosition[1] = player->mMover.mGoal.mY >> 0xc;
            break;
    }
    for (u8 i = 0; i < 4; i++) {
        gCommuData.mPlayers[i].mShownArea = GetPlayerState(i)->mAreaAndIcons & 0xf;
    }
    commuData->SavePlayerPosition(aid);
}

struct FieldPokemonPlacement gCommuJumpPokemonPlacements[32];

void CCommuContext::JumpToStartPoint(s32 areaIndex, s32 startPoint, CCommuDataManager *commuData) {
    CFieldPlayer *player;
    CFieldPartyManage *party;
    s32 playerIndex;
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    CommuArea *area;
    MapEnterParams mapParams;

    gFieldTouchManage.Reset();
    gFieldButtonManage.Reset();
    UnloadMap();
    MIi_CpuClearFast(0, &mapParams, sizeof(mapParams));
    mapParams.mCommuDataManager = commuData;
    mapParams.mAid = commuData->GetAid();
    area = commuData->mAreaMap.GetArea(areaIndex);
    mapParams.mMapId = areaIndex;
    mapParams.mMapLetterIndex = 1;
    mapParams.mMapNumber = area->mMapNumber;
    mapParams.mMapSubNumber = area->mMapSubNumber;
    mapParams.mCollisionFileNumber = area->mCollisionFileNumber;
    mapParams.mPlacementFileNumber = area->mPlacementFileNumber;
    mapParams.mMapScriptNumber = 0xffff;
    mapParams.mEventRectScriptNumber = 0xffff;
    mapParams.mUnk_68 = 0xffff;
    mapParams.mEventScriptNumber = 0xffff;
    mapParams.mStartPointNumber = startPoint;
    mapParams.mUpperScreenFileId = area->mScreenFileId;
    mapParams.mMapKind = 0;
    mapParams.mWeather = 0;
    mapParams.mStartX = 0;
    mapParams.mStartY = 0;
    mapParams.mFirstNpcId = 0x30000000;
    mapParams.mNpcScriptNumber = 0xffff;
    mapParams.mTargetObjectScriptNumber = 0xffff;
    mapParams.mMessageFileNumber = 0xffff;
    if ((gCommuJumpPokemonPlacementsGuard & 1) == 0) {
        gCommuJumpPokemonPlacementsGuard |= 1;
    }
    mapParams.mPokemonPlacementCount = FillPokemonPlacements(mapParams.mMapId, gCommuJumpPokemonPlacements, commuData);
    mapParams.mPokemonPlacements = gCommuJumpPokemonPlacements;
    mapParams.mFirstObjectId = area->mFirstActorIndex + 0x20000000;
    SetupMap((FieldMapParams *) &mapParams);
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (commuData->IsConnected(playerIndex) != 0) {
            party = GetPlayerParty(playerIndex);
            player = GetPlayer(playerIndex);
            party->PlaceAt(player->GetPosition());
        }
    }
}

static inline struct CommuAreaPokemon *GetAreaGroupPokemon(s32 groupIndex, s32 index) {
    struct CommuAreaPokemon *areaPokemon = gCommuData.mAreaPokemonGroups[groupIndex].mPokemon;

    return &areaPokemon[index];
}

static inline s32 *GetAreaGroupPokemonId(s32 groupIndex, s32 index) {
    s32 *pokemonIds = gCommuData.mAreaPokemonGroups[groupIndex].mPokemonIds;

    return &pokemonIds[index];
}

s32 CCommuContext::FillPokemonPlacements(s32 areaIndex, struct FieldPokemonPlacement *placements,
                                         CCommuDataManager *commuData) {
    s32 count;
    s32 recordIndex;
    s32 slot;
    s32 groupIndex;
    struct CommuAreaPokemon *record;

    count = 0;
    for (recordIndex = 0; recordIndex < gCommuData.mAreaPokemonCount; recordIndex++) {
        slot = recordIndex % 3;
        groupIndex = recordIndex / 3;
        record = GetAreaGroupPokemon(groupIndex, slot);
        if (record->mArea == areaIndex) {
            u16 x = record->mX & 0x3fff;
            u16 y = record->mY & 0x3fff;

            placements->mObjectId = recordIndex | 0x20000000;
            placements->mPokemonId = *GetAreaGroupPokemonId(groupIndex, slot);
            placements->mX = x << 12;
            placements->mY = y << 12;
            placements->mFacingAngle = record->mSendArg;
            placements->mUnused12 = 1;
            placements->mUnused13 = 0;
            placements++;
            count++;
        }
    }
    return count;
}

void *CCommuContext::GetState(s32 stateId) {
    switch (stateId) {
        case 1:
            return &gCommuFieldState;
        case 4:
            return &gCommuFieldMapJumpState;
        case 0xa:
            return &gCommuFieldClearState;
        case 0xb:
            return &gCommuFieldGameOverState;
        case 3:
            return &gCommuFieldToCaptureState;
        case 0xc:
            return &gCommuFieldAreaChangeState;
        case 0x18:
            return &gCommuFieldTargetClearState;
        case 0x19:
            return &gCommuFieldAuthoringEventState;
        case 0x1a:
            return &gCommuWaitingRoomState;
        default:
            return NULL;
    }
}

CMapPlacementDataLayerActor;

static inline BOOL IsBitInMaskTwin(u32 mask, u16 bit) {
    return (mask & (1 << bit)) != 0;
}

void CCommuContext::SetupMap(FieldMapParams *mapParams) {
    FieldMapParams *params = mapParams;

    gEnvEffectManage.LoadMapEffects(mapParams);
    mMapId = params->mMapId;
    mMapScreenFileId = params->mUpperScreenFileId;
    LoadMapContents(params, 0x1fffe0, TRUE);

    CCommuDataManager *commuData = params->mCommuDataManager;
    commuData->mAreaMap.GetArea(params->mMapId);
    void *startLayer = mPlacementData.FindLayer(MAP_LAYER_START_POINT);
    u8 mapId = mMapId;
    struct CommuPlayerState *playerState = &gCommuData.mPlayers[commuData->GetAid()].mPlayerState;
    playerState->mAreaAndIcons = (playerState->mAreaAndIcons & 0xf0) | (mapId & 0xf);

    if (startLayer != NULL) {
        struct ActorData *exitData = gFieldStationedActorDataManage.FindData(0x8a4, -1, 5);
        struct ActorData *startData = gFieldStationedActorDataManage.FindData(0x8a5, -1, 5);
        struct ActorData *lockedOrGoalData = gFieldStationedActorDataManage.FindData(0x8a6, -1, 5);

        if (mCommuUpper != NULL) {
            mCommuUpper->ClearMarkers();
        }
        s32 markerCount = 0;
        for (s32 i = 0; i < 9; i++) {
            struct CommuExit *exit = &(commuData->mAreaMap.GetExits(mMapId, -1))[i];
            struct ActorData *markerData;
            s32 type;

            switch (exit->mTargetArea) {
                case COMMU_EXIT_NONE:
                    continue;
                case COMMU_EXIT_START:
                    markerData = startData;
                    type = COMMU_MARKER_KIND_START;
                    break;
                case COMMU_EXIT_LOCKED:
                    markerData = lockedOrGoalData;
                    type = COMMU_MARKER_KIND_LOCKED;
                    break;
                case COMMU_EXIT_GOAL:
                    markerData = lockedOrGoalData;
                    type = COMMU_MARKER_KIND_GOAL;
                    break;
                default:
                    if (params->mMapId == commuData->mAreaMap.mGoalArea) {
                        markerData = lockedOrGoalData;
                        type = COMMU_MARKER_KIND_LOCKED;
                    } else {
                        markerData = exitData;
                        type = COMMU_MARKER_KIND_EXIT;
                    }
                    break;
            }
            if (markerData == NULL) {
                continue;
            }
            struct MapActorPlacement *position = FindPlacementEntry((CMapPlacementDataLayerActor *) startLayer, i);
            if (position == NULL) {
                continue;
            }
            CActor *warpPoint = mWarpPointManage->AddActor(NULL, TRUE);
            ((CCommuWarpPoint *) warpPoint)->mKind = type;
            warpPoint->SetPositionXY(position->mX << 12, position->mY << 12);
            warpPoint->SetData(markerData, NULL);
            if (type != COMMU_MARKER_KIND_GOAL) {
                warpPoint->Enable();
            } else {
                warpPoint->Disable();
            }
            warpPoint->SetAnim(4, 0);
            ((CCommuWarpPoint *) warpPoint)->SetExit(exit->mTargetArea, exit->mEntrance);
            if (mCommuUpper != NULL) {
                mCommuUpper->GetExitMarker(markerCount)->mX = position->mX;
                mCommuUpper->GetExitMarker(markerCount)->mY = position->mY;
                mCommuUpper->GetExitMarker(markerCount)->mKind = type;
                markerCount++;
                mCommuUpper->SetExitMarkerCount(markerCount);
            }
        }
    }

    s32 objectCount;
    s32 nextObjectId;
    CFieldTargetObjectManage *targetObjects = GetTargetObjectManage();
    struct ActorData *boxData = mMapActorDataManage.FindOrLoadData(0x99d, 0x1fffff, 5, 0, 0, 0, 0, 0, 0);
    objectCount = gCommuData.mAreaObjectCount;
    nextObjectId = params->mFirstObjectId + targetObjects->mActorCount;
    TargetObjectParam *boxParam = gTargetObjectParamTable.GetEntry(0x10c);

    for (s32 i = 0; i < objectCount; i++) {
        if (params->mMapId == gCommuData.mAreaObjects[i].mArea) {
            CFieldTargetObject *box = targetObjects->AddTargetObject(TARGET_KIND_TREASURE_BOX);
            box->mObjectId = nextObjectId;
            nextObjectId++;
            box->SetData(boxData, NULL);
            box->SetPositionXY(0, 0);
            box->Enable();
            box->SetAnim(1, 0);
            box->SetFacingAngle(0);
            box->mDrawImp.mPolygonId = 7;
            box->SetTouchRect(boxParam->mBodyX, boxParam->mBodyY, boxParam->mBodyWidth, boxParam->mBodyHeight);
            box->SetShadowScale(boxParam->mShadowScaleX, boxParam->mShadowScaleY);
            s32 shadowY = boxParam->mShadowY << 12;
            s32 shadowX = boxParam->mShadowX << 12;
            box->mShadowOffset.mX = shadowX;
            box->mShadowOffset.mY = shadowY;
            box->mParamFlags = 0;
            box->mParamFlags |= boxParam->mFlags;
            box->mParam = boxParam;
            box->InitAreaCollision(boxParam->mAreaX, boxParam->mAreaY, boxParam->mAreaWidth, boxParam->mAreaHeight,
                                   boxParam->mIsEllipse);
            box->mParamIndex = 0x10c;
            box->SetFacingAngle(0);
            box->SetPlacementData(TARGET_KIND_TREASURE_BOX, 0, 0, 0, 0, TREASURE_CONTENTS_POKEMON);
            ((CFieldTargetObjectTreasureBox *) box)->mPokemonId = gCommuData.mAreaObjects[i].mPokemonId;
        }
    }
    RestoreTargetStates(commuData);

    CCommuPokemonManage *pokemonManage = &gCommuPokemonManage;
    u32 j;
    CFieldWildPokemon *pokemon;
    u32 shownBits = gCommuData.mSharedMasks.mShownBits;
    u32 caughtBits = gCommuData.mSharedMasks.mCaughtBits;
    for (j = 0; j < pokemonManage->mActorCount; j++) {
        pokemon = (CFieldWildPokemon *) pokemonManage->CActorManage::GetActor(j);
        if (pokemon == NULL) {
            continue;
        }
        u16 pokemonIndex = pokemon->mObjectId;
        if (IsBitInMaskTwin(shownBits, pokemonIndex) && !IsBitInMaskTwin(caughtBits, pokemonIndex)) {
            pokemon->Enable();
            pokemon->mIsShown = TRUE;
        } else {
            pokemon->Disable();
            pokemon->mIsShown = FALSE;
        }
    }
    gSoundManager.LoadGroupTwin(GRP_FLD_STEP_01);
    gSoundManager.LoadGroupTwin(GRP_FLD_NETWORK_TEST);
    gSoundManager.SaveSecondHeapStateWrapper();
    mIsExitBlocked = TRUE;
}

void CCommuContext::UnloadMap() {
    mWarpPointManage->RemoveAllActors();
    CFieldContext::UnloadMap();
}

s32 CCommuContext::GetPacketCounter() {
    return gCommuDataManager == NULL ? 0 : gCommuData.mHeaders[0].mPacketCounter;
}

s32 CCommuContext::GetOwnAid() {
    if (!gCommuDataManager) {
        return 0;
    }
    return gCommuDataManager->GetAid();
}

s32 CCommuContext::GetPlayerGaugeMax(s32 playerIndex) {
    return GetPlayerGauge(GetPlayerAid(playerIndex))[1];
}

s32 CCommuContext::GetGauge(s32 playerIndex) {
    return gCommuData.mPlayers[GetPlayerAid(playerIndex)].mPlayerState.mGauge[0];
}

s32 CCommuContext::GetSecondGauge(s32 playerIndex) {
    return 0;
}

s32 CCommuContext::GetPlayerSecondGaugeMax(s32 playerIndex) {
    return 0;
}

void CCommuContext::SetGaugeMax(s32 value, s32 playerIndex) {
    GetPlayerGauge(GetPlayerAid(playerIndex))[1] = value;
}

void CCommuContext::SetGauge(s32 value, s32 playerIndex) {
    gCommuData.mPlayers[GetPlayerAid(playerIndex)].mPlayerState.mGauge[0] = value;
}

void CCommuContext::SetSecondGauge(s32 value) {}

void CCommuContext::func_v28() {}

s32 CCommuContext::GetPlayerAid(s32 playerIndex) {
    if (playerIndex < 0) {
        playerIndex = GetOwnAid();
    }
    return playerIndex;
}

BOOL CCommuContext::IsHiddenMineShown() {
    struct CommuPlayer *player = &gCommuData.mPlayers[GetOwnAid()];

    return player->mPokemonId == 0xd5;
}

s32 CCommuContext::GetCaptureBgIndex() {
    return mCaptureBgIndex;
}

s32 CCommuContext::GetCaptureSeqKind() {
    return mCaptureSeqKind;
}

void CCommuContext::InitPlayerPartner(s32 playerIndex, s32 pokemonId) {
    CCommuDataManager *commuData = gCommuDataManager;

    if (commuData == NULL) {
        return;
    }
    PokeParamTable *paramTable = &gPokeParamTable;
    CFieldPlayer *player = GetPlayer(playerIndex);
    BOOL isOwn = playerIndex == commuData->GetAid();
    GetPartnerState(playerIndex)->mCanStartTargetClear = isOwn;
    (GetCompanions(playerIndex))->Init(player, GetPartnerState(playerIndex));

    CFieldActorManage *party = (CFieldActorManage *) GetPlayerParty(playerIndex);
    s32 kindMask = 3;
    s32 loadFlags = 5;
    if (playerIndex == GetOwnAid()) {
        kindMask |= 0x18;
        loadFlags = 12;
    }
    if (pokemonId < 0) {
        return;
    }
    CFieldPokemon *partner = (CFieldPokemon *) party->AddActor(NULL, TRUE);
    if (partner != NULL) {
        GetCompanions(playerIndex)->AddFollower(partner);
        GetCompanions(playerIndex)->SetPartner(partner);
        partner->mIsPartyMember = TRUE;
    }
    if (partner == NULL) {
        return;
    }
    partner->SetData(FindOrLoadPokemonData(pokemonId, kindMask, loadFlags), NULL);
    partner->Enable();
    partner->SetPosition(player->GetPosition());
    partner->SetAnim(1, 0);
    partner->SetFacingMode(1, NULL);

    struct PokeParam *param = paramTable->GetEntry(pokemonId);

    partner->SetTouchRect(param->mBodyX, param->mBodyY, param->mBodyWidth, param->mBodyHeight);
    partner->mPokeParam = param;
    partner->mHeightMotion.mBaseHeight = param->mBaseHeight << 12;
    partner->SetUniformShadowScale((param->mShadowScale << 12) / 64);
    partner->mPokemonId = pokemonId;

    CFieldCompanionState *state = (CFieldCompanionState *) partner->mState;

    ((CFieldPartnerPokemonState *) state)
        ->SetSpotDistance((((u32) param->mBodyWidth >> 1) + 1) << 12, (((u32) param->mBodyHeight >> 1) + 1) << 12);
    state->SetFollowOffset(-((((u32) param->mBodyWidth >> 1) + 10) << 12),
                           -((((u32) param->mBodyHeight >> 1) + 5) << 12));
    ((CFieldPartnerPokemonState *) state)->mCollisionRadius = (u32) param->mCollisionRadius >> 1 << 12;
}

CFieldWildPokemon *CCommuContext::CreateWildPokemon() {
    return new CCommuPokemon();
}

CFieldPlayer *CCommuContext::GetPlayer(s32 playerIndex) {
    gCommuPlayerManage.GetActor(GetPlayerAid(playerIndex));
}

CActor *CCommuContext::GetPlayerActor(s32 index) {
    s32 found;
    CActorManage *players;
    s32 wanted;
    CActor *actor;
    u32 i;

    players = &gCommuPlayerManage;
    wanted = index;
    found = 0;
    if (wanted < 0) {
        wanted = 0;
    }
    for (i = 0; i < players->mActorCount; i++) {
        actor = players->GetActor(i);
        if (actor && actor->mEnabled != 0) {
            if (found == wanted) {
                return actor;
            }
            found++;
        }
    }
    return NULL;
}

CActor *CCommuContext::GetPartnerPokemon(s32 index) {
    s32 found;
    CActor *partner;
    s32 wanted;
    u32 unused;
    CActorManage *players;
    u32 i;
    CActor *actor;

    wanted = index;
    if (!gCommuDataManager) {
        return NULL;
    }
    players = &gCommuPlayerManage;
    if (wanted < 0) {
        wanted = 0;
    }
    found = 0;
    partner = NULL;
    for (i = 0; i < players->mActorCount; i++) {
        actor = players->GetActor(i);
        if (actor && actor->mEnabled != 0) {
            if (found == wanted) {
                partner = GetPlayerParty(i)->GetActor(0);
                break;
            }
            found++;
        }
    }
    return partner;
}

CFieldPartyManage *CCommuContext::GetPlayerParty(s32 playerIndex) {
    return &mPlayerParties[GetPlayerAid(playerIndex)];
}

FieldCompanionManage *CCommuContext::GetCompanions(s32 playerIndex) {
    return &mPlayerCompanions[GetPlayerAid(playerIndex)];
}

CCommuFieldPartnerPokemonState *CCommuContext::GetPartnerState(s32 playerIndex) {
    return &mPartnerStates[GetPlayerAid(playerIndex)];
}

struct ActorData *CCommuContext::FindOrLoadPokemonData(s32 pokemonId, s32 kindMask, s32 loadFlags) {
    return mPartyDataManage.FindOrLoadData(gPokeParamTable.GetEntry(pokemonId)->mActorNumber + 0x6b7, kindMask,
                                           loadFlags, 0, 0, 0, 0, 0, 0);
}

s32 CCommuContext::GetFramesPerUpdate() {
    s32 frames;
    u16 shortFrames;

    frames = mFramesPerUpdate;
    shortFrames = frames;
    if (mWildPokemonManage == NULL) {
        return shortFrames;
    }
    return (u16) (frames * 0xa);
}

static inline struct CommuAreaPokemon *GetAreaGroupPokemonTwin(s32 groupIndex, s32 index) {
    struct CommuAreaPokemon *areaPokemon = gCommuData.mAreaPokemonGroups[groupIndex].mPokemon;

    return &areaPokemon[index];
}

static inline BOOL IsBoxTaken(u32 boxIndex) {
    u64 boxBit = (u64) 1 << boxIndex;
    if (boxBit & gCommuData.mTakenBoxes) {
        return TRUE;
    }
    return FALSE;
}
void CCommuContext::PlaceTreasureBox(s32 objectIndex, BOOL enablesBox) {
    CActor *box;
    s32 recordIndex;
    s32 actorId;
    struct CommuAreaObject *areaObject = &gCommuData.mAreaObjects[objectIndex];
    box = mTargetObjectManage->GetActor(areaObject->mActorIndex);
    recordIndex = areaObject->mPokemonIndex;
    actorId = box->mObjectId & 0xff;
    u32 groupIndex = recordIndex / 3;
    box->SetPositionXY((u16) (GetAreaGroupPokemonTwin(recordIndex / 3, recordIndex % 3)->mX & 0x3fff) << 12,
                       (u16) (GetAreaGroupPokemonTwin(groupIndex, recordIndex % 3)->mY & 0x3fff) << 12);
    if (!IsBoxTaken(actorId)) {
        if (enablesBox == 0) {
            return;
        }
        box->Enable();
        return;
    }
    box->Disable();
}

static inline BOOL HasAnyBitLongAt(u64 *bits, u64 mask) {
    return (*bits & mask) != 0;
}
template <class T> static inline T *GetElementAt(T *entries, s32 index) {
    return &entries[index];
}
void CCommuContext::UpdateQuestProgress() {
    struct CommuQuest *quest;
    s32 newIndex;
    CCommuDataManager *commuData;
    s32 catchCount;
    s32 aid;
    CommuPlayerStatus *status;
    CActorManage *warpPointManage;
    s32 targetCount;
    CActor *exit;
    commuData = gCommuDataManager;
    quest = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
    newIndex = CountAndFindNewCatch(commuData, quest->mTargetPokemonId);
    catchCount = gCommuData.mQuestCatchCount;
    if (gScreenFaders.IsFading(0) == 0) {
        if (gCommuData.mIsTimerStarted == FALSE) {
            gCommuData.mIsTimerStarted = TRUE;
            gCommuData.mIsTimerRunning = TRUE;
        }
        if (commuData->ClaimQuestCountMet() != 0) {
            gSoundManager.StartSeqArc(SE_FLD_FULL_COMPLETE);
            if (newIndex >= 0) {
                commuData->SetQuestMark(newIndex);
            }
        } else if (newIndex >= 0) {
            commuData->SetQuestMark(newIndex);
            gSoundManager.StartSeqArc(SE_FLD_SMALL_COMPLETE);
        }
    }
    aid = commuData->GetAid();
    if (commuData->mAreaMap.mLockedExitArea != (GetPlayerState(aid)->mAreaAndIcons & 0xf)) {
        return;
    }
    status = &gCommuData.mPlayerStatuses[aid];
    warpPointManage = mWarpPointManage;
    if (!HasAnyBitLongAt(&status->mFlags, 1ULL << 48)) {
        targetCount = quest->mTargetCount;
        if (catchCount >= targetCount) {
            *&status->mFlags |= 1ULL << 48;
        }
    }
    exit = warpPointManage->GetActor(commuData->mAreaMap.mLockedExitIndex);
    if (HasAnyBitLongAt(&status->mFlags, 1ULL << 48)) {
        exit->Enable();
        exit->SetAnim(4, 0);
    } else {
        exit->Enable();
        exit->SetAnim(1, 0);
    }
}

static inline BOOL HasAnyBitSigned(s32 bits, s32 mask) {
    return (bits & mask) != 0;
}

static inline BOOL HasAnyBitLong(u64 bits, u64 mask) {
    if (bits & mask) {
        return TRUE;
    }
    return FALSE;
}

#pragma opt_propagation off
void CCommuContext::CheckStateChange() {
    struct CommuPlayer *player;
    s32 aid;
    CCommuDataManager *commuData;
    s32 arg;
    struct CommuPlayerCommand *unused;
    BOOL isFinalSignaled;

    commuData = gCommuDataManager;
    aid = commuData->GetAid();
    commuData->GetPlayerCommandGroup(aid);
    if (commuData->GetPlayerMode(aid) == COMMU_MODE_CAPTURE) {
        if (gCommuData.mQuestState == COMMU_QUEST_STATE_CLEARED) {
            SetLocalCommand(aid, COMMU_COMMAND_NONE, FALSE);
        } else if (mNextSceneId < 0) {
            mNextSceneId = SCENE_ID_COMMU_CAPTURE;
        }
        return;
    }
    if (gCommuData.mPlayerCommands[aid].mCommand == COMMU_COMMAND_AREA_CHANGE) {
        struct CommuPlayerCommand *commands = gCommuData.mPlayerCommands;
        arg = commands[aid].mArg;
        mJumpMapId = (arg >> 8) & 0xff;
        mJumpStartPoint = arg & 0xff;
        mJumpX = 0;
        mJumpY = 0;
        mNextStateId = 4;
        mNextStateArg = 0;
        mIsExitBlocked = TRUE;
        gSoundManager.StartSeqArc(SE_FLD_WARP_02);
        GetPlayer(-1)->StopMoving();
        return;
    }
    if (commuData->CheckGameOver()) {
        if (!HasAnyBitSigned(gCommuData.mSharedMasks.mSignalBits, 4)) {
            return;
        }
        if (HasAnyBitSigned(gCommuData.mSharedMasks.mSignalBits, 2)) {
            return;
        }
        if (GetPlayer(-1)->mMoveState != PLAYER_MOVE_GAME_OVER) {
            GetPlayer(-1)->StartGameOver();
        }
        if (aid == 0) {
            gCommuData.mClearTimeLeft = 0;
        }
        gCommuData.mClearTimeLeft = -2;
        mNextStateId = 0xb;
        mNextStateArg = 0;
        return;
    }
    isFinalSignaled = HasAnyBitSigned(gCommuData.mSharedMasks.mSignalBits, 1);
    if (isFinalSignaled) {
        player = &gCommuData.mPlayers[aid];
        if (!(player->mFlags & COMMU_PLAYER_FLAG_FINAL_REQUESTED)) {
            player->mFlags |= COMMU_PLAYER_FLAG_FINAL_REQUESTED;
            RequestCaptureStart(gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mFinalPokemonId, 0, TRUE);
            mIsFinalRequested = TRUE;
            return;
        }
        if (!HasAnyBitSigned(gCommuData.mSharedMasks.mSignalBits, 4) && mIsFinalRequested == FALSE &&
            !HasAnyBitSigned(gCommuData.mSharedMasks.mSignalBits, 8)) {
            SetScriptFunction("endquest", TRUE, 0);
            mNextStateId = 0x19;
            mNextStateArg = 0;
            gCommuData.mClearTimeLeft = commuData->GetTimeLeft();
            return;
        }
    }
    if (!isFinalSignaled) {
        CFieldWildPokemon *pokemon = FindWildPokemonAtPlayer();

        if (pokemon != NULL) {
            RequestCaptureStart(pokemon->mPokemonId, pokemon->mObjectId, FALSE);
        }
    }
    if (HasAnyBitLong(gCommuData.mPlayerStatuses[0].mFlags, 0x2000000000000)) {
        gCommuData.mQuestState = COMMU_QUEST_STATE_FINAL;
        SetScriptFunction("main", TRUE, 0);
        mNextStateId = 0x19;
        mNextStateArg = 0;
    }
}
#pragma opt_propagation reset
