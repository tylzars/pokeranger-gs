#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "registers.h"
#include "main/code_02009e6c.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "code_0207331c.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02001000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "ov028/code_020d8888.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020d9310.h"
#include "code_020744a4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_02023f64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "ov028/code_020dab74.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/scene_ids.h"
#include "main/code_02005188.h"

CDemoContinueState::CDemoContinueState() {}

void CDemoContinueState::func_v0(CDemoContext *contextParam) {
    CDemoContext *context = contextParam;
    CDemoColorFilter *colorFilter;

    GX_ResetBankForTex();
    GX_SetBankForTex(1);
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(2);
    colorFilter = &context->mColorFilter;
    colorFilter->mDraws[1].mColor = colorFilter->mDraws[0].mColor = 0;
    colorFilter->StartFade(0, 0, 0, 0x10000);
    gMessageWindow.Init(3, 0, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
    context->mBlinkingMessage.mFlags =
        (context->mBlinkingMessage.mFlags | DEMO_MESSAGE_KEEP_PLANES) & ~(DEMO_MESSAGE_SHOWN | 1);
    context->mFlags = context->mFlags | (DEMO_FLAG_STREAM | DEMO_FLAG_LOOP_SOUND);
    gScreenFaders.StartFadeIn(0, 8, 0);
    gScreenFaders.StartFadeIn(1, 8, 0);
    mChoiceFlags = 0;
    mStateFrames = 0;
    mShowsMessageWindow = TRUE;
    mState = DEMO_CONTINUE_STATE_FADE_IN;
}

void CDemoContinueState::func_v1(CDemoContext *context, s32 frames) {
    s32 state __attribute__((aligned(4)));
    class MessageWindow *messageWindow;
    BOOL isBackupPending;

    state = mState;
    messageWindow = &gMessageWindow;
    switch (state) {
        case DEMO_CONTINUE_STATE_FADE_IN:
            if (gScreenFaders.IsFading(0) == FALSE) {
                messageWindow->StartMessage(0x10000e8, 0xb, 0, 1, 0, TRUE, 1, FALSE);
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
                    messageWindow->StartMessage(0x10000e8, 0x13, 0, 1, 0, TRUE, 1, FALSE);
                    mState = DEMO_CONTINUE_STATE_ANSWER_MESSAGE;
                } else {
                    messageWindow->StartMessage(0x10000e8, 0xc, 0, 1, 0, TRUE, 1, FALSE);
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
                    messageWindow->StartMessage(0x10000e8, 0xb, 0, 1, 0, TRUE, 1, FALSE);
                    mState = DEMO_CONTINUE_STATE_QUESTION;
                }
            }
            break;
        case DEMO_CONTINUE_STATE_FADE_OUT:
            context->mFlags = context->mFlags & ~DEMO_FLAG_STREAM & ~DEMO_FLAG_LOOP_SOUND;
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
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

void CDemoContinueState::func_v5(CDemoContext *context) {
    ReleaseResources(context);
}

void CDemoContinueState::func_v3() {
    if (mShowsMessageWindow == FALSE) {
        return;
    }
    gMessageWindow.Draw();
}

void CDemoContinueState::func_v4() {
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
