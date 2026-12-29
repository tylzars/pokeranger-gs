#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "Scene/SceneIdMethods.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "main/code_0205d0e8.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "Save/BackupTwoStageSave.h"
#include "Script/Csv2BinData.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"

void CDownloadMissionEndScene::LoadResource() {
    SaveData *saveData = &gSaveData;

    mSavedLevelPoints = saveData->GetLevelPoints();
    mSavedCustomPoints = saveData->GetBlock()->mCustomPoints ^ saveData->GetBlock()->mCustomPointsKey;
    mSavedLevel = saveData->GetLevel();
    for (s32 i = 0; i < 7; i++) {
        mSavedUpgradeLevels[i] = gSaveData.GetBlock()->mCustomUpgradeLevels[i];
    }
    mSavedPichuSkillCount = gSaveData.GetBlock()->mPichuSkillCount;
    mUnk_23 = gSaveData.GetBlock()->mUnk_48;
    for (s32 i = 0; i < 500; i++) {
        struct BrowserEntry *entry = saveData->GetBrowserEntry(i);

        mSavedBrowser[i].mState = entry->mState;
        mSavedBrowser[i].mCaptureCount = entry->mCaptureCount;
    }
    for (s32 i = 0; i < 31; i++) {
        for (s32 j = 0; j < 0x200; j++) {
            mSavedLinePoints[i][j] = gSaveData.GetBlock()->mDrawnLinePoints[i][j];
        }
        mSavedLineLengths[i] = gSaveData.GetBlock()->mDrawnLineLengths[i];
    }
    saveData->StopPlayTime();
    mSavedPlayHours = gSaveData.GetBlock()->mPlayHours;
    mSavedPlayClock[0] = gSaveData.GetBlock()->mPlayMinutes;
    mSavedPlayClock[1] = gSaveData.GetBlock()->mPlaySeconds;
    mSavedPlayClock[2] = gSaveData.GetBlock()->mIsPlayTimeFull;
    mMissionIndex = gSaveData.GetBlock()->mChapter - 0x2d;
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_FIELD_SYSTEM);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_SAVE);
    gSoundManager.ResetToCommonGroup();
    gDisplaySystem.EnableDisplays();
    mState = DOWNLOAD_END_STATE_LOAD;
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    mBgFiles.Unload();
    mBgFiles.mBg = BG_SUB_0;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, FILE_COMMON_UPPER_BG_CHARS, NULL);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, FILE_COMMON_UPPER_BG_SCREEN, NULL);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, FILE_COMMON_UPPER_BG_PALETTE, NULL);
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

static inline struct SaveBlock *GetSaveBlockWrapper() {
    return gSaveData.GetBlock();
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
            GetSaveBlockWrapper()->mPichuSkillCount = mSavedPichuSkillCount;
            GetSaveBlockWrapper()->mUnk_48 = mUnk_23;
            for (i = 0; i < 0x1f4; i++) {
                SetCaptureCount(saveData, i, mSavedBrowser[i].mCaptureCount);
                saveData->SetBrowserState(i, mSavedBrowser[i].mState, FALSE);
            }
            for (s32 line = 0; line < 0x1f; line++) {
                for (s32 point = 0; point < 0x200; point++) {
                    GetSaveBlockWrapper()->mDrawnLinePoints[line][point] = mSavedLinePoints[line][point];
                }
                GetSaveBlockWrapper()->GetDrawnLineLengths()[line] = mSavedLineLengths[line];
            }
            GetSaveBlockWrapper()->mPlayHours = mSavedPlayHours;
            GetSaveBlockWrapper()->mPlayMinutes = mSavedPlayClock[0];
            GetSaveBlockWrapper()->mPlaySeconds = mSavedPlayClock[1];
            GetSaveBlockWrapper()->mIsPlayTimeFull = mSavedPlayClock[2];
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
            gScreenFaders.StartFadeIn(0, 0, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeIn(1, 0, FADE_COLOR_BLACK);
            GetBackupScript()->StartSaveScript(0x80);
            mState = DOWNLOAD_END_STATE_WAIT_SAVE;
            break;
        case DOWNLOAD_END_STATE_WAIT_SAVE:
            if (GetBackupScript()->Update() == FALSE) {
                gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
                mState = DOWNLOAD_END_STATE_WAIT_FADE;
            }
            break;
        case DOWNLOAD_END_STATE_WAIT_FADE:
            if (gScreenFaders.IsFading(0) == FALSE) {
                return SCENE_ID_DEMO;
            }
            break;
        case DOWNLOAD_END_STATE_BROKEN_MESSAGE:
            messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_SAVE_CORRUPTED, 0, 1, 0, TRUE, 1,
                                        FALSE);
            gScreenFaders.StartFadeIn(0, 5, FADE_COLOR_LAST);
            gScreenFaders.StartFadeIn(1, 5, FADE_COLOR_LAST);
            mState = DOWNLOAD_END_STATE_WAIT_MESSAGE;
            break;
        case DOWNLOAD_END_STATE_WAIT_MESSAGE:
            if (messageWindow->IsMessageActive() == FALSE) {
                messageWindow->CloseMessageWindow();
                mState = DOWNLOAD_END_STATE_START_FADE_OUT;
            }
            break;
        case DOWNLOAD_END_STATE_ERROR_MESSAGE:
            messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_DATA_READ_FAILED, 0, 1, 0, TRUE, 1, FALSE);
            gScreenFaders.StartFadeIn(0, 5, FADE_COLOR_LAST);
            gScreenFaders.StartFadeIn(1, 5, FADE_COLOR_LAST);
            mState = DOWNLOAD_END_STATE_HALT;
            break;
        case DOWNLOAD_END_STATE_HALT:
            break;
        case DOWNLOAD_END_STATE_START_FADE_OUT:
            gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
            mState = DOWNLOAD_END_STATE_WAIT_FADE_OUT;
            break;
        case DOWNLOAD_END_STATE_WAIT_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE && gScreenFaders.IsFading(1) == FALSE) {
                return SCENE_ID_DEMO;
            }
            break;
    }
    return SCENE_ID_NONE;
}

void CDownloadMissionEndScene::Draw() {
    gMessageWindow.Draw();
}

void CDownloadMissionEndScene::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
}

void CDownloadMissionEndScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForBG(VRAM_BANK_F);
    GX_SetBankForSubBG(VRAM_BANK_C);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_OBJ);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(BG_MAIN_1, 1);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_SUB_0);
    bgParams.mKind = 0;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 7;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0);
}
