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
    GX_SetBankForBG(0x20);
    GX_SetBankForOBJ(0x10);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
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
    mContext->mStateId = 26;
    MapEnterParams sceneData;
    MIi_CpuClearFast(0, &sceneData, sizeof(sceneData));
    sceneData.mCommuDataManager = mCommuDataManager;
    sceneData.mMapId = 0;
    sceneData.mMapLetterIndex = 1;
    sceneData.mMapNumber = 5;
    sceneData.mMapSubNumber = 0;
    sceneData.mCollisionFileNumber = 0x76;
    sceneData.mPlacementFileNumber = 0x18b;
    sceneData.mMapScriptNumber = -1;
    sceneData.mEventRectScriptNumber = -1;
    sceneData.mUnk_68 = -1;
    sceneData.mEventScriptNumber = -1;
    sceneData.mUpperScreenFileId = 0x24c6;
    sceneData.mNpcScriptNumber = -1;
    sceneData.mTargetObjectScriptNumber = -1;
    sceneData.mMessageFileNumber = -1;
    sceneData.mMapKind = 0;
    sceneData.mWeather = 0;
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
    sceneData.mFirstObjectId = 0x20000000;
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

void CCommuWaitingRoom::func_v14() {}
