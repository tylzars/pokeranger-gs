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

CDemoLogoState::CDemoLogoState() {}

void CDemoLogoState::func_v0(CDemoContext *context) {
    s32 fadeMode;

    LoadLogoBg(1, 0x2566, FALSE);
    LoadLogoBg(1, 0x2563, TRUE);
    *(vu16 *) HW_BG_PLTT = 0x7fff;
    context->mShowsLowerHalf = FALSE;
    context->mFlags = context->mFlags & ~DEMO_FLAG_DUAL_CAPTURE;
    GXS_SetVisiblePlane(0x2);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GX_SetVisiblePlane(0x3);
    context->StartBackup(1, FALSE, TRUE);
    fadeMode = GetMasterBrightnessValue(&reg_GX_MASTER_BRIGHT) > 0 ? 2 : 1;
    gScreenFaders.StartFadeIn(0, 0x1e, fadeMode);
    gScreenFaders.StartFadeIn(1, 0x1e, fadeMode);
    mState = DEMO_LOGO_STATE_FADE_IN;
}

void CDemoLogoState::func_v1(CDemoContext *contextParam, s32 frames) {
    CDemoContext *context = contextParam;
    BOOL isSkipped;
    s32 state;
    s32 waitFrames;
    s32 secondWaitFrames;
    s32 brightness;
    s32 fadeFrames;
    BOOL isBackupPending;
    s32 backupError;
    CTouchPanel *panel;

    u32 enterState = mState;
    if (enterState < DEMO_LOGO_STATE_START_EXIT) {
        panel = &gTouchInput.mDirect;
        isSkipped = FALSE;
        if ((u16) (gKeyInput.mPad.mPressed & 0x2fff) != 0) {
            isSkipped = TRUE;
        } else if (panel->mPressed != 0) {
            isSkipped = TRUE;
        }
        if (enterState == DEMO_LOGO_STATE_FADE_IN || (enterState == DEMO_LOGO_STATE_WAIT && mStateFrames < 0xa)) {
            isSkipped = FALSE;
        }
        if (isSkipped == TRUE) {
            mState = DEMO_LOGO_STATE_START_EXIT;
        }
    }
    state = mState;
    switch (state) {
        case 0:
            break;
        case DEMO_LOGO_STATE_FADE_IN:
            if (gScreenFaders.IsFading(0) != FALSE) {
                return;
            }
            mStateFrames = 0;
            mState = DEMO_LOGO_STATE_WAIT;
            break;
        case DEMO_LOGO_STATE_WAIT:
            waitFrames = mStateFrames + 1;
            mStateFrames = waitFrames;
            if (waitFrames < 0x78) {
                return;
            }
            gScreenFaders.StartFadeOut(0, 0x1e, 2);
            gScreenFaders.StartFadeOut(1, 0x1e, 2);
            mState = DEMO_LOGO_STATE_FADE_OUT;
            break;
        case DEMO_LOGO_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) != FALSE) {
                return;
            }
            gScreenFaders.StartFadeIn(0, 0x1e, 0);
            gScreenFaders.StartFadeIn(1, 0x1e, 0);
            LoadLogoBg(1, 0x2569, TRUE);
            GX_SetVisiblePlane(0);
            mStateFrames = 0;
            mState = DEMO_LOGO_STATE_SECOND_FADE_IN;
            break;
        case DEMO_LOGO_STATE_SECOND_FADE_IN:
            if (gScreenFaders.IsFading(0) != FALSE) {
                return;
            }
            mStateFrames = 0;
            mState = DEMO_LOGO_STATE_SECOND_WAIT;
            break;
        case DEMO_LOGO_STATE_SECOND_WAIT:
            secondWaitFrames = mStateFrames + 1;
            mStateFrames = secondWaitFrames;
            if (secondWaitFrames >= 0x78) {
                mState = DEMO_LOGO_STATE_START_EXIT;
            }
            break;
        case DEMO_LOGO_STATE_START_EXIT:
            brightness = GetMasterBrightnessValue(&reg_GX_MASTER_BRIGHT);
            if (brightness < 0) {
                brightness = -brightness;
            }
            fadeFrames = 0x10 - brightness << 1;
            gScreenFaders.StartFadeOut(0, fadeFrames, 1);
            gScreenFaders.StartFadeOut(1, fadeFrames, 1);
            mState = DEMO_LOGO_STATE_EXIT;
            break;
        case DEMO_LOGO_STATE_EXIT:
            isBackupPending = (context->mFlags & DEMO_FLAG_BACKUP_PENDING) != 0;
            if (isBackupPending != FALSE) {
                return;
            }
            if (gScreenFaders.IsFading(0) != FALSE) {
                return;
            }
            backupError = context->mBackupError;
            switch (backupError) {
                case BACKUP_ERROR_NONE:
                    context->mSaveState = DEMO_SAVE_SECOND_LOADED;
                    break;
                case BACKUP_ERROR_NO_SAVE:
                    context->mSaveState = DEMO_SAVE_SECOND_EMPTY;
                    break;
                default:
                    context->mSaveState = DEMO_SAVE_SECOND_ERROR;
                    break;
            }
            if (context->mSaveState == DEMO_SAVE_SECOND_ERROR) {
                context->mNextState = DEMO_STATE_ERROR;
                return;
            }
            context->mBackground.LoadBg();
            context->mNextState = DEMO_STATE_SIGN;
            break;
    }
}

void CDemoLogoState::func_v5(CDemoContext *context) {}

void CDemoLogoState::func_v3() {}

void CDemoLogoState::func_v4() {}

void CDemoLogoState::LoadLogoBg(s32 bgIndex, s32 fileId, BOOL isSub) {
    struct BgFiles bgFiles;

    bgFiles.mBg = bgIndex | (isSub << 2);
    bgFiles.LoadFile(&bgFiles.mCharFile, fileId, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, fileId + 1, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, fileId + 2, NULL);
    DC_StoreAll();
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
}

CDemoLogoState gDemoLogoState;
