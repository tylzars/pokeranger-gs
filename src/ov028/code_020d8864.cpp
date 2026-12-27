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
#include "main/code_02005188.h"

CDemoSignState::CDemoSignState() {}

void CDemoSignState::func_v0(CDemoContext *contextParam) {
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

void CDemoSignState::func_v1(CDemoContext *contextParam, s32 frames) {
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
            gSoundManager.StopSeqArc(0xed, 0);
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

void CDemoSignState::func_v5(CDemoContext *context) {
    gTutorialManage.ReleaseTutorial();
    context->mActorDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
}

void CDemoSignState::func_v3() {
    ((CTutorialManage *) &gTutorialManage)->Draw();
    mLine.Draw();
}

void CDemoSignState::func_v4() {
    if (mNeedsVramSetup == FALSE) {
        return;
    }
    mNeedsVramSetup = FALSE;
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(0x40);
    GX_ResetBankForTex();
    GX_SetBankForTex(3);
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GX_SetVisiblePlane(0x1);
    GXS_SetVisiblePlane(0x11);
    GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
    reg_G2_BG2OFS = 0;
    ((vu16 *) HW_BG_PLTT)[0] = 0;
    ((vu16 *) HW_DB_BG_PLTT)[0] = 0;
}

CDemoSignState gDemoSignState;
