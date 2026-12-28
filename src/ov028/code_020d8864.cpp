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
#include "main/code_02005188.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020edb9c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020dab74.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

CDemoSignState::CDemoSignState() {}

void CDemoSignState::Enter(CDemoContext *contextParam) {
    CDemoContext *context = contextParam;
    CDemoColorFilter *colorFilter;
    s32 backupError;

    context->mEnableFlags = DEMO_ENABLE_OBJECTS;
    colorFilter = &context->mColorFilter;
    colorFilter->mDraws[0].mColor = 0;
    colorFilter->mDraws[1].mColor = 0;
    colorFilter->StartFade(0x1f, 0x1f, 0, 0x10000);
    if (gScreenFaders.GetBrightness(0) != 0) {
        gScreenFaders.StartFadeIn(0, 1, 0);
    }
    if (gScreenFaders.GetBrightness(1) != 0) {
        gScreenFaders.StartFadeIn(1, 0x1e, 0);
    }
    mNeedsVramSetup = TRUE;
    context->mBlinkingMessage.mFlags =
        (context->mBlinkingMessage.mFlags | (DEMO_MESSAGE_SHOWN | 1)) & ~DEMO_MESSAGE_KEEP_PLANES;
    context->mCamera.mView.mPos.mX = 0x80000;
    context->mCamera.mView.mPos.mY = 0x60000;
    CTutorialManage *tutorial = &gTutorialManage;
    tutorial->Setup();
    mLine.Reset();
    context->mShowsLowerHalf = FALSE;
    context->mFlags = context->mFlags & ~DEMO_FLAG_DUAL_CAPTURE;
    context->mScriptPlayer.StartFunction((s8 *) "sign_scene");
    mState = DEMO_SIGN_STATE_SCRIPT;
    if (context->mSaveState != DEMO_SAVE_SECOND_EMPTY) {
        return;
    }
    context->StartBackup(0, FALSE, FALSE);
    backupError = context->mBackupError;
    switch (backupError) {
        case BACKUP_ERROR_NONE:
            context->mSaveState = DEMO_SAVE_LOADED;
            break;
        case BACKUP_ERROR_NO_SAVE:
            context->mSaveState = DEMO_SAVE_EMPTY;
            break;
        default:
            gScreenFaders.StartFadeOut(0, 1, 1);
            gScreenFaders.StartFadeOut(1, 1, 1);
            context->mSaveState = DEMO_SAVE_ERROR;
            mState = DEMO_SIGN_STATE_LOAD_ERROR;
            break;
    }
}

void CDemoSignState::Proc(CDemoContext *contextParam, s32 frames) {
    CDemoContext *context = contextParam;
    s32 state;

    CTutorialManage *tutorial = &gTutorialManage;
    tutorial->UpdateActors(frames);
    if (((*&gTutorialManage).mFlags & TUTORIAL_FLAG_EMULATING) != 0) {
        mLine.Update(frames);
    }
    state = mState;
    switch (state) {
        default:
            if (state == DEMO_SIGN_STATE_LOAD_ERROR) {
                context->mNextState = DEMO_STATE_ERROR;
            }
            break;
        case DEMO_SIGN_STATE_SCRIPT:
            if (context->mScriptPlayer.Update() == 2) {
                context->mNextState = DEMO_STATE_WATER;
                return;
            }
            if (PlaySoundIfInputPressed(context, 0x2fff) != TRUE) {
                return;
            }
            gSoundManager.StopSeqArc(SE_MEN_SIGN_LINE01, 0);
            gScreenFaders.StartFadeOut(0, 4, 2);
            gScreenFaders.StartFadeOut(1, 4, 2);
            mState = DEMO_SIGN_STATE_FADE_OUT;
            break;
        case DEMO_SIGN_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                context->mNextState = DEMO_STATE_TITLE;
            }
            break;
    }
}

void CDemoSignState::Leave(CDemoContext *context) {
    gTutorialManage.ReleaseTutorial();
    context->mActorDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
}

void CDemoSignState::Draw() {
    ((CTutorialManage *) &gTutorialManage)->Draw();
    mLine.Draw();
}

void CDemoSignState::UpdateAfterVBlank() {
    if (mNeedsVramSetup == FALSE) {
        return;
    }
    mNeedsVramSetup = FALSE;
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(VRAM_BANK_G);
    GX_ResetBankForTex();
    GX_SetBankForTex(VRAM_BANK_A | VRAM_BANK_B);
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GX_SetVisiblePlane(0x1);
    GXS_SetVisiblePlane(0x11);
    GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
    reg_G2_BG2OFS = 0;
    ((vu16 *) HW_BG_PLTT)[0] = 0;
    ((vu16 *) HW_DB_BG_PLTT)[0] = 0;
}

CDemoSignState gDemoSignState;
