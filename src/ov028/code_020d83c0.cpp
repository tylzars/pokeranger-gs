#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "main/code_02009e6c.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "code_0207331c.h"
#include "main/code_0200148c.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "gx_inlines.h"
#include "main/code_02005188.h"
#include "main/code_02001000.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "ov003/code_020edb9c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d4e70.h"
#include "cache_flush_and_invalidate.h"
#include "code_02074a94.h"

CDemoLogoState::CDemoLogoState() {}

void CDemoLogoState::Enter(CDemoContext *context) {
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

void CDemoLogoState::Proc(CDemoContext *contextParam, s32 frames) {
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

void CDemoLogoState::Leave(CDemoContext *context) {}

void CDemoLogoState::Draw() {}

void CDemoLogoState::UpdateAfterVBlank() {}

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
