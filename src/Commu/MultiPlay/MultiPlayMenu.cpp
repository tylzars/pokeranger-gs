#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/DisplaySystem.h"
#include "Param/CapturePokemonTable.h"
#include "reset_dma_stop_and_request.h"
#include "Graphics/BgPriority.h"
#include "ov004/dwc_inet.h"
#include "link_level_and_allowed_channel.h"
#include "gx_inlines.h"
#include "RangerNet/RangerNetScene.h"
#include "mi_memory.h"
#include "Scene/scene_ids.h"

CMultiPlayMenuScene::CMultiPlayMenuScene(BOOL usesFade) {
    mNextSceneId = SCENE_ID_UNSET;
    mIsClosing = FALSE;
    mIsResourceLoaded = FALSE;
    mLinkLevelScreen = 0;
    mLinkLevelButtonId = -1;
    mLinkLevelSource = LINK_LEVEL_SOURCE_NONE;
    mUsesFade = usesFade;
    mFadeColor = MENU_FADE_BLACK;
    mIsStarted = FALSE;
    mMessages = &gMessageFiles;
    mSoundManager = &gSoundManager;
}

CMultiPlayMenuScene::~CMultiPlayMenuScene() {}

void CMultiPlayMenuScene::InitGraphics() {
    gDisplaySystem.ResetDisplayPartial(1);
    SetGraphicsModes();
    SetupVram();
    SetMainBgControls();
    SetSubBgControls();
    SetBgPriorities();
    SetVisiblePlanes();
    SetDisplaySwap();
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    StartFadeIn();
}

void CMultiPlayMenuScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "MultiPlayMenu.cpp", 0x2f, __FUNCTION__);
    mMenuManager.Init(1, 0);
    mSoundManager->ResetHeap();
    LoadMenuResource();
    mIsResourceLoaded = TRUE;
}

void CMultiPlayMenuScene::ReleaseResource() {
    mMenuManager.Release();
    mMessages->UnloadAll();
    ReleaseMenuResource();
}

void CMultiPlayMenuScene::SetGraphicsModes() {
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_2D);
    GXS_SetGraphicsMode(GX_BGMODE_0);
}

void CMultiPlayMenuScene::SetupVram() {
    GX_SetBankForTex(VRAM_BANK_NONE);
    GX_SetBankForTexPltt(VRAM_BANK_NONE);
    GX_SetBankForBG(VRAM_BANK_A | VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G);
    GX_SetBankForLCDC(VRAM_BANK_NONE);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    GX_SetBankForSubBG(VRAM_BANK_H | VRAM_BANK_I);
    GX_SetBankForSubOBJ(VRAM_BANK_D);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
}

void CMultiPlayMenuScene::SetMainBgControls() {
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_MAIN_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 3;
    bgParams.mColorMode = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
}

void CMultiPlayMenuScene::SetSubBgControls() {
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_SUB_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_2);
    bgParams.SetDefaults();
    bgParams.mColorMode = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
}

s32 CMultiPlayMenuScene::Update() {
    s32 linkLevel;

    mMenuManager.Update(FIXED12_UNIT);
    if (IsFading()) {
        return SCENE_ID_NONE;
    }
    if (mLinkLevelButtonId != -1) {
        linkLevel = 0;
        switch (mLinkLevelSource) {
            case LINK_LEVEL_SOURCE_COMMU:
                linkLevel = GetLinkLevel();
                break;
            case LINK_LEVEL_SOURCE_WM:
                linkLevel = WM_GetLinkLevel();
                break;
            case LINK_LEVEL_SOURCE_WIFI:
                linkLevel = 3 - DWC_GetLinkLevel();
                break;
            case LINK_LEVEL_SOURCE_SCENE:
                linkLevel = GetSceneLinkLevel();
                break;
        }
        mMenuManager.SetButtonAnimation(mLinkLevelScreen, mLinkLevelButtonId, linkLevel);
    }
    if (mIsClosing == FALSE) {
        if (mIsStarted == FALSE) {
            OnFirstUpdate();
            mIsStarted = TRUE;
        }
        UpdateMenu();
    }
    if (mNextSceneId != SCENE_ID_UNSET && !IsFading()) {
        if (mIsClosing != FALSE) {
            if (mNextSceneId != MULTI_PLAY_NEXT_RESET) {
                return mNextSceneId;
            }
            ResetGame(MULTI_PLAY_NEXT_RESET);
        } else {
            StartFadeOut();
        }
    }
    return SCENE_ID_NONE;
}

void CMultiPlayMenuScene::OnFirstUpdate() {}

void CMultiPlayMenuScene::SetBgPriorities() {
    SetBgPriority(BG_MAIN_0, 0);
    SetBgPriority(BG_MAIN_1, 1);
    SetBgPriority(BG_MAIN_2, 2);
    SetBgPriority(BG_MAIN_3, 3);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
}

void CMultiPlayMenuScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(0);
    GXS_SetVisiblePlane(0);
}

void CMultiPlayMenuScene::LoadMenuResource() {}

void CMultiPlayMenuScene::ReleaseMenuResource() {}

void CMultiPlayMenuScene::UpdateMenu() {}

void CMultiPlayMenuScene::SetLinkLevelButton(s32 screen, s32 buttonId, s32 source) {
    mLinkLevelScreen = screen;
    mLinkLevelButtonId = buttonId;
    mLinkLevelSource = source;
}

void CMultiPlayMenuScene::ClearLinkLevelButton() {
    mLinkLevelScreen = 0;
    mLinkLevelButtonId = -1;
    mLinkLevelSource = LINK_LEVEL_SOURCE_NONE;
}

s32 CMultiPlayMenuScene::GetSceneLinkLevel() {
    return 0;
}

void CMultiPlayMenuScene::RequestScene(s32 nextSceneId) {
    ClearLinkLevelButton();
    mNextSceneId = nextSceneId;
}

void CRangerNetScene::RequestReset() {
    ClearLinkLevelButton();
    mNextSceneId = MULTI_PLAY_NEXT_RESET;
}

void CMultiPlayMenuScene::StartSeqIfStopped(s32 groupId, s32 seqIndex) {
    if (IsSeqPlaying(seqIndex) != 0) {
        return;
    }
    mSoundManager->LoadSeqGroupTwin(groupId);
    mSoundManager->StartSeq(seqIndex, 0);
}

BOOL CMultiPlayMenuScene::IsSeqPlaying(s32 seqIndex) {
    return mSoundManager->IsSeqPlaying(seqIndex);
}

void CMultiPlayMenuScene::StopSeq(s32 fadeFrames) {
    mSoundManager->StopSeq(fadeFrames);
}

void CMultiPlayMenuScene::LoadSoundGroup(s32 groupId) {
    mSoundManager->LoadGroup(groupId);
}

void CMultiPlayMenuScene::StartSeqArc(s32 seqArcIndex) {
    mSoundManager->StartSeqArc(seqArcIndex);
}

void CMultiPlayMenuScene::StopSeqArc(s32 seqArcIndex) {
    mSoundManager->StopSeqArc(seqArcIndex, 0);
}

BOOL CMultiPlayMenuScene::IsSceneChangeRequested() {
    return mNextSceneId != SCENE_ID_UNSET;
}

BOOL CMultiPlayMenuScene::IsResourceLoaded() {
    return mIsResourceLoaded;
}

void CMultiPlayMenuScene::Draw() {
    mMenuManager.Draw();
}

void CMultiPlayMenuScene::OnDrawFinished() {
    mMenuManager.NopMenuManager();
}

void CMultiPlayMenuScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CMultiPlayMenuScene::OnPromptEvent(s32 event) {}

void CMultiPlayMenuScene::SetDisplaySwap() {
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
}

void CRangerNetScene::SetUsesBlackFade(BOOL isBlack) {
    s32 fadeType;

    fadeType = isBlack != 0 ? MENU_FADE_BLACK : MENU_FADE_WHITE;
    mFadeColor = fadeType;
}

void CMultiPlayMenuScene::StartFadeIn() {
    ScreenFaders *faders;

    if (mUsesFade == FALSE) {
        return;
    }
    faders = &gScreenFaders;
    if (mFadeColor == MENU_FADE_BLACK) {
        faders->SetMinBrightness(0);
        faders->SetMinBrightness(1);
        faders->StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
        faders->StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
        return;
    }
    faders->SetMaxBrightness(0);
    faders->SetMaxBrightness(1);
    faders->StartFadeIn(0, 0x1e, FADE_COLOR_WHITE);
    faders->StartFadeIn(1, 0x1e, FADE_COLOR_WHITE);
}

void CMultiPlayMenuScene::StartFadeOut() {
    ScreenFaders *faders;

    mIsClosing = TRUE;
    if (mUsesFade == FALSE) {
        return;
    }
    faders = &gScreenFaders;
    if (mFadeColor == MENU_FADE_BLACK) {
        faders->StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
        faders->StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
        return;
    }
    faders->StartFadeOut(0, 0x1e, FADE_COLOR_WHITE);
    faders->StartFadeOut(1, 0x1e, FADE_COLOR_WHITE);
}

BOOL CMultiPlayMenuScene::IsFading() {
    return gScreenFaders.IsFading(0);
}

void CMultiPlayMenuScene::ResetGame(s32 nextSceneId) {
    s32 color;
    u16 colorValue;

    color = mFadeColor == MENU_FADE_BLACK ? 0 : 0xffff;
    colorValue = color;
    MIi_CpuCopy16(&colorValue, (void *) HW_BG_PLTT, 2);
    MIi_CpuCopy16(&colorValue, (void *) HW_DB_BG_PLTT, 2);
    GX_SetVisiblePlane(0);
    GXS_SetVisiblePlane(0);
    SetPowerManageMode(POWER_MANAGE_SLEEP);
    StopDmaSendPxiThenWaitForReset(0);
}

s32 GetMultiQuestKind(s32 questId) {
    switch (questId) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            return 2;
        case 7:
        case 8:
        case 9:
        case 0xa:
            return 4;
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
            return 3;
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
            return 5;
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
            return 1;
        case 0x17:
            return 0;
        case 0x18:
            return 6;
        default:
            return 0;
    }
}

s32 LookupMultiPartnerPokemonId(s32 partnerIndex) {
    s32 rowCount;

    rowCount = gMultiPartnerTable.mFile.GetRowCount();
    if (partnerIndex >= 0 && partnerIndex < rowCount) {
        return (s16) gMultiPartnerTable.GetEntry(partnerIndex)->mPokemonId;
    }
    return -1;
}

s32 FindMultiPartnerIndex(s32 pokemonId) {
    s32 i;
    s32 rowCount;

    rowCount = gMultiPartnerTable.mFile.GetRowCount();
    for (i = 0; i < rowCount; i++) {
        if (pokemonId == gMultiPartnerTable.GetEntry(i)->mPokemonId) {
            return (s16) i;
        }
    }
    return -1;
}
