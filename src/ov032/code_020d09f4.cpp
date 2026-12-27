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
#include "main/code_02005188.h"

void CDownloadMissionEndScene::LoadResource() {
    SaveData *saveData = &gSaveData;

    mSavedLevelPoints = saveData->GetSaveValue_inline5();
    mSavedCustomPoints =
        saveData->GetSaveValue_inline()->mCustomPoints ^ saveData->GetSaveValue_inline()->mCustomPointsKey;
    mSavedLevel = saveData->GetSaveValue_inline3();
    for (s32 i = 0; i < 7; i++) {
        mSavedUpgradeLevels[i] = gSaveData.GetSaveValue_inline()->mCustomUpgradeLevels[i];
    }
    mUnk_22 = gSaveData.GetSaveValue_inline()->mUnk_47;
    mUnk_23 = gSaveData.GetSaveValue_inline()->mUnk_48;
    for (s32 i = 0; i < 500; i++) {
        struct BrowserEntry *entry = saveData->GetBrowserEntry(i);

        mSavedBrowser[i].mState = entry->mState;
        mSavedBrowser[i].mCaptureCount = entry->mCaptureCount;
    }
    for (s32 i = 0; i < 31; i++) {
        for (s32 j = 0; j < 0x200; j++) {
            mSavedLinePoints[i][j] = gSaveData.GetSaveValue_inline()->mDrawnLinePoints[i][j];
        }
        mSavedLineLengths[i] = gSaveData.GetSaveValue_inline()->mDrawnLineLengths[i];
    }
    saveData->StopPlayTime();
    mSavedPlayHours = gSaveData.GetSaveValue_inline()->mPlayHours;
    mSavedPlayClock[0] = gSaveData.GetSaveValue_inline()->mPlayMinutes;
    mSavedPlayClock[1] = gSaveData.GetSaveValue_inline()->mPlaySeconds;
    mSavedPlayClock[2] = gSaveData.GetSaveValue_inline()->mIsPlayTimeFull;
    mMissionIndex = gSaveData.GetSaveValue_inline()->mChapter - 0x2d;
    gMessageWindow.Init(1, 0, 1);
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x10000eb);
    gSoundManager.func_02021c8c();
    gDisplaySystem.EnableDisplays();
    mState = DOWNLOAD_END_STATE_LOAD;
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    mBgFiles.Unload();
    mBgFiles.mBg = 4;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, 0xb72, NULL);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, 0xb71, NULL);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, 0xb73, NULL);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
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
    MessageWindow *messageWindow = &gMessageWindow;

    messageWindow->Update();
    switch (mState) {
        case DOWNLOAD_END_STATE_LOAD:
            GetBackupScript()->StartFullLoad(0);
            mState = DOWNLOAD_END_STATE_WAIT_LOAD;
            break;
        case DOWNLOAD_END_STATE_WAIT_LOAD: {
            u8 result = GetBackupScript()->UpdateBackup();
            if (result == BACKUP_RESULT_BUSY) {
                break;
            }
            if (result & BACKUP_RESULT_ERROR) {
                switch (result & ~BACKUP_RESULT_ERROR) {
                    case BACKUP_ERROR_NONE:
                    case BACKUP_ERROR_OPEN:
                    case BACKUP_ERROR_HEADER_READ_START:
                    case BACKUP_ERROR_DATA_READ_START:
                        mState = DOWNLOAD_END_STATE_ERROR_MESSAGE;
                        break;
                    case BACKUP_ERROR_NO_SAVE:
                        mState = DOWNLOAD_END_STATE_BROKEN_MESSAGE;
                        break;
                    case BACKUP_ERROR_HEADER_READ:
                    case BACKUP_ERROR_DATA_READ:
                    case BACKUP_ERROR_DATA_CHECKSUM:
                        mState = DOWNLOAD_END_STATE_BROKEN_MESSAGE;
                        break;
                }
            } else {
                mState = DOWNLOAD_END_STATE_RESTORE;
            }
            GetBackupScript()->DeleteBackupManager();
            break;
        }
        case DOWNLOAD_END_STATE_RESTORE: {
            s32 i;
            SaveData *saveData = &gSaveData;

            saveData->SetLevelPoints(mSavedLevelPoints);
            saveData->SetCustomPoints(mSavedCustomPoints);
            saveData->SetLevel(mSavedLevel);
            for (i = 0; i < 7; i++) {
                saveData->SetCustomUpgradeLevel(i, mSavedUpgradeLevels[i]);
            }
            func_ov032_020d0d84_inline()->mUnk_47 = mUnk_22;
            func_ov032_020d0d84_inline()->mUnk_48 = mUnk_23;
            for (i = 0; i < 0x1f4; i++) {
                SetCaptureCount(saveData, i, mSavedBrowser[i].mCaptureCount);
                saveData->SetBrowserState(i, mSavedBrowser[i].mState, FALSE);
            }
            for (s32 line = 0; line < 0x1f; line++) {
                for (s32 point = 0; point < 0x200; point++) {
                    func_ov032_020d0d84_inline()->mDrawnLinePoints[line][point] = mSavedLinePoints[line][point];
                }
                func_ov032_020d0d84_inline()->func_ov032_020d0d84_inline2()[line] = mSavedLineLengths[line];
            }
            func_ov032_020d0d84_inline()->mPlayHours = mSavedPlayHours;
            func_ov032_020d0d84_inline()->mPlayMinutes = mSavedPlayClock[0];
            func_ov032_020d0d84_inline()->mPlaySeconds = mSavedPlayClock[1];
            func_ov032_020d0d84_inline()->mIsPlayTimeFull = mSavedPlayClock[2];
            gRangerNetMissionFlags.SetCompleted(mMissionIndex, TRUE);
            switch (mMissionIndex) {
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
            mState = DOWNLOAD_END_STATE_START_SAVE;
            break;
        }
        case DOWNLOAD_END_STATE_START_SAVE:
            gScreenFaders.StartFadeIn(0, 0, 1);
            gScreenFaders.StartFadeIn(1, 0, 1);
            GetBackupScript()->StartSaveScript(0x80);
            mState = DOWNLOAD_END_STATE_WAIT_SAVE;
            break;
        case DOWNLOAD_END_STATE_WAIT_SAVE:
            if (GetBackupScript()->Update() == FALSE) {
                gScreenFaders.StartFadeOut(0, 30, 1);
                gScreenFaders.StartFadeOut(1, 30, 1);
                mState = DOWNLOAD_END_STATE_WAIT_FADE;
            }
            break;
        case DOWNLOAD_END_STATE_WAIT_FADE:
            if (gScreenFaders.IsFading(0) == FALSE) {
                return SCENE_ID_DEMO;
            }
            break;
        case DOWNLOAD_END_STATE_BROKEN_MESSAGE:
            messageWindow->StartMessage(0x0100010e, 0x3e, 0, 1, 0, TRUE, 1, FALSE);
            gScreenFaders.StartFadeIn(0, 5, 0);
            gScreenFaders.StartFadeIn(1, 5, 0);
            mState = DOWNLOAD_END_STATE_WAIT_MESSAGE;
            break;
        case DOWNLOAD_END_STATE_WAIT_MESSAGE:
            if (messageWindow->IsMessageActive() == FALSE) {
                messageWindow->CloseMessageWindow();
                mState = DOWNLOAD_END_STATE_START_FADE_OUT;
            }
            break;
        case DOWNLOAD_END_STATE_ERROR_MESSAGE:
            messageWindow->StartMessage(0x010000e8, 0xd, 0, 1, 0, TRUE, 1, FALSE);
            gScreenFaders.StartFadeIn(0, 5, 0);
            gScreenFaders.StartFadeIn(1, 5, 0);
            mState = DOWNLOAD_END_STATE_HALT;
            break;
        case DOWNLOAD_END_STATE_HALT:
            break;
        case DOWNLOAD_END_STATE_START_FADE_OUT:
            gScreenFaders.StartFadeOut(0, 30, 1);
            gScreenFaders.StartFadeOut(1, 30, 1);
            mState = DOWNLOAD_END_STATE_WAIT_FADE_OUT;
            break;
        case DOWNLOAD_END_STATE_WAIT_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE && gScreenFaders.IsFading(1) == FALSE) {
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
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(4);
    bgParams.mKind = 0;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 0;
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 7;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    GXS_SetVisiblePlane(0x1);
}
