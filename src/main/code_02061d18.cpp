#include "unk_plain_types.h"
#include "main/code_0206149c.h"
#include "registers.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060000.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_02009000.h"
#include "unk_virtuals.h"
#include "main/code_020620e8.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02076ecc.h"
#include "code_02079010.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009488.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0204ccf0.h"
#include "ov004/code_02275b70.h"
#include "main/code_02005188.h"
#include "code_02085380.h"
#include "gx_inlines.h"

CMultiPlayMenuScene::CMultiPlayMenuScene(s32 usesFade) {
    mUnk_23a0 = -1;
    mUnk_23a4 = 0;
    mUnk_23a8 = 0;
    mUnk_23ac = 0;
    mUnk_23b0 = -1;
    mUnk_23b4 = 5;
    mUnk_23b8 = usesFade;
    mUnk_23bc = 1;
    mUnk_23c0 = 0;
    mUnk_2398 = &gMessageFiles;
    mUnk_239c = &gSoundManager;
}

CMultiPlayMenuScene::~CMultiPlayMenuScene() {}

void CMultiPlayMenuScene::InitGraphics() {
    gDisplaySystem.ResetDisplayPartial(1);
    func_v15();
    func_v16();
    func_v17();
    func_v18();
    func_v20();
    func_v21();
    func_v19();
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    StartFadeIn();
}

void CMultiPlayMenuScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "MultiPlayMenu.cpp", 0x2f, __FUNCTION__);
    mUnk_10.Init(1, 0);
    mUnk_239c->ResetHeap();
    func_v22();
    mUnk_23a8 = 1;
}

void CMultiPlayMenuScene::ReleaseResource() {
    mUnk_10.Release();
    mUnk_2398->UnloadAll();
    func_v23();
}

void CMultiPlayMenuScene::func_v15() {
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
}

void CMultiPlayMenuScene::func_v16() {
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x70);
    GX_SetBankForLCDC(0);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(8);
    GXS_SetOBJVRamModeChar(0x10);
}

void CMultiPlayMenuScene::func_v17() {
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(0);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 3;
    bgParams.mColorMode = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(1);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(2);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(3);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
}

void CMultiPlayMenuScene::func_v18() {
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(4);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(5);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(6);
    bgParams.SetControl_inline();
    bgParams.mColorMode = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(7);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
}

s32 CMultiPlayMenuScene::Update() {
    s32 linkLevel;

    mUnk_10.Update(0x1000);
    if (IsFading()) {
        return -2;
    }
    if (mUnk_23b0 != -1) {
        linkLevel = 0;
        switch (mUnk_23b4) {
            case 0:
                linkLevel = GetLinkLevel();
                break;
            case 1:
                linkLevel = WM_GetLinkLevel();
                break;
            case 2:
                linkLevel = 3 - func_ov004_02276194();
                break;
            case 3:
                linkLevel = func_v26();
                break;
        }
        mUnk_10.SetButtonAnimation(mUnk_23ac, mUnk_23b0, linkLevel);
    }
    if (mUnk_23a4 == 0) {
        if (mUnk_23c0 == 0) {
            func_v25();
            mUnk_23c0 = 1;
        }
        func_v24();
    }
    if (mUnk_23a0 != -1 && !IsFading()) {
        if (mUnk_23a4 != 0) {
            if (mUnk_23a0 != -2) {
                return mUnk_23a0;
            }
            ResetGame(-2);
        } else {
            StartFadeOut();
        }
    }
    return -2;
}

void CMultiPlayMenuScene::func_v25() {}

void CMultiPlayMenuScene::func_v20() {
    SetBgPriority(0, 0);
    SetBgPriority(1, 1);
    SetBgPriority(2, 2);
    SetBgPriority(3, 3);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
}

void CMultiPlayMenuScene::func_v21() {
    GX_SetVisiblePlane(0);
    GXS_SetVisiblePlane(0);
}

void CMultiPlayMenuScene::func_v22() {}

void CMultiPlayMenuScene::func_v23() {}

void CMultiPlayMenuScene::func_v24() {}

void CMultiPlayMenuScene::SetLinkLevelButton(s32 screen, s32 buttonId, s32 source) {
    mUnk_23ac = screen;
    mUnk_23b0 = buttonId;
    mUnk_23b4 = source;
}

void CMultiPlayMenuScene::ClearLinkLevelButton() {
    mUnk_23ac = 0;
    mUnk_23b0 = -1;
    mUnk_23b4 = 5;
}

s32 CMultiPlayMenuScene::func_v26() {
    return 0;
}

void CMultiPlayMenuScene::func_v27(s32 nextSceneId) {
    ClearLinkLevelButton();
    mUnk_23a0 = nextSceneId;
}

void CRangerNetScene::RequestReset() {
    ClearLinkLevelButton();
    mUnk_23a0 = -2;
}

void CMultiPlayMenuScene::StartSeqIfStopped(s32 groupId, s32 seqIndex) {
    if (IsSeqPlaying(seqIndex) != 0) {
        return;
    }
    mUnk_239c->LoadSeqGroupTwin(groupId);
    mUnk_239c->StartSeq(seqIndex, 0);
}

BOOL CMultiPlayMenuScene::IsSeqPlaying(s32 seqIndex) {
    return mUnk_239c->IsSeqPlaying(seqIndex);
}

void CMultiPlayMenuScene::StopSeq(s32 seqIndex) {
    mUnk_239c->StopSeq(seqIndex);
}

void CMultiPlayMenuScene::LoadSoundGroup(s32 groupId) {
    mUnk_239c->LoadGroup(groupId);
}

void CMultiPlayMenuScene::StartSeqArc(s32 seqArcIndex) {
    mUnk_239c->StartSeqArc(seqArcIndex);
}

void CMultiPlayMenuScene::StopSeqArc(s32 seqArcIndex) {
    mUnk_239c->StopSeqArc(seqArcIndex, 0);
}

BOOL CMultiPlayMenuScene::IsSceneChangeRequested() {
    return mUnk_23a0 != -1;
}

BOOL CMultiPlayMenuScene::IsResourceLoaded() {
    return mUnk_23a8;
}

void CMultiPlayMenuScene::Draw() {
    mUnk_10.Draw();
}

void CMultiPlayMenuScene::func_v5() {
    mUnk_10.NopMenuManager();
}

void CMultiPlayMenuScene::UpdateAfterVBlank(s32 a1) {
    mUnk_10.ArrangeText();
}

void CMultiPlayMenuScene::func_v14(s32 a1) {}

void CMultiPlayMenuScene::func_v19() {
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

void CRangerNetScene::SetUsesBlackFade(s32 isBlack) {
    s32 fadeType;

    fadeType = isBlack != 0 ? 1 : 2;
    mUnk_23bc = fadeType;
}

void CMultiPlayMenuScene::StartFadeIn() {
    ScreenFaders *faders;

    if (mUnk_23b8 == 0) {
        return;
    }
    faders = &gScreenFaders;
    if (mUnk_23bc == 1) {
        faders->SetMinBrightness(0);
        faders->SetMinBrightness(1);
        faders->StartFadeIn(0, 0x1e, 1);
        faders->StartFadeIn(1, 0x1e, 1);
        return;
    }
    faders->SetMaxBrightness(0);
    faders->SetMaxBrightness(1);
    faders->StartFadeIn(0, 0x1e, 2);
    faders->StartFadeIn(1, 0x1e, 2);
}

void CMultiPlayMenuScene::StartFadeOut() {
    ScreenFaders *faders;

    mUnk_23a4 = 1;
    if (mUnk_23b8 == 0) {
        return;
    }
    faders = &gScreenFaders;
    if (mUnk_23bc == 1) {
        faders->StartFadeOut(0, 0x1e, 1);
        faders->StartFadeOut(1, 0x1e, 1);
        return;
    }
    faders->StartFadeOut(0, 0x1e, 2);
    faders->StartFadeOut(1, 0x1e, 2);
}

BOOL CMultiPlayMenuScene::IsFading() {
    return gScreenFaders.IsFading(0);
}

void CMultiPlayMenuScene::ResetGame(s32 a1) {
    s32 color;
    u16 colorValue;

    color = mUnk_23bc == 1 ? 0 : 0xffff;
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

    rowCount = gMultiPartnerTable.mUnk_00.GetRowCount();
    if (partnerIndex >= 0 && partnerIndex < rowCount) {
        return (s16) gMultiPartnerTable.GetEntry(partnerIndex)->mPokemonId;
    }
    return -1;
}

s32 FindMultiPartnerIndex(s32 pokemonId) {
    s32 i;
    s32 rowCount;

    rowCount = gMultiPartnerTable.mUnk_00.GetRowCount();
    for (i = 0; i < rowCount; i++) {
        if (pokemonId == gMultiPartnerTable.GetEntry(i)->mPokemonId) {
            return (s16) i;
        }
    }
    return -1;
}
