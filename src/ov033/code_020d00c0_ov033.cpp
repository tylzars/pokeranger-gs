#include "unk_plain_types.h"
#include "ov033/code_020d00c0_ov033.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201c000.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02006ae4.h"
#include "main/code_0205b768.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0201c47c.h"
#include "main/code_020096fc.h"
#include "main/code_0201ab68.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"

void CRetryScene::LoadResource() {
    CRetryScene *a0 = this;
    s32 v1;
    s32 v2;

    v1 = gSaveData.GetSaveValue_inline()->mIsDownloadMission;
    gSaveData.ResetSaveData();
    gSoundManager.ResetSavedStates();
    gMessageWindow.Init(1, 0, 1);
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x10000eb);
    gMessageFiles.FindOrLoad(0x10000e8);
    gSoundManager.func_02021c8c();
    gDisplaySystem.EnableDisplays();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    struct BgFiles b0;
    b0.Unload();
    b0.mBg = 4;
    b0.LoadFile(&b0.mCharFile, 0xb72, 0);
    b0.LoadFile(&b0.mScreenFile, 0xb71, 0);
    b0.LoadFile(&b0.mPaletteFile, 0xb73, 0);
    DC_StoreAll();
    b0.UploadChars(0, 0, 0);
    b0.UploadScreenMap(0, 0, 0);
    b0.UploadPalette(0, 0, 0);
    b0.UnloadCharFile();
    b0.UnloadScreenFile();
    b0.UnloadPaletteFile();
    v2 = v1 != 0 ? 5 : 0;
    a0->mUnk_10 = v2;
    a0->mUnk_14 = SCENE_ID_DEMO;
    a0->mUnk_18 = 0;
}

void CRetryScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
}

s32 CRetryScene::Update() {
    MessageWindow *v1 = &gMessageWindow;
    s32 v2;

    v1->Update();
    switch (mUnk_10) {
        case 0:
            GetBackupScript()->StartFullLoad(0);
            mUnk_10 = 1;
            break;
        case 1:
            v2 = GetBackupScript()->UpdateBackup() & 0xff;
            if (v2 != 0) {
                if (v2 & 0x80) {
                    switch (v2 & ~0x80) {
                        case 0:
                        case 1:
                        case 2:
                        case 8:
                            mUnk_10 = 6;
                            break;
                        case 0xa:
                            mUnk_10 = 5;
                            break;
                        case 3:
                        case 9:
                        case 0xb:
                            mUnk_10 = 8;
                            break;
                    }
                } else {
                    mUnk_10 = 2;
                }
                GetBackupScript()->DeleteBackupManager();
            }
            break;
        case 2:
            gScreenFaders.StartFadeIn(0, 0, 0);
            gScreenFaders.StartFadeIn(1, 0, 0);
            v1->StartMessage(0x100010e, 0x3f, 0, 1, 0, TRUE, 1, FALSE);
            mUnk_10 = 3;
            break;
        case 3:
            if (v1->IsMessageActive() == 0 && v1->UpdateChoice() == 0) {
                if (v1->GetChoice() == MESSAGE_CHOICE_LEFT) {
                    mUnk_14 = SCENE_ID_FIELD;
                } else {
                    mUnk_14 = SCENE_ID_DEMO;
                }
                v1->CloseMessageWindow();
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                mUnk_10 = 5;
            }
            break;
        case 5:
            if (gScreenFaders.IsFading(0) == 0 && gScreenFaders.IsFading(1) == 0) {
                if (mUnk_14 == SCENE_ID_FIELD) {
                    gSaveData.StartPlayTime();
                }
                return mUnk_14;
            }
            break;
        case 8:
            GetBackupScript()->StartErase(0);
            mUnk_10 = 9;
            break;
        case 9:
            if (GetBackupScript()->UpdateBackup() != 0) {
                gScreenFaders.StartFadeIn(0, 0, 0);
                gScreenFaders.StartFadeIn(1, 0, 0);
                mUnk_18++;
                if (mUnk_18 <= 1) {
                    v1->StartMessage(0x10000e8, 0xf, 0, 1, 0, TRUE, 1, FALSE);
                } else {
                    v1->StartMessage(0x10000e8, 0x10, 0, 1, 0, TRUE, 1, FALSE);
                }
                mUnk_10 = 0xa;
            }
            break;
        case 0xa:
            if (v1->IsMessageActive() == 0) {
                v1->CloseMessageWindow();
                if (mUnk_18 <= 1) {
                    mUnk_10 = 0;
                } else {
                    mUnk_14 = SCENE_ID_DEMO;
                    gScreenFaders.StartFadeOut(0, 0x1e, 1);
                    gScreenFaders.StartFadeOut(1, 0x1e, 1);
                    mUnk_10 = 5;
                }
            }
            break;
        case 6:
            gScreenFaders.StartFadeIn(0, 0, 0);
            gScreenFaders.StartFadeIn(1, 0, 0);
            v1->StartMessage(0x10000e8, 0xd, 0, 1, 0, TRUE, 1, FALSE);
            mUnk_10 = 7;
            break;
    }
    return -2;
}

void CRetryScene::Draw() {
    gMessageWindow.Draw();
}

void CRetryScene::UpdateAfterVBlank(s32 a1) {
    gMessageWindow.ArrangeText();
}

void CRetryScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x20);
    GX_SetBankForSubBG(4);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x12);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(1, 1);
    BgControl sp20;
    struct BgControlParams sp4;

    sp20.SetBg(4);
    sp4.mKind = 0;
    sp4.mCharBase = 0;
    sp4.mColorMode = 0;
    sp4.mSizeCode = 2;
    sp4.mScreenBase = 0;
    sp4.mExtPlttSlot = 0;
    sp4.mAreaOver = 0;
    sp4.mKind = BG_KIND_TEXT;
    sp4.mSizeCode = 2;
    sp4.mScreenBase = 7;
    sp4.mCharBase = 0;
    sp4.mColorMode = 0;
    sp20.SetControl(&sp4);
    GXS_SetVisiblePlane(0x1);
}
