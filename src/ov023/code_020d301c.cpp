#include "ov023/code_020d26bc.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "ov003/code_021018e4.h"
#include "ov023/code_020d0d98.h"
#include "code_0206ac44.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "ov003/code_020edb9c.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "message_files.h"

CWaterGameOverState::CWaterGameOverState() {}

void CWaterGameOverState::Enter(CWaterContext *contextArg) {
    CWaterContext *context = contextArg;
    NNSG2dFont *font;
    const char *message;
    s32 width;
    const char *secondMessage;
    s32 secondWidth;

    context->mEnableFlags = 0;
    context->mBackground.Reset();
    context->LoadMessageFile(MESSAGE_FILE_SIGN_INPUT);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, TEXT_PALETTE_FILE_GRAY);
    *(vu16 *) HW_BG_PLTT = 0;
    mText.SetupBg(2, 4, 6);
    mText.InitBoxes(1);
    mText.InitBox(0, 4, 0x18, 0xe, 0, 1, 1, 2, 0xf, FONT_FILE_14_OTHER, 0);
    font = gFonts.FindFont(FONT_FILE_14_OTHER);
    message = gMessageFiles.GetMessage(MESSAGE_FILE_SIGN_INPUT, 0xe);
    width = NNSi_G2dFontGetStringWidth(font, 1, (const u8 *) message, NULL);
    mText.PrintText(0, 0x20, 0x60 - (width / 2 + width % 2), 1, message, 0);
    secondMessage = gMessageFiles.GetMessage(MESSAGE_FILE_SIGN_INPUT, 0xf);
    secondWidth = NNSi_G2dFontGetStringWidth(font, 1, (const u8 *) secondMessage, NULL);
    mText.PrintText(0, 0x10, 0x60 - (secondWidth / 2 + secondWidth % 2), 1, secondMessage, 0);
    GX_SetVisiblePlane(4);
    GXS_SetVisiblePlane(1);
    gSoundManager.LoadSeqGroupOtherTwin(GRP_BGM_GAMEOVER);
    gSoundManager.StartSeq(SEQ_BGM_GAMEOVER, 0);
    gScreenFaders.StartFadeIn(0, 0x1e, 0);
    gScreenFaders.StartFadeIn(1, 0x1e, 0);
    mState = WATER_GAME_OVER_STATE_FADE_IN;
}

void CWaterGameOverState::Proc(CWaterContext *context, s32 frames) {
    s32 state;
    s32 waitFrames;

    state = mState;
    switch (state) {
        case WATER_GAME_OVER_STATE_FADE_IN:
            if (gScreenFaders.IsFading(0) != FALSE) {
                return;
            }
            mWaitFrames = 0;
            mState = WATER_GAME_OVER_STATE_WAIT;
            break;
        case WATER_GAME_OVER_STATE_WAIT:
            waitFrames = mWaitFrames + 1;
            mWaitFrames = waitFrames;
            if (waitFrames < 0xb4) {
                return;
            }
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mState = WATER_GAME_OVER_STATE_FADE_OUT;
            break;
        case WATER_GAME_OVER_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) != FALSE) {
                return;
            }
            if (context->mNextSceneId < 0) {
                context->mNextSceneId = SCENE_ID_RETRY;
            }
            break;
    }
}

void CWaterGameOverState::Leave(CWaterContext *context) {
    mText.Release();
}

void CWaterGameOverState::Draw() {}

CWaterGameOverState gWaterGameOverState;
