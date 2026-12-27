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
#include "ov032/code_020d09f4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205b768.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"

void CDownloadMissionEndScene::LoadResource() {
    SaveData *v2 = &gSaveData;

    mUnk_14 = v2->GetSaveValue_inline5();
    mUnk_18 = v2->GetSaveValue_inline()->mCustomPoints ^ v2->GetSaveValue_inline()->mCustomPointsKey;
    mUnk_1a = v2->GetSaveValue_inline3();
    for (s32 i = 0; i < 7; i++) {
        mUnk_1b[i] = gSaveData.GetSaveValue_inline()->mCustomUpgradeLevels[i];
    }
    mUnk_22 = gSaveData.GetSaveValue_inline()->mUnk_47;
    mUnk_23 = gSaveData.GetSaveValue_inline()->mUnk_48;
    for (s32 i = 0; i < 500; i++) {
        struct UnkU8x2 *v1 = v2->GetBrowserEntry(i);

        mUnk_24[i].mUnk_00 = v1->mUnk_00;
        mUnk_24[i].mUnk_01 = v1->mUnk_01;
    }
    for (s32 i = 0; i < 31; i++) {
        for (s32 j = 0; j < 0x200; j++) {
            mUnk_40c[i][j] = gSaveData.GetSaveValue_inline()->mDrawnLinePoints[i][j];
        }
        mUnk_420c[i] = gSaveData.GetSaveValue_inline()->mDrawnLineLengths[i];
    }
    v2->StopPlayTime();
    mUnk_422c = gSaveData.GetSaveValue_inline()->mPlayHours;
    mUnk_4230[0] = gSaveData.GetSaveValue_inline()->mPlayMinutes;
    mUnk_4230[1] = gSaveData.GetSaveValue_inline()->mPlaySeconds;
    mUnk_4230[2] = gSaveData.GetSaveValue_inline()->mIsPlayTimeFull;
    mUnk_4234 = gSaveData.GetSaveValue_inline()->mChapter - 0x2d;
    gMessageWindow.Init(1, 0, 1);
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x10000eb);
    gSoundManager.func_02021c8c();
    gDisplaySystem.EnableDisplays();
    mUnk_10 = 0;
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    mUnk_4238.Unload();
    mUnk_4238.mBg = 4;
    mUnk_4238.LoadFile(&mUnk_4238.mCharFile, 0xb72, 0);
    mUnk_4238.LoadFile(&mUnk_4238.mScreenFile, 0xb71, 0);
    mUnk_4238.LoadFile(&mUnk_4238.mPaletteFile, 0xb73, 0);
    DC_StoreAll();
    mUnk_4238.UploadChars(0, 0, 0);
    mUnk_4238.UploadScreenMap(0, 0, 0);
    mUnk_4238.UploadPalette(0, 0, 0);
    mUnk_4238.UnloadCharFile();
    mUnk_4238.UnloadScreenFile();
    mUnk_4238.UnloadPaletteFile();
}

void CDownloadMissionEndScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
}

static inline struct SaveBlock *func_ov032_020d0d84_inline() {
    return gSaveData.GetSaveValue_inline();
}

s32 CDownloadMissionEndScene::Update() {
    MessageWindow *v1 = &gMessageWindow;

    v1->Update();
    switch (mUnk_10) {
        case 0:
            GetBackupScript()->StartFullLoad(0);
            mUnk_10 = 1;
            break;
        case 1: {
            u8 v2 = GetBackupScript()->UpdateBackup();
            if (v2 == 0) {
                break;
            }
            if (v2 & 0x80) {
                switch (v2 & ~0x80) {
                    case 0:
                    case 1:
                    case 2:
                    case 8:
                        mUnk_10 = 8;
                        break;
                    case 10:
                        mUnk_10 = 6;
                        break;
                    case 3:
                    case 9:
                    case 11:
                        mUnk_10 = 6;
                        break;
                }
            } else {
                mUnk_10 = 2;
            }
            GetBackupScript()->DeleteBackupManager();
            break;
        }
        case 2: {
            s32 v4;
            SaveData *v3 = &gSaveData;

            v3->SetLevelPoints(mUnk_14);
            v3->SetCustomPoints(mUnk_18);
            v3->SetLevel(mUnk_1a);
            for (v4 = 0; v4 < 7; v4++) {
                v3->SetCustomUpgradeLevel(v4, mUnk_1b[v4]);
            }
            func_ov032_020d0d84_inline()->mUnk_47 = mUnk_22;
            func_ov032_020d0d84_inline()->mUnk_48 = mUnk_23;
            for (v4 = 0; v4 < 0x1f4; v4++) {
                SetCaptureCount(v3, v4, mUnk_24[v4].mUnk_01);
                v3->SetBrowserState(v4, mUnk_24[v4].mUnk_00, FALSE);
            }
            for (s32 v6 = 0; v6 < 0x1f; v6++) {
                for (s32 v7 = 0; v7 < 0x200; v7++) {
                    func_ov032_020d0d84_inline()->mDrawnLinePoints[v6][v7] = mUnk_40c[v6][v7];
                }
                func_ov032_020d0d84_inline()->func_ov032_020d0d84_inline2()[v6] = mUnk_420c[v6];
            }
            func_ov032_020d0d84_inline()->mPlayHours = mUnk_422c;
            func_ov032_020d0d84_inline()->mPlayMinutes = mUnk_4230[0];
            func_ov032_020d0d84_inline()->mPlaySeconds = mUnk_4230[1];
            func_ov032_020d0d84_inline()->mIsPlayTimeFull = mUnk_4230[2];
            gRangerNetMissionFlags.SetCompleted(mUnk_4234, TRUE);
            switch (mUnk_4234) {
                case 0:
                    gRangerNetMissionFlags.SetHasResult(0, TRUE);
                    break;
                case 1:
                    gRangerNetMissionFlags.SetHasResult(1, TRUE);
                    break;
                case 2:
                    gRangerNetMissionFlags.SetHasResult(2, TRUE);
                    break;
                case 3:
                case 4:
                case 5:
                    break;
            }
            mUnk_10 = 3;
            break;
        }
        case 3:
            gScreenFaders.StartFadeIn(0, 0, 1);
            gScreenFaders.StartFadeIn(1, 0, 1);
            GetBackupScript()->StartSaveScript(0x80);
            mUnk_10 = 4;
            break;
        case 4:
            if (GetBackupScript()->Update() == 0) {
                gScreenFaders.StartFadeOut(0, 30, 1);
                gScreenFaders.StartFadeOut(1, 30, 1);
                mUnk_10 = 5;
            }
            break;
        case 5:
            if (gScreenFaders.IsFading(0) == 0) {
                return SCENE_ID_DEMO;
            }
            break;
        case 6:
            v1->StartMessage(0x0100010e, 0x3e, 0, 1, 0, TRUE, 1, FALSE);
            gScreenFaders.StartFadeIn(0, 5, 0);
            gScreenFaders.StartFadeIn(1, 5, 0);
            mUnk_10 = 7;
            break;
        case 7:
            if (v1->IsMessageActive() == 0) {
                v1->CloseMessageWindow();
                mUnk_10 = 10;
            }
            break;
        case 8:
            v1->StartMessage(0x010000e8, 0xd, 0, 1, 0, TRUE, 1, FALSE);
            gScreenFaders.StartFadeIn(0, 5, 0);
            gScreenFaders.StartFadeIn(1, 5, 0);
            mUnk_10 = 9;
            break;
        case 9:
            break;
        case 10:
            gScreenFaders.StartFadeOut(0, 30, 1);
            gScreenFaders.StartFadeOut(1, 30, 1);
            mUnk_10 = 11;
            break;
        case 11:
            if (gScreenFaders.IsFading(0) == 0 && gScreenFaders.IsFading(1) == 0) {
                return SCENE_ID_DEMO;
            }
            break;
    }
    return -2;
}

void CDownloadMissionEndScene::Draw() {
    gMessageWindow.Draw();
}

void CDownloadMissionEndScene::UpdateAfterVBlank(s32 a1) {
    gMessageWindow.ArrangeText();
}

void CDownloadMissionEndScene::InitGraphics() {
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
