#include "ov002/code_021131dc.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_021125c8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_02056bc8.h"
#include "ov002/code_0210e584.h"
#include "gx_inlines.h"
#include "ov002/code_02113de0.h"
#include "ov002/code_02114a78.h"
#include "main/code_0205ea50.h"
#include "main/code_020023ac.h"
#include "main/code_02007794.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02051c24.h"
#include "main/code_02055f40.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f88ac.h"
#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_02079c48.h"

CCommuWaitingRoom::CCommuWaitingRoom() {
    mPlayer = NULL;
}

CCommuWaitingRoom::~CCommuWaitingRoom() {}

void CCommuWaitingRoom::InitGraphics() {
    CCommuDataManager *dataManager;

    InitRandom();
    gDisplaySystem.ResetDisplayPartial(0);
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(0xb);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForBG(VRAM_BANK_F);
    GX_SetBankForOBJ(VRAM_BANK_E);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    SetBgPriority(0, 3);
    SetBgPriority(1, 2);
    SetBgPriority(2, 1);
    SetBgPriority(3, 0);
    GX_SetVisiblePlane(3);
    gDisplaySystem.EnableDisplays();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    dataManager = gCommuDataManager;
    dataManager->SetPlayerName(dataManager->GetAid(), gSaveData.GetBlock()->mPlayerName);
    gCommuData.mClearTimeLeft = -1;
}

void CCommuWaitingRoom::ReleaseResource() {
    s32 i;
    CFieldContext *context;
    CFieldState *state;

    (gBinaryFileLoadManage)->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "CommuWaitingRoom.cpp", 0xa5, __FUNCTION__);
    state = mState;
    if (state) {
        state->Leave(mContext);
    }
    context = mContext;
    if (context) {
        context->ReleaseField();
        mContext = NULL;
    }
    NopRandom();
    gSoundManager.StopSeq(0x14);
    gMessageWindow.ReleaseMessageWindow();
    DeleteFieldContext();
    gGameSystem.mFlags.mUpdatesInput = 1;
    for (i = 0; i < 4; i++) {
        GetPlayerState(i)->mAngle = 0x4000;
    }
}

void CCommuWaitingRoom::LoadResource() {
    CFieldContext *context = new CCommuWaitingRoomContext;
    context->SetFieldContext();
    mCommuDataManager = gCommuDataManager;
    gCommuData.mShowsPlayerText = TRUE;
    mContext = gFieldContext;
    mState = (CFieldState *) &gCommuWaitingRoomState;
    mContext->mStateId = FIELD_STATE_COMMU_WAITING_ROOM;
    MapEnterParams sceneData;
    MIi_CpuClearFast(0, &sceneData, sizeof(sceneData));
    sceneData.mCommuDataManager = mCommuDataManager;
    sceneData.mMapId = 0;
    sceneData.mMapLetterIndex = 1;
    sceneData.mMapNumber = 5;
    sceneData.mMapSubNumber = 0;
    sceneData.mCollisionFileNumber = 0x76;
    sceneData.mPlacementFileNumber = 0x18b;
    sceneData.mMapScriptNumber = FIELD_MAP_FILE_NONE;
    sceneData.mEventRectScriptNumber = FIELD_MAP_FILE_NONE;
    sceneData.mNpcTalkScriptNumber = FIELD_MAP_FILE_NONE;
    sceneData.mEventScriptNumber = FIELD_MAP_FILE_NONE;
    sceneData.mUpperScreenFileId = 0x24c6;
    sceneData.mNpcScriptNumber = FIELD_MAP_FILE_NONE;
    sceneData.mTargetObjectScriptNumber = FIELD_MAP_FILE_NONE;
    sceneData.mMessageFileNumber = FIELD_MAP_FILE_NONE;
    sceneData.mMapKind = MAP_KIND_OUTDOORS;
    sceneData.mWeather = WEATHER_NONE;
    sceneData.mFacingAngle = 0x4000;
    sceneData.mAid = mCommuDataManager->GetAid();
    InitOwnPlayerState();
    for (s32 i = 0; i < 4; i++) {
        sceneData.mPlayers[i].mIsSet = TRUE;
        s32 x, y;
        x = GetPlayerState(i)->mPosition[0];
        y = GetPlayerState(i)->mPosition[1];
        x <<= 12;
        y = (s32) (y << 12);
        sceneData.mPlayers[i].mPosition.mX = x;
        sceneData.mPlayers[i].mPosition.mY = y;
        sceneData.mPlayers[i].mPokemonId = GetPlayer(i)->mPokemonId;
    }
    sceneData.mPokemonPlacements = NULL;
    sceneData.mPokemonPlacementCount = 0;
    sceneData.mFirstObjectId = (ACTOR_GROUP_TARGET_OBJECT << 28);
    InitData(&sceneData, TRUE);
    gSoundManager.LoadSeqGroupTwin(GRP_BGM_FLD_NET_TAIKI);
    gSoundManager.StartSeq(SEQ_BGM_FLD_NET_TAIKI, 0);
    mPlayer = mContext->GetPlayer(-1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
    DisableScreenFaders();
}

BOOL CCommuWaitingRoom::Load() {
    LoadResource();
    mIsLoaded = TRUE;
    mCommuDataManager->mElapsedFrames = 1;
    return TRUE;
}

s32 CCommuWaitingRoom::Update() {
    EnableScreenFaders();
    gMessageWindow.Update();
    UpdateContext(mContext, mCommuDataManager);
}

void CCommuWaitingRoom::Draw() {
    DrawFieldGraphics();
    gMessageWindow.Draw();
}

void CCommuWaitingRoom::UpdateAfterDraw() {
    CFieldScene::UpdateAfterDraw();
}

void CCommuWaitingRoom::InitOwnPlayerState() {
    CCommuDataManager *dataManager;
    s32 aid;
    s32 offsetX;
    s32 offsetY;
    struct CommuPlayerState *unused;
    s32 gaugeMax;

    dataManager = mCommuDataManager;
    aid = dataManager->GetAid();
    offsetX = 0xa0;
    GetPlayerState(aid)->mAreaAndIcons = GetPlayerState(aid)->mAreaAndIcons & 0xf0;
    if ((aid & 1) == 0) {
        offsetX = 0;
    }
    offsetY = 0x36;
    if ((aid & 2) == 0) {
        offsetY = 0;
    }
    GetPlayerState(aid)->mPosition[0] = offsetX + 0xc0;
    GetPlayerState(aid)->mPosition[1] = offsetY + 0x14a;
    GetPlayerState(aid)->mAngle = 0x4000;
    dataManager->SavePlayerPosition(aid);
    gaugeMax = gMultiPlayLevelTable.GetGaugeMax(gCommuData.mPlayerPartners[aid].mMultiPlayLevel);
    gCommuData.mPlayers[aid].mPlayerState.mGauge[0] = GetPlayerGauge(aid)[1] = gaugeMax;
    gCommuData.mSharedMasks.mCaptureTargets[aid] = -1;
}

void CCommuWaitingRoom::NopCommuField() {}
