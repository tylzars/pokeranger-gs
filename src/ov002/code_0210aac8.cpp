#include "unk_plain_types.h"
#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"
#include "ov002/code_02108eac.h"
#include "ov002/code_02109600.h"
#include "main/code_0200ab40.h"
#include "main/code_0201ab68.h"
#include "ov002/code_02109980.h"
#include "ov002/code_0210a7b0.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205dd9c.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d1b80_ov002.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "registers.h"
#include "types.h"
#include "main/code_02028e3c.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204d88c.h"
#include "main/code_0204ac88.h"
#include "code_02094ec4.h"
#include "code_02079c48.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020db61c.h"
#include "ov002/code_0211192c.h"
#include "code_0208cf44.h"
#include "code_0208d024.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "main/code_0205167c.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_020f94d4.h"
#include "main/code_02047974.h"
#include "main/code_02012fe8.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02062d28.h"

CCommuField::CCommuField() : mPlayer(NULL) {}

CCommuField::~CCommuField() {}

void CCommuField::InitGraphics() {
    u32 visiblePlanes;

    InitRandom();
    gDisplaySystem.ResetDisplayPartial(0);
    GX_SetGraphicsMode(1, 0, 1);
    GX_SetBankForBG(0x20);
    gDisplaySystem.InitTexturePool(0xb);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetVisiblePlane(1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(1);
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 4;
    bgControl.SetControl(&bgParams);
    SetBgPriority(0, 3);
    SetBgPriority(1, 2);
    SetBgPriority(2, 1);
    SetBgPriority(3, 0);
    visiblePlanes = (reg_GX_DISPCNT & 0x1f00) >> 8;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (visiblePlanes | 8) << 8;
    gDisplaySystem.EnableDisplays();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
}

void CCommuField::ReleaseResource() {
    CFieldState *state;
    CFieldContext *context;

    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(FALSE, "CommuField.cpp", 0xb1, __FUNCTION__);
    state = mState;
    if (state != NULL) {
        state->Leave(mContext);
    }
    context = mContext;
    context->ReleaseField();
    mContext = NULL;
    NopRandom();
    gSoundManager.StopSeq(0x14);
    gMessageWindow.ReleaseMessageWindow();
    DeleteFieldContext();
    gGameSystem.mFlags.mUpdatesInput = TRUE;
}

extern s32 gCommuFieldPokemonPlacementsGuard;
struct Unkov002_0212c268 gCommuFieldPokemonPlacements[32];

// Bit 0 is set on the first load; nothing else reads it.
s32 gCommuFieldPokemonPlacementsGuard;

void CCommuField::LoadResource() {
    CFieldContext *newContext = new CCommuContext();
    newContext->SetFieldContext();
    InitGraphics();
    mCommuDataManager = gCommuDataManager;
    mContext = gFieldContext;
    mState = &gCommuFieldState;
    mContext->mStateId = 1;

    MapEnterParams initData;
    MIi_CpuClearFast(0, &initData, sizeof(initData));
    initData.mCommuDataManager = mCommuDataManager;
    struct CommuPlayerState *playerState = &gCommuData.mPlayers[mCommuDataManager->GetAid()].mPlayerState;
    u16 areaIndex = playerState->mAreaAndIcons & 0xf;
    struct CommuArea *area = mCommuDataManager->mAreaMap.GetArea(areaIndex);
    initData.mMapId = areaIndex;
    initData.mMapLetterIndex = 1;
    initData.mMapNumber = area->mMapNumber;
    initData.mMapSubNumber = area->mMapSubNumber;
    initData.mCollisionFileNumber = area->mCollisionFileNumber;
    initData.mPlacementFileNumber = area->mPlacementFileNumber;
    initData.mMapScriptNumber = 0xffff;
    initData.mEventRectScriptNumber = 0xffff;
    initData.mUnk_68 = 0xffff;
    initData.mEventScriptNumber = 0xffff;
    initData.mUpperScreenFileId = area->mScreenFileId;
    initData.mNpcScriptNumber = 0xffff;
    initData.mTargetObjectScriptNumber = 0xffff;
    initData.mMessageFileNumber = 0xffff;
    initData.mMapKind = 0;
    initData.mWeather = 0;
    initData.mFirstNpcId = 0x30000000;
    playerState = &gCommuData.mPlayers[mCommuDataManager->GetAid()].mPlayerState;
    initData.mFacingAngle = playerState->mAngle;
    initData.mAid = mCommuDataManager->GetAid();
    for (s32 i = 0; i < 4; i++) {
        initData.mPlayers[i].mIsSet = TRUE;
        s32 x = GetPlayerState(i)->mPosition[0] << 12;
        s32 y = GetPlayerState(i)->mPosition[1] << 12;
        initData.mPlayers[i].mPosition.mX = x;
        initData.mPlayers[i].mPosition.mY = y;
        initData.mPlayers[i].mPokemonId = GetPlayer(i)->mPokemonId;
    }
    if ((gCommuFieldPokemonPlacementsGuard & 1) == 0) {
        gCommuFieldPokemonPlacementsGuard |= 1;
    }
    initData.mPokemonPlacementCount =
        ((CCommuContext *) gFieldContext)
            ->FillPokemonPlacements(initData.mMapId, gCommuFieldPokemonPlacements, mCommuDataManager);
    initData.mPokemonPlacements = gCommuFieldPokemonPlacements;
    initData.mFirstObjectId = area->mFirstActorIndex + 0x20000000;
    InitData(&initData, 1);

    struct CommuQuest *quest = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
    gSoundManager.LoadSeqGroupTwin(quest->mSeqGroup);
    gSoundManager.StartSeq(quest->mSeqIndex, 0);
    mPlayer = mContext->GetPlayer(-1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
    DisableScreenFaders();
    mCommuDataManager->mElapsedFrames = 1;
}

extern Unk020a1e78 data_ov002_02121764;

CCommuFieldPartnerPokemonState::CCommuFieldPartnerPokemonState() : mCanStartTargetClear(FALSE) {}

CCommuFieldPartnerPokemonState::~CCommuFieldPartnerPokemonState() {}

BOOL CCommuField::Load() {
    LoadResource();
    mIsLoaded = TRUE;
    return TRUE;
}

s32 CCommuField::Update() {
    s32 questState;

    if (mCommuDataManager->IsDisconnected() != 0) {
        questState = gCommuData.mQuestState;
        if (questState != 2 && questState != 3) {
            gCommuData.mExitKind = 1;
            return -2;
        }
        gCommuData.mExitKind = 2;
    }
    gMessageWindow.Update();
    EnableScreenFaders();
    return UpdateContext(mContext, mCommuDataManager);
}

void CCommuField::Draw() {
    DrawFieldGraphics();
    gMessageWindow.Draw();
}

void CCommuField::UpdateAfterDraw() {
    CFieldScene::UpdateAfterDraw();
}

void CCommuField::UpdateAfterVBlank(s32 unused) {
    CCommuField *field = this;
    field->CFieldScene::UpdateAfterVBlank(unused);
    field->mContext->mFramesPerUpdate = field->mCommuDataManager->mElapsedFrames;
    field->mCommuDataManager->mElapsedFrames = 0;
}

void CCommuField::func_v14() {}
