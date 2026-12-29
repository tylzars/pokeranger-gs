#include "Water/WaterInfoState.h"
#include "Menu/MenuManager.h"
#include "Water/WaterContext.h"
#include "font_string_width_call.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "sound_ids.h"
#include "message_files.h"
#include "message_ids.h"
#include "text_colors.h"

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
    mText.SetupBg(BG_MAIN_2, 4, 6);
    mText.InitBoxes(1);
    mText.InitBox(0, 4, 0x18, 0xe, 0, 1, 1, 2, 0xf, FONT_FILE_14_OTHER, 0);
    font = gFonts.FindFont(FONT_FILE_14_OTHER);
    message = gMessageFiles.GetMessage(MESSAGE_FILE_SIGN_INPUT, MSG_SIGN_INPUT_YOUR_STYLER);
    width = NNSi_G2dFontGetStringWidth(font, 1, (const u8 *) message, NULL);
    mText.PrintText(0, 0x20, 0x60 - (width / 2 + width % 2), TEXT_GRAY_COLOR_DARK, message, 0);
    secondMessage = gMessageFiles.GetMessage(MESSAGE_FILE_SIGN_INPUT, MSG_SIGN_INPUT_BROKE);
    secondWidth = NNSi_G2dFontGetStringWidth(font, 1, (const u8 *) secondMessage, NULL);
    mText.PrintText(0, 0x10, 0x60 - (secondWidth / 2 + secondWidth % 2), TEXT_GRAY_COLOR_DARK, secondMessage, 0);
    GX_SetVisiblePlane(GX_PLANEMASK_BG2);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0);
    gSoundManager.LoadSeqGroupOtherTwin(GRP_BGM_GAMEOVER);
    gSoundManager.StartSeq(SEQ_BGM_GAMEOVER, 0);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_LAST);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_LAST);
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
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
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
