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
#include "main/code_02005188.h"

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
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x10000eb);
    gMessageFiles.FindOrLoad(0x10000e8);
    gMessageFiles.FindOrLoad(0x10000f9);
    gSoundManager.ResetToCommonGroup();
    gDisplaySystem.EnableDisplays();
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
                        case 0xb:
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
            messageWindow->StartMessage(0x100010e, 0x3d, 0, 1, 0, TRUE, 1, FALSE);
            gScreenFaders.StartFadeIn(0, 5, 0);
            gScreenFaders.StartFadeIn(1, 5, 0);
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
            messageWindow->StartMessage(0x10000e8, 0xd, 0, 1, 0, TRUE, 1, FALSE);
            gScreenFaders.StartFadeIn(0, 5, 0);
            gScreenFaders.StartFadeIn(1, 5, 0);
            mState = DOWNLOAD_RESTART_STATE_HALT;
            break;
        case DOWNLOAD_RESTART_STATE_FADE_OUT:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mState = DOWNLOAD_RESTART_STATE_WAIT_FADE;
            break;
        case DOWNLOAD_RESTART_STATE_WAIT_FADE:
            if (gScreenFaders.IsFading(0) == FALSE && gScreenFaders.IsFading(1) == FALSE) {
                return SCENE_ID_DEMO;
            }
            break;
    }
    return -2;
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
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(4);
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
    GXS_SetVisiblePlane(1);
}
