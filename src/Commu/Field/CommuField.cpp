#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "gx_inlines.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Commu/Field/CommuFieldState.h"
#include "Commu/Field/CommuContext.h"
#include "processor_copy_and_fill_loops.h"
#include "Scene/scene_ids.h"

CCommuField::CCommuField() : mPlayer(NULL) {}

CCommuField::~CCommuField() {}

void CCommuField::InitGraphics() {
    u32 visiblePlanes;

    InitRandom();
    gDisplaySystem.ResetDisplayPartial(0);
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    GX_SetBankForBG(VRAM_BANK_F);
    gDisplaySystem.InitTexturePool(0xb);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetVisiblePlane(GX_PLANEMASK_BG0);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_MAIN_1);
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 4;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_MAIN_0, 3);
    SetBgPriority(BG_MAIN_1, 2);
    SetBgPriority(BG_MAIN_2, 1);
    SetBgPriority(BG_MAIN_3, 0);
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

struct FieldPokemonPlacement gCommuFieldPokemonPlacements[32];

// Bit 0 is set on the first load; nothing else reads it.
s32 gCommuFieldPokemonPlacementsGuard;

void CCommuField::LoadResource() {
    CFieldContext *newContext = new CCommuContext();
    newContext->SetFieldContext();
    InitGraphics();
    mCommuDataManager = gCommuDataManager;
    mContext = gFieldContext;
    mState = &gCommuFieldState;
    mContext->mStateId = FIELD_STATE_NORMAL;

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
    initData.mMapScriptNumber = FIELD_MAP_FILE_NONE;
    initData.mEventRectScriptNumber = FIELD_MAP_FILE_NONE;
    initData.mNpcTalkScriptNumber = FIELD_MAP_FILE_NONE;
    initData.mEventScriptNumber = FIELD_MAP_FILE_NONE;
    initData.mUpperScreenFileId = area->mScreenFileId;
    initData.mNpcScriptNumber = FIELD_MAP_FILE_NONE;
    initData.mTargetObjectScriptNumber = FIELD_MAP_FILE_NONE;
    initData.mMessageFileNumber = FIELD_MAP_FILE_NONE;
    initData.mMapKind = MAP_KIND_OUTDOORS;
    initData.mWeather = WEATHER_NONE;
    initData.mFirstNpcId = (ACTOR_GROUP_NPC << 28);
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
    initData.mFirstObjectId = area->mFirstActorIndex + (ACTOR_GROUP_TARGET_OBJECT << 28);
    InitData(&initData, 1);

    struct CommuQuest *quest = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
    gSoundManager.LoadSeqGroupTwin(quest->mSeqGroup);
    gSoundManager.StartSeq(quest->mSeqIndex, 0);
    mPlayer = mContext->GetPlayer(-1);
    gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_BLACK);
    DisableScreenFaders();
    mCommuDataManager->mElapsedFrames = 1;
}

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
        if (questState != COMMU_QUEST_STATE_CLEARED && questState != COMMU_QUEST_STATE_ENDED) {
            gCommuData.mExitKind = COMMU_EXIT_KIND_QUEST_LOST;
            return SCENE_ID_NONE;
        }
        gCommuData.mExitKind = COMMU_EXIT_KIND_LOST_AFTER_END;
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

void CCommuField::UpdateAfterVBlank() {
    CCommuField *field = this;
    field->CFieldScene::UpdateAfterVBlank();
    field->mContext->mFramesPerUpdate = field->mCommuDataManager->mElapsedFrames;
    field->mCommuDataManager->mElapsedFrames = 0;
}

void CCommuField::NopCommuField() {}
