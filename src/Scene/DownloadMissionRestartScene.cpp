#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "Scene/SceneIdMethods.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "Param/ParamRows.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "Save/BackupTwoStageSave.h"
#include "Script/Csv2BinData.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"

void CDownloadMissionRestartScene::LoadResource() {
    u32 chapter;

    mState = DOWNLOAD_RESTART_STATE_LOAD;
    chapter = gSaveData.GetBlock()->mChapter;
    if (chapter >= 0x2d && chapter <= 0x32) {
        mMissionIndex = chapter - 0x2d;
    } else {
        mMissionIndex = -1;
        return;
    }
    gChapterStartTable.GetEntry(mMissionIndex + 0x2d);
    mState = DOWNLOAD_RESTART_STATE_LOAD;
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_FIELD_SYSTEM);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_SAVE);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_NEW_GAME);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_RANGER_NET_MENU);
    gSoundManager.ResetToCommonGroup();
    gDisplaySystem.EnableDisplays();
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

void CDownloadMissionRestartScene::ReleaseResource() {
    if (mMissionIndex < 0) {
        return;
    }
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
}

s32 CDownloadMissionRestartScene::Update() {
    class MessageWindow *messageWindow;
    s32 state;
    s32 result;
    s32 error;

    if (mMissionIndex < 0) {
        return SCENE_ID_FIELD;
    }
    messageWindow = &gMessageWindow;
    messageWindow->Update();
    state = mState;
    switch (state) {
        case DOWNLOAD_RESTART_STATE_LOAD:
            GetBackupScript()->StartFullLoad(mMissionIndex + 2);
            mState = DOWNLOAD_RESTART_STATE_WAIT_LOAD;
            break;
        case DOWNLOAD_RESTART_STATE_WAIT_LOAD:
            result = GetBackupScript()->UpdateBackup() & 0xff;
            if (result != BACKUP_RESULT_BUSY) {
                if ((result & BACKUP_RESULT_ERROR) != 0) {
                    error = result & ~BACKUP_RESULT_ERROR;
                    switch (error) {
                        case BACKUP_ERROR_NONE:
                        case BACKUP_ERROR_OPEN:
                        case BACKUP_ERROR_HEADER_READ_START:
                        case BACKUP_ERROR_DATA_READ_START:
                            mState = DOWNLOAD_RESTART_STATE_ERROR_MESSAGE;
                            break;
                        case BACKUP_ERROR_NO_SAVE:
                            mState = DOWNLOAD_RESTART_STATE_ERASE;
                            break;
                        case BACKUP_ERROR_HEADER_READ:
                        case BACKUP_ERROR_DATA_READ:
                        case BACKUP_ERROR_DATA_CHECKSUM:
                            mState = DOWNLOAD_RESTART_STATE_ERASE;
                            break;
                    }
                } else {
                    mState = DOWNLOAD_RESTART_STATE_DONE;
                }
                GetBackupScript()->DeleteBackupManager();
            }
            break;
        case DOWNLOAD_RESTART_STATE_DONE:
            gSaveData.StartPlayTime();
            return SCENE_ID_FIELD;
        case DOWNLOAD_RESTART_STATE_ERASE:
            GetBackupScript()->StartErase(mMissionIndex + 2);
            messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_MISSION_DELETED, 0, 1, 0, TRUE, 1,
                                        FALSE);
            gScreenFaders.StartFadeIn(0, 5, FADE_COLOR_LAST);
            gScreenFaders.StartFadeIn(1, 5, FADE_COLOR_LAST);
            mState = DOWNLOAD_RESTART_STATE_WAIT_ERASE;
            break;
        case DOWNLOAD_RESTART_STATE_WAIT_ERASE:
            if ((GetBackupScript()->UpdateBackup() & 0xff) != BACKUP_RESULT_BUSY) {
                GetBackupScript()->DeleteBackupManager();
                mState = DOWNLOAD_RESTART_STATE_WAIT_MESSAGE;
            }
            break;
        case DOWNLOAD_RESTART_STATE_WAIT_MESSAGE:
            if (messageWindow->IsMessageActive() == FALSE) {
                messageWindow->CloseMessageWindow();
                mState = DOWNLOAD_RESTART_STATE_AFTER_MESSAGE;
            }
            break;
        case DOWNLOAD_RESTART_STATE_AFTER_MESSAGE:
            mState = DOWNLOAD_RESTART_STATE_FADE_OUT;
            break;
        case DOWNLOAD_RESTART_STATE_ERROR_MESSAGE:
            messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_DATA_READ_FAILED, 0, 1, 0, TRUE, 1, FALSE);
            gScreenFaders.StartFadeIn(0, 5, FADE_COLOR_LAST);
            gScreenFaders.StartFadeIn(1, 5, FADE_COLOR_LAST);
            mState = DOWNLOAD_RESTART_STATE_HALT;
            break;
        case DOWNLOAD_RESTART_STATE_FADE_OUT:
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = DOWNLOAD_RESTART_STATE_WAIT_FADE;
            break;
        case DOWNLOAD_RESTART_STATE_WAIT_FADE:
            if (gScreenFaders.IsFading(0) == FALSE && gScreenFaders.IsFading(1) == FALSE) {
                return SCENE_ID_DEMO;
            }
            break;
    }
    return SCENE_ID_NONE;
}

void CDownloadMissionRestartScene::Draw() {
    if (mMissionIndex < 0) {
        return;
    }
    gMessageWindow.Draw();
}

void CDownloadMissionRestartScene::UpdateAfterVBlank() {
    if (mMissionIndex < 0) {
        return;
    }
    gMessageWindow.ArrangeText();
}

void CDownloadMissionRestartScene::InitGraphics() {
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
    SetBgPriority(BG_MAIN_1, 1);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_SUB_0);
    bgParams.mKind = 0;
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
