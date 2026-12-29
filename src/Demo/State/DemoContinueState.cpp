#include "gx_inlines.h"
#include "graphics_hardware_startup.h"
#include "Demo/State/DemoMenuStates.h"
#include "background_screen_and_character_addresses.h"
#include "Message/MessageWindow.h"
#include "Scene/scene_ids.h"
#include "Save/BackupTwoStageSave.h"
#include "message_files.h"
#include "message_ids.h"

CDemoContinueState::CDemoContinueState() {}

void CDemoContinueState::Enter(CDemoContext *contextParam) {
    CDemoContext *context = contextParam;
    CDemoColorFilter *colorFilter;

    GX_ResetBankForTex();
    GX_SetBankForTex(VRAM_BANK_A);
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(VRAM_BANK_B);
    colorFilter = &context->mColorFilter;
    colorFilter->mDraws[1].mColor = colorFilter->mDraws[0].mColor = 0;
    colorFilter->StartFade(0, 0, 0, 0x10000);
    gMessageWindow.Init(3, MESSAGE_SOUND_SET_COMMON, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG3,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2 |
                           GX_BLEND_PLANEMASK_BG3 | GX_BLEND_PLANEMASK_BD,
                       0x1d, 2);
    context->mBlinkingMessage.mFlags =
        (context->mBlinkingMessage.mFlags | DEMO_MESSAGE_KEEP_PLANES) & ~(DEMO_MESSAGE_SHOWN | 1);
    context->mFlags = context->mFlags | (DEMO_FLAG_STREAM | DEMO_FLAG_LOOP_SOUND);
    gScreenFaders.StartFadeIn(0, 8, FADE_COLOR_LAST);
    gScreenFaders.StartFadeIn(1, 8, FADE_COLOR_LAST);
    mChoiceFlags = 0;
    mStateFrames = 0;
    mShowsMessageWindow = TRUE;
    mState = DEMO_CONTINUE_STATE_FADE_IN;
}

void CDemoContinueState::Proc(CDemoContext *context, s32 frames) {
    s32 state __attribute__((aligned(4)));
    class MessageWindow *messageWindow;
    BOOL isBackupPending;

    state = mState;
    messageWindow = &gMessageWindow;
    switch (state) {
        case DEMO_CONTINUE_STATE_FADE_IN:
            if (gScreenFaders.IsFading(0) == FALSE) {
                messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_ASK_RESUME, 0, 1, 0, TRUE, 1, FALSE);
                mState = DEMO_CONTINUE_STATE_QUESTION;
            }
            break;
        case DEMO_CONTINUE_STATE_QUESTION:
            if (messageWindow->IsMessageActive() == FALSE) {
                mState = DEMO_CONTINUE_STATE_RESTART_CHOICE;
            }
            break;
        case DEMO_CONTINUE_STATE_RESTART_CHOICE:
            if (messageWindow->UpdateChoice() == 0) {
                if (messageWindow->GetChoice() == MESSAGE_CHOICE_LEFT) {
                    mChoiceFlags = mChoiceFlags | (DEMO_CONTINUE_CHOICE_DISCARD_SAVE | DEMO_CONTINUE_CHOICE_RESTART);
                    messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_READING_QUICKSAVE, 0, 1, 0, TRUE, 1,
                                                FALSE);
                    mState = DEMO_CONTINUE_STATE_ANSWER_MESSAGE;
                } else {
                    messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_ASK_LOSE_QUICKSAVE, 0, 1, 0, TRUE,
                                                1, FALSE);
                    mState = DEMO_CONTINUE_STATE_DISCARD_CHOICE;
                }
            }
            break;
        case DEMO_CONTINUE_STATE_ANSWER_MESSAGE:
            if (messageWindow->IsMessageActive() == FALSE) {
                mState = DEMO_CONTINUE_STATE_FADE_OUT;
            }
            break;
        case DEMO_CONTINUE_STATE_DISCARD_CHOICE:
            if (messageWindow->IsMessageActive() == FALSE && messageWindow->UpdateChoice() == 0) {
                if (messageWindow->GetChoice() == MESSAGE_CHOICE_LEFT) {
                    mChoiceFlags = mChoiceFlags | DEMO_CONTINUE_CHOICE_DISCARD_SAVE;
                    context->mSaveState = DEMO_SAVE_SECOND_EMPTY;
                    mState = DEMO_CONTINUE_STATE_FADE_OUT;
                } else {
                    messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_ASK_RESUME, 0, 1, 0, TRUE, 1,
                                                FALSE);
                    mState = DEMO_CONTINUE_STATE_QUESTION;
                }
            }
            break;
        case DEMO_CONTINUE_STATE_FADE_OUT:
            context->mFlags = context->mFlags & ~DEMO_FLAG_STREAM & ~DEMO_FLAG_LOOP_SOUND;
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = DEMO_CONTINUE_STATE_RELEASE;
            break;
        case DEMO_CONTINUE_STATE_RELEASE:
            if (gScreenFaders.IsFading(0) == FALSE) {
                if ((mChoiceFlags & DEMO_CONTINUE_CHOICE_DISCARD_SAVE) != 0) {
                    context->StartBackup(1, TRUE, TRUE);
                }
                context->mBlinkingMessage.mFlags =
                    context->mBlinkingMessage.mFlags & ~(DEMO_MESSAGE_KEEP_PLANES | 1) & ~DEMO_MESSAGE_SHOWN;
                GX_SetVisiblePlane(0);
                ReleaseResources(context);
                mStateFrames = 0;
                mState = DEMO_CONTINUE_STATE_WAIT_BACKUP;
            }
            break;
        case DEMO_CONTINUE_STATE_WAIT_BACKUP:
            mStateFrames = mStateFrames + 1;
            isBackupPending = (context->mFlags & DEMO_FLAG_BACKUP_PENDING) != 0;
            if (isBackupPending == FALSE && mStateFrames > 1) {
                if ((mChoiceFlags & DEMO_CONTINUE_CHOICE_RESTART) != 0) {
                    if (context->mBackupError != BACKUP_ERROR_NONE) {
                        context->mNextState = DEMO_STATE_ERROR;
                    } else if (context->mNextSceneId < 0) {
                        context->mNextSceneId = SCENE_ID_DOWNLOAD_MISSION_RESTART;
                    }
                } else {
                    context->mNextState = DEMO_STATE_SIGN;
                }
            }
            break;
    }
    gMessageWindow.Update();
}

void CDemoContinueState::Leave(CDemoContext *context) {
    ReleaseResources(context);
}

void CDemoContinueState::Draw() {
    if (mShowsMessageWindow == FALSE) {
        return;
    }
    gMessageWindow.Draw();
}

void CDemoContinueState::UpdateAfterVBlank() {
    u32 lowerPlanes;
    u32 upperPlanes;

    if (mShowsMessageWindow == FALSE) {
        return;
    }
    gMessageWindow.ArrangeText();
    reg_G2_BG2OFS = 0x100;
    reg_G2_BG3OFS = 0;
    if (gCurrentDemoContext->mShowsLowerHalf != FALSE) {
        lowerPlanes = GX_GetVisiblePlane();
        GX_SetVisiblePlane(lowerPlanes & ~0x18 | 4);
        return;
    }
    upperPlanes = GX_GetVisiblePlane();
    GX_SetVisiblePlane(upperPlanes & ~4 | 0x18);
}

void CDemoContinueState::ReleaseResources(CDemoContext *context) {
    context->mActorDataManage.DeleteAllData();
    context->mTextureDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
    context->mScenery->Release();
    gMessageWindow.ReleaseMessageWindow();
    mShowsMessageWindow = FALSE;
}

CDemoContinueState gDemoContinueState;
