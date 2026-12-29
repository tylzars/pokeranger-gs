#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Graphics/BgPriority.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "Commu/Field/CommuContext.h"
#include "Commu/Field/CommuWaitingRoomState.h"
#include "gx_inlines.h"
#include "Commu/Field/CommuWaitingRoomContext.h"
#include "Param/ParamRows.h"
#include "sound_ids.h"
#include "processor_copy_and_fill_loops.h"
#include "game_files.h"

CCommuWaitingRoom::CCommuWaitingRoom() {
    mPlayer = NULL;
}

CCommuWaitingRoom::~CCommuWaitingRoom() {}

void CCommuWaitingRoom::InitGraphics() {
    CCommuDataManager *dataManager;

    InitRandom();
    gDisplaySystem.ResetDisplayPartial(0);
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(0xb);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForBG(VRAM_BANK_F);
    GX_SetBankForOBJ(VRAM_BANK_E);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(GX_PLANEMASK_BG0);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    SetBgPriority(BG_MAIN_0, 3);
    SetBgPriority(BG_MAIN_1, 2);
    SetBgPriority(BG_MAIN_2, 1);
    SetBgPriority(BG_MAIN_3, 0);
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1);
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
        GetPlayerState(i)->mAngle = ANGLE_DOWN;
    }
}

void CCommuWaitingRoom::LoadResource() {
    CFieldContext *context = new CCommuWaitingRoomContext;
    context->SetFieldContext();
    mCommuDataManager = gCommuDataManager;
    gCommuData.mShowsPlayerText = TRUE;
    mContext = gFieldContext;
    mState = &gCommuWaitingRoomState;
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
    sceneData.mUpperScreenFileId = FILE_FIELD_UPPER_WAITING_ROOM_SCREEN;
    sceneData.mNpcScriptNumber = FIELD_MAP_FILE_NONE;
    sceneData.mTargetObjectScriptNumber = FIELD_MAP_FILE_NONE;
    sceneData.mMessageFileNumber = FIELD_MAP_FILE_NONE;
    sceneData.mMapKind = MAP_KIND_OUTDOORS;
    sceneData.mWeather = WEATHER_NONE;
    sceneData.mFacingAngle = ANGLE_DOWN;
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
    gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_BLACK);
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
    GetPlayerState(aid)->mAngle = ANGLE_DOWN;
    dataManager->SavePlayerPosition(aid);
    gaugeMax = gMultiPlayLevelTable.GetGaugeMax(gCommuData.mPlayerPartners[aid].mMultiPlayLevel);
    gCommuData.mPlayers[aid].mPlayerState.mGauge[0] = GetPlayerGauge(aid)[1] = gaugeMax;
    gCommuData.mSharedMasks.mCaptureTargets[aid] = -1;
}

void CCommuWaitingRoom::NopCommuField() {}
