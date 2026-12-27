#include "main/code_02003ca0.h"
#include "unk_plain_types.h"
#include "ov032/code_020d00c0_ov032.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "registers.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "code_02076ecc.h"
#include "main/code_0201c47c.h"
#include "main/code_0201ab68.h"
#include "main/code_02022000.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"

void CDownloadMissionRestartScene::LoadResource() {
    u32 v1;

    mUnk_10 = 0;
    v1 = gSaveData.mBlock->mUnk_32[gSaveData.mWordOffset].mUnk_00;
    if (v1 >= 0x2d && v1 <= 0x32) {
        mUnk_14 = v1 - 0x2d;
    } else {
        mUnk_14 = -1;
        return;
    }
    gChapterStartTable.GetEntry(mUnk_14 + 0x2d);
    mUnk_10 = 0;
    gMessageWindow.Init(1, 0, 1);
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x10000eb);
    gMessageFiles.FindOrLoad(0x10000e8);
    gMessageFiles.FindOrLoad(0x10000f9);
    gSoundManager.func_02021c8c();
    gDisplaySystem.EnableDisplays();
    mUnk_18.Unload();
    mUnk_18.mBg = 4;
    mUnk_18.LoadFile(&mUnk_18.mCharFile, 0xb72, 0);
    mUnk_18.LoadFile(&mUnk_18.mScreenFile, 0xb71, 0);
    mUnk_18.LoadFile(&mUnk_18.mPaletteFile, 0xb73, 0);
    DC_StoreAll();
    mUnk_18.UploadChars(0, 0, 0);
    mUnk_18.UploadScreenMap(0, 0, 0);
    mUnk_18.UploadPalette(0, 0, 0);
    mUnk_18.UnloadCharFile();
    mUnk_18.UnloadScreenFile();
    mUnk_18.UnloadPaletteFile();
}

void CDownloadMissionRestartScene::ReleaseResource() {
    if (mUnk_14 < 0) {
        return;
    }
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
}

s32 CDownloadMissionRestartScene::Update() {
    class MessageWindow *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_14 < 0) {
        return SCENE_ID_FIELD;
    }
    v1 = &gMessageWindow;
    v1->Update();
    v2 = mUnk_10;
    switch (v2) {
        case 0:
            GetBackupScript()->StartFullLoad(mUnk_14 + 2);
            mUnk_10 = 1;
            break;
        case 1:
            v3 = GetBackupScript()->UpdateBackup() & 0xff;
            if (v3 != 0) {
                if ((v3 & 0x80) != 0) {
                    v4 = v3 & ~0x80;
                    switch (v4) {
                        case 0:
                        case 1:
                        case 2:
                        case 8:
                            mUnk_10 = 7;
                            break;
                        case 0xa:
                            mUnk_10 = 3;
                            break;
                        case 3:
                        case 9:
                        case 0xb:
                            mUnk_10 = 3;
                            break;
                    }
                } else {
                    mUnk_10 = 2;
                }
                GetBackupScript()->DeleteBackupManager();
            }
            break;
        case 2:
            gSaveData.StartPlayTime();
            return SCENE_ID_FIELD;
        case 3:
            GetBackupScript()->StartErase(mUnk_14 + 2);
            v1->StartMessage(0x100010e, 0x3d, 0, 1, 0, TRUE, 1, FALSE);
            gScreenFaders.StartFadeIn(0, 5, 0);
            gScreenFaders.StartFadeIn(1, 5, 0);
            mUnk_10 = 4;
            break;
        case 4:
            if ((GetBackupScript()->UpdateBackup() & 0xff) != 0) {
                GetBackupScript()->DeleteBackupManager();
                mUnk_10 = 5;
            }
            break;
        case 5:
            if (v1->IsMessageActive() == 0) {
                v1->CloseMessageWindow();
                mUnk_10 = 6;
            }
            break;
        case 6:
            mUnk_10 = 9;
            break;
        case 7:
            v1->StartMessage(0x10000e8, 0xd, 0, 1, 0, TRUE, 1, FALSE);
            gScreenFaders.StartFadeIn(0, 5, 0);
            gScreenFaders.StartFadeIn(1, 5, 0);
            mUnk_10 = 8;
            break;
        case 9:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mUnk_10 = 0xa;
            break;
        case 0xa:
            if (gScreenFaders.IsFading(0) == 0 && gScreenFaders.IsFading(1) == 0) {
                return SCENE_ID_DEMO;
            }
            break;
    }
    return -2;
}

void CDownloadMissionRestartScene::Draw() {
    if (mUnk_14 < 0) {
        return;
    }
    gMessageWindow.Draw();
}

void CDownloadMissionRestartScene::UpdateAfterVBlank(s32 a1) {
    if (mUnk_14 < 0) {
        return;
    }
    gMessageWindow.ArrangeText();
}

void CDownloadMissionRestartScene::InitGraphics() {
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
    SetBgPriority(1, 1);
    BgControl sp20;
    struct BgControlParams sp4;

    sp20.SetBg(4);
    sp4.mKind = 0;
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
    GXS_SetVisiblePlane(1);
}
