#include "gx_inlines.h"
#include "graphics_hardware_startup.h"
#include "Demo/State/DemoErrorState.h"
#include "background_screen_and_character_addresses.h"
#include "Message/MessageWindow.h"
#include "Save/BackupTwoStageSave.h"
#include "Demo/DemoScene.h"
#include "message_files.h"

CDemoErrorState::CDemoErrorState() {}

void CDemoErrorState::Enter(CDemoContext *context) {
    MessageWindow *messageWindow;
    s32 messageIndex;
    s32 messageFileId;
    s32 nextState;

    context->mActorDataManage.DeleteAllData();
    context->mTextureDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
    context->mScenery->Release();
    context->mBlinkingMessage.mFlags &= ~(DEMO_MESSAGE_KEEP_PLANES | 1);
    context->mBlinkingMessage.mFlags &= ~DEMO_MESSAGE_SHOWN;
    GX_ResetBankForTex();
    GX_SetBankForTex(VRAM_BANK_A);
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(VRAM_BANK_B);
    context->mShowsLowerHalf = FALSE;
    context->mFlags = context->mFlags & ~DEMO_FLAG_DUAL_CAPTURE;
    context->LoadMessageFile(MESSAGE_FILE_FIELD_SYSTEM);
    context->LoadMessageFile(MESSAGE_FILE_NEW_GAME);
    gMessageWindow.Init(3, MESSAGE_SOUND_SET_COMMON, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG3,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2 |
                           GX_BLEND_PLANEMASK_BG3 | GX_BLEND_PLANEMASK_BD,
                       0x1d, 2);
    BOOL hasFailed = FALSE;
    *(vu16 *) HW_BG_PLTT = hasFailed;
    *(vu16 *) HW_DB_BG_PLTT = hasFailed;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GX_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    GXS_SetVisiblePlane(0);
    messageWindow = &gMessageWindow;
    if (context->mIsErase == TRUE) {
        hasFailed = TRUE;
    } else if (context->mIsReadError == TRUE) {
        hasFailed = TRUE;
    } else if (context->mSaveState == DEMO_SAVE_SECOND_ERROR) {
        context->StartBackup(1, TRUE, hasFailed);
        if (context->mBackupError != BACKUP_ERROR_NONE) {
            hasFailed = TRUE;
        } else {
            context->mSaveState = DEMO_SAVE_SECOND_EMPTY;
            messageIndex = 0xe;
        }
    } else {
        context->StartBackup(hasFailed, TRUE, hasFailed);
        if (context->mBackupError != BACKUP_ERROR_NONE) {
            hasFailed = TRUE;
        } else {
            context->StartBackup(0, FALSE, FALSE);
            if (context->mBackupError != BACKUP_ERROR_NONE) {
                if (context->mIsReadError == TRUE) {
                    hasFailed = TRUE;
                } else {
                    context->StartBackup(0, TRUE, FALSE);
                    if (context->mBackupError != BACKUP_ERROR_NONE) {
                        hasFailed = TRUE;
                    } else {
                        context->mSaveState = hasFailed;
                        messageIndex = 0x10;
                    }
                }
            } else {
                context->mSaveState = DEMO_SAVE_LOADED;
                messageIndex = 0xf;
            }
        }
    }
    if (hasFailed == TRUE) {
        if (context->mIsErase == TRUE) {
            messageFileId = MESSAGE_FILE_FIELD_SYSTEM;
            messageIndex = 0x39;
        } else {
            messageFileId = MESSAGE_FILE_NEW_GAME;
            messageIndex = 0xd;
        }
        nextState = DEMO_ERROR_STATE_STOPPED;
    } else {
        messageFileId = MESSAGE_FILE_NEW_GAME;
        nextState = DEMO_ERROR_STATE_WAIT_INPUT;
    }
    mFadedInState = nextState;
    messageWindow->StartMessage(messageFileId, messageIndex, 0, 1, 0, TRUE, 1, FALSE);
    gScreenFaders.StartFadeIn(0, 8, FADE_COLOR_LAST);
    gScreenFaders.StartFadeIn(1, 8, FADE_COLOR_LAST);
    mState = DEMO_ERROR_STATE_FADE_IN;
}

void CDemoErrorState::Proc(CDemoContext *contextParam, s32 frames) {
    CDemoContext *context = contextParam;
    s32 state;
    BOOL isBackupPending;

    state = mState;
    switch (state) {
        case DEMO_ERROR_STATE_FADE_IN:
            if (gScreenFaders.IsFading(0) == FALSE) {
                mState = mFadedInState;
            }
            break;
        case DEMO_ERROR_STATE_WAIT_INPUT:
            isBackupPending = (context->mFlags & DEMO_FLAG_BACKUP_PENDING) != 0;
            if (isBackupPending == FALSE && gMessageWindow.IsMessageActive() == FALSE &&
                PlaySoundIfInputPressed(context, 9) == TRUE) {
                gScreenFaders.StartFadeOut(0, 8, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 8, FADE_COLOR_BLACK);
                mState = DEMO_ERROR_STATE_FADE_OUT;
            }
            break;
        case DEMO_ERROR_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                context->mBackground.LoadBg();
                context->mNextState = DEMO_STATE_SIGN;
            }
            break;
    }
    gMessageWindow.Update();
}

void CDemoErrorState::Leave(CDemoContext *context) {
    ReleaseResources(context);
}

void CDemoErrorState::Draw() {
    gMessageWindow.Draw();
}

void CDemoErrorState::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
}

void CDemoErrorState::ReleaseResources(CDemoContext *context) {
    context->mActorDataManage.DeleteAllData();
    context->mTextureDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
    context->mScenery->Release();
    gMessageWindow.ReleaseMessageWindow();
}

CDemoErrorState gDemoErrorState;
