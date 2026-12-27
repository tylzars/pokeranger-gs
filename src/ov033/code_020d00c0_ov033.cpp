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
#include "main/code_02005188.h"

void CRetryScene::LoadResource() {
    CRetryScene *scene = this;
    s32 isDownloadMission;
    s32 firstState;

    isDownloadMission = gSaveData.GetBlock()->mIsDownloadMission;
    gSaveData.ResetSaveData();
    gSoundManager.ResetSavedStates();
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x10000eb);
    gMessageFiles.FindOrLoad(0x10000e8);
    gSoundManager.ResetToCommonGroup();
    gDisplaySystem.EnableDisplays();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    struct BgFiles bgFiles;
    bgFiles.Unload();
    bgFiles.mBg = 4;
    bgFiles.LoadFile(&bgFiles.mCharFile, 0xb72, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0xb71, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, 0xb73, NULL);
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
                        case 0xb:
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
            gScreenFaders.StartFadeIn(0, 0, 0);
            gScreenFaders.StartFadeIn(1, 0, 0);
            messageWindow->StartMessage(0x100010e, 0x3f, 0, 1, 0, TRUE, 1, FALSE);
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
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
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
                gScreenFaders.StartFadeIn(0, 0, 0);
                gScreenFaders.StartFadeIn(1, 0, 0);
                mEraseCount++;
                if (mEraseCount <= 1) {
                    messageWindow->StartMessage(0x10000e8, 0xf, 0, 1, 0, TRUE, 1, FALSE);
                } else {
                    messageWindow->StartMessage(0x10000e8, 0x10, 0, 1, 0, TRUE, 1, FALSE);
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
                    gScreenFaders.StartFadeOut(0, 0x1e, 1);
                    gScreenFaders.StartFadeOut(1, 0x1e, 1);
                    mState = RETRY_STATE_WAIT_FADE;
                }
            }
            break;
        case RETRY_STATE_ERROR_MESSAGE:
            gScreenFaders.StartFadeIn(0, 0, 0);
            gScreenFaders.StartFadeIn(1, 0, 0);
            messageWindow->StartMessage(0x10000e8, 0xd, 0, 1, 0, TRUE, 1, FALSE);
            mState = RETRY_STATE_HALT;
            break;
    }
    return -2;
}

void CRetryScene::Draw() {
    gMessageWindow.Draw();
}

void CRetryScene::UpdateAfterVBlank() {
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
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(4);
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
    GXS_SetVisiblePlane(0x1);
}
