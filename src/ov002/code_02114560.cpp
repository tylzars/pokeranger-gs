#include "ov002/code_021131dc.h"
#include "code_02069274.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02045bb4.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bab4.h"
#include "main/code_020422a4.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_02056bc8.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201d73c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02029ac4.h"
#include "main/code_0200b4c0.h"
#include "code_020697b0.h"
#include "code_0206c308.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d6408.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"
#include "ov002/code_02113de0.h"
#include "main/code_0200e724.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022000.h"
#include "main/code_0204b960.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02114a78.h"
#include "main/code_02028e3c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_0210b420.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210f240.h"
#include "main/code_0204d88c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02044308.h"
#include "ov002/code_0210dc4c.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_02041f14.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_0210ff64.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020d5920.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d4140.h"
#include "ov002/code_02115438.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201cfa4.h"
#include "ov002/code_02101bac.h"
#include "main/code_0204872c.h"
#include "main/code_0201c47c.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_02049388.h"
#include "main/code_0205f000.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_021160d8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020db61c.h"
#include "main/code_02003060.h"
#include "main/code_02006ae4.h"
#include "main/code_02016094.h"
#include "main/code_0205f6dc.h"
#include "main/code_0204e55c.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0205c43c.h"
#include "main/code_0205f88c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02060010.h"
#include "ov002/code_02117208.h"
#include "ov003/code_020d18d8.h"
#include "main/code_0205787c.h"
#include "main/code_020596a0.h"
#include "ov002/code_0211192c.h"

CCommuWaitingRoomContext::~CCommuWaitingRoomContext() {}

void CCommuWaitingRoomContext::InitField(FieldMapParams *mapParams) {
    CSkyEnvEffectManage *playerManage;
    s32 aid;
    s32 i;
    s32 index;
    CFieldPlayer *player;
    struct CActorDataManage *playerDataManage;
    struct CActorDataManage *mapDataManage;
    struct CommuPlayer *ownPlayer;

    mPlayer = NULL;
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
    mTreasureEffectManage = NULL;
    struct FieldManageCapacities capacities = {4, 4, 0, 0, 0, 0, 8, 2, 2, 8, 4, 0};
    gFieldStationedActorDataManage.LoadStationedData(1);
    mPlayerGauge = new CCommuFieldPlayerGauge();
    mPlayerGauge->Init(PLAYER_GAUGE_KIND_COMMU, &gFieldStationedActorDataManage, 0);
    mPlayerGauge->StartLoad();
    mPlayerGauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
    mPlayerGauge->SetButtonMask(0);
    mMapId = mapParams->mMapId;
    mMapScreenFileId = mapParams->mUpperScreenFileId;
    InitManagers(&capacities);
    gHeaps.GetHeap(2)->SetGroupId(1);
    gCommuPlayerManage.InitActors(4);
    mWarpPointManage->InitActors(1);
    playerDataManage = &mPlayerDataManage;
    mSexZeroActorData = playerDataManage->FindOrLoadData(0x6a1, 0x53, 0x2c, 0, 0, 0, 0, 0, 0);
    mSexOneActorData = playerDataManage->FindOrLoadData(0x6ac, 0x53, 0x2c, 0, 0, 0, 0, 0, 0);
    playerManage = (CSkyEnvEffectManage *) &gCommuPlayerManage;
    aid = gCommuDataManager->GetAid();
    for (i = 0; i < 4; i++) {
        mPartnerDataManages[i].Init(1);
        mPartnerData[i] = NULL;
    }
    mapDataManage = &mMapActorDataManage;
    *playerDataManage = *mapDataManage;
    for (i = 0; i < 4; i++) {
        playerManage->AddActor(NULL, TRUE);
        gCommuData.mIsPlayerReady[i] = FALSE;
    }
    ownPlayer = &gCommuData.mPlayers[aid];
    gCommuData.mIsStartRequested = FALSE;
    mLoadingPlayerMask = 0;
    mSetUpPlayerMask = 0;
    mSetUpPlayerMask |= 1 << aid;
    InitPlayerPartner(aid, ownPlayer->mPokemonId);
    TrySetupPlayer(aid);
    if (mCommuUpper != NULL) {
        index = gHeaps.mCurrentIndex;
        gHeaps.SetCurrent(1);
        player = GetPlayer(-1);
        mCommuUpper->ReloadMapScreen();
        mCommuUpper->ScrollMapTo(player->GetPosition()->mX >> 0xc, player->GetPosition()->mY >> 0xc);
        gHeaps.SetCurrent(index);
    }
    mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    mUnused57A8 = 1;
    mIsStartAsked = FALSE;
    for (i = 0; i < 4; i++) {
        for (index = 0; index < 6; index++) {
            mMemberMacAddresses[i][index] = 0xff;
        }
    }
}

typedef s32 (*FN)(...);

void CCommuWaitingRoomContext::ReleaseField() {
    gCommuPlayerManage.ReleaseActors();
    mWarpPointManage->ReleaseActors();
    ReleaseManagers();
    mPlayer = NULL;
}

void CCommuWaitingRoomContext::UpdateField(s32 frameStep, CCommuDataManager *dataManager) {
    s32 ownAid;
    s32 selfAid;
    BOOL isDisconnected;
    u8 aid;
    CCommuPlayer *player;
    s32 localAid;
    BOOL isSetUp;
    s32 command;
    BOOL isLoading;
    CActor *follower;
    u32 i;
    CCommuFieldUpper *upper;
    CPlayerGauge *gauge;
    s32 gaugeMax;
    CPlayerGauge *shownGauge;

    ownAid = dataManager->GetAid();
    selfAid = ownAid;
    isDisconnected = FALSE;
    if (ownAid != 0) {
        isDisconnected = dataManager->IsDisconnected();
    }
    for (aid = 0; aid < 4; aid = (aid + 1) & 0xff) {
        player = (CCommuPlayer *) gCommuPlayerManage.GetActor(aid);
        if (player) {
            localAid = selfAid;
            player->mMapId = GetPlayerState(aid)->mAreaAndIcons & 0xf;
            if (aid != localAid) {
                isSetUp = (mSetUpPlayerMask & (1 << aid)) != 0;
                if (isSetUp != FALSE && isDisconnected == FALSE &&
                    (command = gCommuData.mPlayerCommands[aid].mCommand,
                     (isLoading = (mLoadingPlayerMask & (1 << aid)) != 0,
                      !isLoading && command == COMMU_COMMAND_WAITING))) {
                    if (player->mEnabled == 0) {
                        follower = GetCompanions(aid)->mFollowers[0];
                        follower->SetPosition(player->GetPosition());
                    }
                    player->Enable();
                    player->ShowText();
                } else {
                    player->Disable();
                    player->HideText();
                }
            }
        }
    }
    UpdateRoomPlayers();
    if ((mUpdateFlags & FIELD_UPDATE_TOUCH) != 0) {
        gFieldTouchManage.Update(this);
    }
    if ((mUpdateFlags & FIELD_UPDATE_WORLD) != 0) {
        CCommuPlayerManage *manager = &gCommuPlayerManage;
        manager->UpdateCommu(frameStep, dataManager);
        for (i = 0; i < 4; i = (i + 1) & 0xff) {
            if (gCommuPlayerManage.GetActor(i)->mEnabled != 0) {
                (GetPlayerParty(i))->UpdatePartyActorsWrapper(frameStep);
            }
        }
        mWarpPointManage->UpdateActors(frameStep);
        upper = mCommuUpper;
        if (upper) {
            upper->Update();
        }
        UpdateFieldVisuals(frameStep);
    }
    gaugeMax = GetPlayerGaugeMax(-1);
    gauge = mPlayerGauge;
    gauge->SetGaugeMax(gaugeMax);
    shownGauge = mPlayerGauge;
    shownGauge->SetGaugeValue(GetGauge(-1), TRUE);
    WritePlayerState(dataManager, selfAid);
    dataManager->ClearReceivedFlags();
}

void CCommuWaitingRoomContext::DrawField() {
    u32 i;
    CCommuFieldUpper *upper;

    CCommuPlayerManage *manager = &gCommuPlayerManage;
    manager->Draw();
    for (i = 0; i < 4; i = (i + 1) & 0xff) {
        if (gCommuPlayerManage.GetActor(i)->mEnabled != 0) {
            GetPlayerParty(i)->Draw();
        }
    }
    AddFieldDrawables();
    upper = mCommuUpper;
    if (upper) {
        upper->Draw();
    }
    mWarpPointManage->Draw();
}

void CCommuWaitingRoomContext::UpdateFieldAfterVBlank() {
    s32 i;
    CActorDataManage *manage;

    manage = mPartnerDataManages;
    i = 0;
    do {
        manage->UpdateRequests();
        i++;
        manage++;
    } while (i < 4);
    CCommuFieldUpper *upper = mCommuUpper;
    if (!upper) {
        return;
    }
    upper->UpdateAfterVBlank();
}

void CCommuWaitingRoomContext::WritePlayerState(CCommuDataManager *dataManager, s32 aid) {
    CFieldPlayer *player = GetPlayer(-1);
    struct CommuPlayerState *state = &gCommuData.mPlayers[aid].mPlayerState;
    u8 moveState;

    u8 playerMoveState = player->mMoveState;
    state->mState = (state->mState & 0x80) | playerMoveState;
    moveState = state->mState & 0x7f;
    switch (moveState) {
        case PLAYER_MOVE_WALK:
            state->mAngle = player->mFacingAngle;
            state->mPosition[0] = player->mMover.mGoal.mX >> 0xc;
            state->mPosition[1] = player->mMover.mGoal.mY >> 0xc;
            break;
        case PLAYER_MOVE_STOPPED:
            state->mAngle = player->mFacingAngle;
            state->mPosition[0] = player->GetPosition()->mX >> 0xc;
            state->mPosition[1] = player->GetPosition()->mY >> 0xc;
            break;
        default:
            GetPlayerState(aid)->mAngle = player->mFacingAngle;
            state->mPosition[0] = player->mMover.mGoal.mX >> 0xc;
            GetPlayerState(aid)->mPosition[1] = player->mMover.mGoal.mY >> 0xc;
            break;
    }
    for (u8 i = 0; i < 4; i++) {
        gCommuData.mPlayers[i].mShownArea = GetPlayerState(i)->mAreaAndIcons & 0xf;
    }
    dataManager->SavePlayerPosition(aid);
}

void CCommuWaitingRoomContext::SetupMap(FieldMapParams *paramsArg) {
    FieldMapParams *params = paramsArg;
    CCommuDataManager *dataManager;
    void *startLayer;
    struct CommuPlayerState *state;
    ActorData *actorData;
    CCommuFieldUpper *upper;
    struct MapActorPlacement *entry;
    CCommuWarpPoint *warpPoint;
    CCommuFieldUpper *markerUpper;

    gEnvEffectManage.LoadMapEffects(params);
    mMapId = params->mMapId;
    mMapScreenFileId = params->mUpperScreenFileId;
    LoadMapContents(params, 0, TRUE);
    dataManager = params->mCommuDataManager;
    dataManager->mAreaMap.GetArea(params->mMapId);
    startLayer = mPlacementData.FindLayer(MAP_LAYER_START_POINT);
    u8 mapId = mMapId;
    state = &gCommuData.mPlayers[dataManager->GetAid()].mPlayerState;
    state->mAreaAndIcons = (state->mAreaAndIcons & 0xf0) | (mapId & 0xf);
    if (startLayer != NULL) {
        actorData = gFieldStationedActorDataManage.FindData(0x8a5, -1, 5);
        upper = mCommuUpper;
        if (upper != NULL) {
            upper->ClearMarkers();
        }
        if (actorData != NULL && (entry = FindPlacementEntry((CMapPlacementDataLayerActor *) startLayer, 0))) {
            warpPoint = (CCommuWarpPoint *) mWarpPointManage->AddActor(NULL, TRUE);
            warpPoint->mKind = COMMU_MARKER_KIND_START;
            warpPoint->SetPositionXY(entry->mX << 0xc, entry->mY << 0xc);
            warpPoint->SetData(actorData, NULL);
            warpPoint->Enable();
            warpPoint->SetAnim(4, 0);
            warpPoint->mTargetArea = 0;
            warpPoint->mEntrance = 0;
            markerUpper = mCommuUpper;
            if (markerUpper != NULL) {
                markerUpper->GetExitMarker(0)->mX = entry->mX;
                mCommuUpper->GetExitMarker(0)->mY = entry->mY;
                mCommuUpper->GetExitMarker(0)->mKind = COMMU_MARKER_KIND_START;
                mCommuUpper->SetExitMarkerCount(1);
            }
        }
    }
    gSoundManager.LoadGroupTwin(GRP_FLD_STEP_01);
    gSoundManager.LoadGroupTwin(GRP_FLD_NETWORK_TEST);
    gSoundManager.SaveSecondHeapStateWrapper();
}

void CCommuWaitingRoomContext::InitPlayerPartner(s32 aid, s32 pokemonId) {
    CCommuDataManager *dataManager;
    s32 ownAid;
    CFieldPlayer *player;
    FieldCompanionManage *companions;
    CFieldPartyManage *party;
    CFieldPokemon *partner;
    BOOL isRemote;

    dataManager = gCommuDataManager;
    if (!dataManager) {
        return;
    }
    ownAid = dataManager->GetAid();
    player = GetPlayer(aid);
    GetPartnerState(aid)->mCanStartTargetClear = FALSE;
    ((GetCompanions(aid)))->ReleaseStates();
    companions = GetCompanions(aid);
    companions->Init(player, GetPartnerState(aid));
    party = GetPlayerParty(aid);
    party->InitActors(1);
    if (pokemonId < 0) {
        return;
    }
    partner = party->AddActor(NULL, TRUE);
    if (partner) {
        GetCompanions(aid)->AddFollower(partner);
        GetCompanions(aid)->SetPartner(partner);
        partner->mIsPartyMember = TRUE;
    }
    if (!partner) {
        return;
    }
    isRemote = ownAid != aid;
    mPartnerData[aid] = LoadPartnerData(aid, pokemonId, isRemote);
}

struct ActorData *CCommuWaitingRoomContext::LoadPartnerData(s32 aid, s32 pokemonId, BOOL isAsync) {
    CActorDataManage *manages;
    PokeParam *param;
    s32 kindMask;
    s32 loadFlags;
    struct ActorData *data;

    manages = mPartnerDataManages;
    param = gPokeParamTable.GetEntry(pokemonId);
    manages[aid].DeleteAllData();
    kindMask = 3;
    mLoadingPlayerMask = mLoadingPlayerMask | (1 << aid);
    mPartnerFileIds[aid] = param->mActorNumber + 0x6b7;
    loadFlags = 5;
    if (aid == GetOwnAid()) {
        kindMask |= 0x18;
        loadFlags = 0xc;
    }
    if (isAsync != FALSE) {
        return RequestActorData(&manages[aid], mPartnerFileIds[aid], kindMask, loadFlags, 0, 0, 0, 0, 0, 0);
    }
    data = manages[aid].FindOrLoadData(param->mActorNumber + 0x6b7, kindMask, loadFlags, 0, 0, 0, 0, 0, 0);
    mLoadingPlayerMask = mLoadingPlayerMask & ~(1 << aid);
    return data;
}

BOOL CCommuWaitingRoomContext::TrySetupPlayer(s32 aid) {
    s32 kindMask;
    s32 loadFlags;
    CCommuDataManager *dataManager;
    CActorDataManage *manage = &mPartnerDataManages[aid];

    if (manage->IsBusy()) {
        return FALSE;
    }
    dataManager = gCommuDataManager;
    struct WhMacAddress *address = WhGetChildMacAddress(aid);

    for (s32 i = 0; i < 6; i++) {
        mMemberMacAddresses[aid][i] = address->mBytes[i];
    }

    kindMask = 3;
    loadFlags = 5;
    if (aid == GetOwnAid()) {
        kindMask |= 0x18;
        loadFlags = 12;
    }

    struct ActorData *data = manage->FindData(mPartnerFileIds[aid], kindMask, loadFlags);

    if (data == NULL) {
        return FALSE;
    }
    mPartnerData[aid] = data;

    CCommuPlayer *player = (CCommuPlayer *) gCommuPlayerManage.GetActor(aid);
    struct Vec2 position;

    struct CommuPlayerState *state = &gCommuData.mPlayers[aid].mPlayerState;
    struct CommuPlayer *record = &gCommuData.mPlayers[aid];
    s32 pokemonId = record->mPokemonId;

    position.mX = state->mPosition[0] << 12;
    position.mY = state->mPosition[1] << 12;

    player->SetPosition(&position);
    player->mPlacedPosition = position;
    player->SetFacingAngle(0x4000);
    player->Enable();
    player->mMaxSpeed = 0x1800;
    struct CommuPlayer *entry = &gCommuData.mPlayers[(u8) aid];

    if (entry->mPlayerSex == 0) {
        player->SetData(mSexZeroActorData, NULL);
    } else {
        player->SetData(mSexOneActorData, NULL);
    }
    player->StopMoving();
    player->mLastPosition = position;
    player->mLastFacingAngle = player->mFacingAngle;
    player->mDrawImp.mPaletteNumber = aid;
    player->Enable();
    player->ShowText();
    if (aid == dataManager->GetAid()) {
        mPlayer = player;
        player->mFieldCamera = &mCamera;
    } else {
        player->SetPlayerName(aid);
        player->PrintPlayerName();
    }

    struct ActorData *partnerData = mPartnerData[aid];
    CFieldPokemon *follower = GetCompanions(aid)->mFollowers[0];

    follower->SetData(partnerData, NULL);
    follower->Enable();
    follower->SetPosition(player->GetPosition());
    follower->SetAnim(1, 0);
    follower->SetFacingMode(1, NULL);

    struct PokeParam *param = gPokeParamTable.GetEntry(pokemonId);

    follower->SetTouchRect(param->mBodyX, param->mBodyY, param->mBodyWidth, param->mBodyHeight);
    follower->mPokeParam = param;
    follower->mHeightMotion.mBaseHeight = param->mBaseHeight << 12;
    follower->SetUniformShadowScale((param->mShadowScale << 12) / 64);
    follower->mPokemonId = pokemonId;
    mSetUpPlayerMask |= 1 << aid;
    mLoadingPlayerMask &= ~(1 << aid);

    CFieldCompanionState *partnerState = (CFieldCompanionState *) follower->mState;

    ((CFieldPartnerPokemonState *) partnerState)
        ->SetSpotDistance((((u32) param->mBodyWidth >> 1) + 1) << 12, (((u32) param->mBodyHeight >> 1) + 1) << 12);
    partnerState->SetFollowOffset(-((((u32) param->mBodyWidth >> 1) + 10) << 12),
                                  -((((u32) param->mBodyHeight >> 1) + 5) << 12));
    ((CFieldPartnerPokemonState *) partnerState)->mCollisionRadius = (u32) param->mCollisionRadius >> 1 << 12;
    return TRUE;
}

static inline s32 IsPlayerLoading(CCommuWaitingRoomContext *context, s32 aid) {
    return (context->mLoadingPlayerMask & (1 << aid)) != 0;
}

void CCommuWaitingRoomContext::UpdateRoomPlayers() {
    s32 aid;
    CCommuDataManager *dataManager;
    s32 ownAid;
    s32 presentMask;
    s32 newMask;

    dataManager = gCommuDataManager;
    ownAid = dataManager->GetAid();
    if (!ownAid && GetIsAcceptingEntry()) {
        dataManager->UpdateGameInfo(1);
    }
    presentMask = CheckPresentPlayers();
    if (presentMask != mSetUpPlayerMask) {
        newMask = (u8) (presentMask & (u8) ~mSetUpPlayerMask);
        for (aid = 0; aid < 4; aid++) {
            if (aid != ownAid && !IsPlayerLoading(this, aid)) {
                if ((s32) newMask & (1 << aid)) {
                    if (dataManager->GetPlayerMode((u8) aid) == COMMU_MODE_WAITING &&
                        gCommuData.mPlayers[aid].mIsReceived) {
                        InitPlayerPartner(aid, gCommuData.mPlayers[aid].mPokemonId);
                    }
                } else if (!((s32) presentMask & (1 << aid))) {
                    mSetUpPlayerMask = mSetUpPlayerMask & ~(1 << aid);
                }
            }
        }
    }
    if (mLoadingPlayerMask) {
        for (aid = 0; aid < 4; aid++) {
            if (IsPlayerLoading(this, aid)) {
                TrySetupPlayer(aid);
            }
        }
    }
}

typedef s32 (*FN)(...);

s32 CCommuWaitingRoomContext::CheckPresentPlayers() {
    CCommuDataManager *dataManager = gCommuDataManager;
    s32 connectedMask = dataManager->GetConnectedMask();
    s32 ownAid = dataManager->GetAid();
    u8 presentMask = 0;
    for (s32 aid = 0; aid < 4; aid++) {
        u8 command = gCommuData.mPlayerCommands[aid].mCommand;
        if ((connectedMask & (1 << aid)) != 0 && command == COMMU_COMMAND_WAITING) {
            presentMask |= 1 << aid;
            if (ownAid != aid) {
                s32 i;
                for (i = 0; i < 6; i++) {
                    if (mMemberMacAddresses[aid][i] != ((u8 *) WhGetChildMacAddress(aid))[i]) {
                        break;
                    }
                }
                if (i < 6) {
                    mSetUpPlayerMask = mSetUpPlayerMask & ~(1 << aid);
                }
            }
        }
    }
    return presentMask;
}
