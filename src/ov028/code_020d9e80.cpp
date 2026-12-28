#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "gx_inlines.h"
#include "graphics_hardware_startup.h"
#include "ov028/code_020d9e90.h"
#include "code_020744a4.h"
#include "main/code_0201c000.h"
#include "main/code_02006ae4.h"
#include "main/code_02005188.h"
#include "main/code_020023ac.h"
#include "main/code_02007794.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020edb9c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020dab74.h"
#include "code_02074a94.h"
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
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
    BOOL hasFailed = FALSE;
    *(vu16 *) HW_BG_PLTT = hasFailed;
    *(vu16 *) HW_DB_BG_PLTT = hasFailed;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GX_SetVisiblePlane(0x18);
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
    gScreenFaders.StartFadeIn(0, 8, 0);
    gScreenFaders.StartFadeIn(1, 8, 0);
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
                gScreenFaders.StartFadeOut(0, 8, 1);
                gScreenFaders.StartFadeOut(1, 8, 1);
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
