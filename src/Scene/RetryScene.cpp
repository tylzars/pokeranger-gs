#include "Message/MessageWindow.h"
#include "Script/Csv2BinData.h"
#include "Scene/SceneIdMethods.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Graphics/BgPriority.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "Save/BackupTwoStageSave.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"

void CRetryScene::LoadResource() {
    CRetryScene *scene = this;
    s32 isDownloadMission;
    s32 firstState;

    isDownloadMission = gSaveData.GetBlock()->mIsDownloadMission;
    gSaveData.ResetSaveData();
    gSoundManager.ResetSavedStates();
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_FIELD_SYSTEM);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_SAVE);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_NEW_GAME);
    gSoundManager.ResetToCommonGroup();
    gDisplaySystem.EnableDisplays();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    struct BgFiles bgFiles;
    bgFiles.Unload();
    bgFiles.mBg = BG_SUB_0;
    bgFiles.LoadFile(&bgFiles.mCharFile, FILE_COMMON_UPPER_BG_CHARS, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_COMMON_UPPER_BG_SCREEN, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_COMMON_UPPER_BG_PALETTE, NULL);
    DC_StoreAll();
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    firstState = isDownloadMission != 0 ? RETRY_STATE_WAIT_FADE : RETRY_STATE_LOAD;
    scene->mState = firstState;
    scene->mNextSceneId = SCENE_ID_DEMO;
    scene->mEraseCount = 0;
}

void CRetryScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
}

s32 CRetryScene::Update() {
    MessageWindow *messageWindow = &gMessageWindow;
    s32 result;

    messageWindow->Update();
    switch (mState) {
        case RETRY_STATE_LOAD:
            GetBackupScript()->StartFullLoad(0);
            mState = RETRY_STATE_WAIT_LOAD;
            break;
        case RETRY_STATE_WAIT_LOAD:
            result = GetBackupScript()->UpdateBackup() & 0xff;
            if (result != BACKUP_RESULT_BUSY) {
                if (result & BACKUP_RESULT_ERROR) {
                    switch (result & ~BACKUP_RESULT_ERROR) {
                        case BACKUP_ERROR_NONE:
                        case BACKUP_ERROR_OPEN:
                        case BACKUP_ERROR_HEADER_READ_START:
                        case BACKUP_ERROR_DATA_READ_START:
                            mState = RETRY_STATE_ERROR_MESSAGE;
                            break;
                        case BACKUP_ERROR_NO_SAVE:
                            mState = RETRY_STATE_WAIT_FADE;
                            break;
                        case BACKUP_ERROR_HEADER_READ:
                        case BACKUP_ERROR_DATA_READ:
                        case BACKUP_ERROR_DATA_CHECKSUM:
                            mState = RETRY_STATE_ERASE;
                            break;
                    }
                } else {
                    mState = RETRY_STATE_ASK;
                }
                GetBackupScript()->DeleteBackupManager();
            }
            break;
        case RETRY_STATE_ASK:
            gScreenFaders.StartFadeIn(0, 0, FADE_COLOR_LAST);
            gScreenFaders.StartFadeIn(1, 0, FADE_COLOR_LAST);
            messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_ASK_RESUME_FROM_SAVE, 0, 1, 0, TRUE,
                                        1, FALSE);
            mState = RETRY_STATE_WAIT_CHOICE;
            break;
        case RETRY_STATE_WAIT_CHOICE:
            if (messageWindow->IsMessageActive() == FALSE && messageWindow->UpdateChoice() == 0) {
                if (messageWindow->GetChoice() == MESSAGE_CHOICE_LEFT) {
                    mNextSceneId = SCENE_ID_FIELD;
                } else {
                    mNextSceneId = SCENE_ID_DEMO;
                }
                messageWindow->CloseMessageWindow();
                gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                mState = RETRY_STATE_WAIT_FADE;
            }
            break;
        case RETRY_STATE_WAIT_FADE:
            if (gScreenFaders.IsFading(0) == FALSE && gScreenFaders.IsFading(1) == FALSE) {
                if (mNextSceneId == SCENE_ID_FIELD) {
                    gSaveData.StartPlayTime();
                }
                return mNextSceneId;
            }
            break;
        case RETRY_STATE_ERASE:
            GetBackupScript()->StartErase(0);
            mState = RETRY_STATE_WAIT_ERASE;
            break;
        case RETRY_STATE_WAIT_ERASE:
            if (GetBackupScript()->UpdateBackup() != BACKUP_RESULT_BUSY) {
                gScreenFaders.StartFadeIn(0, 0, FADE_COLOR_LAST);
                gScreenFaders.StartFadeIn(1, 0, FADE_COLOR_LAST);
                mEraseCount++;
                if (mEraseCount <= 1) {
                    messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_SAVE_CORRUPT_USE_PREVIOUS, 0, 1, 0,
                                                TRUE, 1, FALSE);
                } else {
                    messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_SAVE_CORRUPT_START_NEW, 0, 1, 0,
                                                TRUE, 1, FALSE);
                }
                mState = RETRY_STATE_WAIT_MESSAGE;
            }
            break;
        case RETRY_STATE_WAIT_MESSAGE:
            if (messageWindow->IsMessageActive() == FALSE) {
                messageWindow->CloseMessageWindow();
                if (mEraseCount <= 1) {
                    mState = RETRY_STATE_LOAD;
                } else {
                    mNextSceneId = SCENE_ID_DEMO;
                    gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                    gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                    mState = RETRY_STATE_WAIT_FADE;
                }
            }
            break;
        case RETRY_STATE_ERROR_MESSAGE:
            gScreenFaders.StartFadeIn(0, 0, FADE_COLOR_LAST);
            gScreenFaders.StartFadeIn(1, 0, FADE_COLOR_LAST);
            messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_DATA_READ_FAILED, 0, 1, 0, TRUE, 1, FALSE);
            mState = RETRY_STATE_HALT;
            break;
    }
    return SCENE_ID_NONE;
}

void CRetryScene::Draw() {
    gMessageWindow.Draw();
}

void CRetryScene::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
}

void CRetryScene::InitGraphics() {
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
