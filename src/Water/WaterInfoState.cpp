#include "Water/WaterInfoState.h"
#include "Menu/MenuManager.h"
#include "Water/WaterContext.h"
#include "font_string_width_call.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CWaterInfoState gWaterInfoState;

CWaterInfoState::CWaterInfoState() {}

void CWaterInfoState::Enter(CWaterContext *context) {
    class MessageFiles *messageFiles;
    const char *message;

    context->mEnableFlags = 0;
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0);
    mActor.SetData(context->mActorDataManage.FindOrLoadData(
                       FILE_WATER_INFO_ACTOR, 0xffff, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0),
                   NULL);
    mActor.Enable();
    context->mBackground.Reset();
    context->LoadMessageFile(MESSAGE_FILE_SIGN_INPUT);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, TEXT_PALETTE_FILE_GRAY);
    mTexts[0].SetupBg(BG_MAIN_1, 2, 5);
    mTexts[0].InitBoxes(1);
    mTexts[0].InitBox(0, 0x20, 0xc, 0, 0xa, 1, 0, 0, 0xf, FONT_FILE_14, 0);
    mTexts[1].SetupBg(BG_MAIN_2, 4, 6);
    mTexts[1].InitBoxes(1);
    mTexts[1].InitBox(0, 0xc, 0x18, 6, 0, 1, 0, 0, 0xf, FONT_FILE_14_OTHER, 0);
    gFonts.FindFont(FONT_FILE_14_OTHER);
    messageFiles = &gMessageFiles;
    if (context->mProgress == WATER_PROGRESS_START) {
        message = messageFiles->GetMessage(MESSAGE_FILE_SIGN_INPUT, MSG_SIGN_INPUT_HOLD_VERTICALLY);
        mTexts[0].PrintText(0, 0x80, 0x40, TEXT_GRAY_COLOR_DARK, message, 1);
        message = messageFiles->GetMessage(MESSAGE_FILE_SIGN_INPUT, MSG_SIGN_INPUT_HOLD_VERTICALLY_SECOND_LINE);
        mTexts[0].PrintText(0, 0x80, 0x50, TEXT_GRAY_COLOR_DARK, message, 1);
        PrintCenteredMessage(1, 0x60, MSG_SIGN_INPUT_ONCE_READY);
        PrintCenteredMessage(1, 0x50, MSG_SIGN_INPUT_ONCE_READY_SECOND_LINE);
        mActor.SetAnim(WATER_INFO_ANIM_START, 0);
        mActor.SetPositionXY(0x50000, 0x80000);
        GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1);
        mNextVisiblePlanes = GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2;
    } else {
        message = messageFiles->GetMessage(MESSAGE_FILE_SIGN_INPUT, MSG_SIGN_INPUT_ONCE_READY);
        mTexts[0].PrintText(0, 0x80, 0, TEXT_GRAY_COLOR_DARK, message, 1);
        message = messageFiles->GetMessage(MESSAGE_FILE_SIGN_INPUT, MSG_SIGN_INPUT_ONCE_READY_SECOND_LINE);
        mTexts[0].PrintText(0, 0x80, 0x10, TEXT_GRAY_COLOR_DARK, message, 1);
        PrintCenteredMessage(1, 0x20, MSG_SIGN_INPUT_HOLD_HORIZONTALLY);
        PrintCenteredMessage(1, 0x10, MSG_SIGN_INPUT_HOLD_HORIZONTALLY_SECOND_LINE);
        mActor.SetAnim(WATER_INFO_ANIM_CLEAR, 0);
        mActor.SetPositionXY(0x60000, 0x70000);
        GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2);
        mNextVisiblePlanes = GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1;
    }
    *(vu16 *) HW_BG_PLTT = 0;
    mWaitFrames = 0;
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_LAST);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_LAST);
    mState = WATER_INFO_STATE_FADE_IN;
}

void CWaterInfoState::Proc(CWaterContext *context, s32 frames) {
    CTouchPanel *touchPanel;
    s32 state;
    s32 waitFrames;
    CActor *actor;
    s32 unused;
    CActor *updatedActor;

    touchPanel = gTouchInput.GetTouchPanel();
    gKeyInput.GetPadKey();
    state = mState;
    switch (state) {
        case WATER_INFO_STATE_FADE_IN:
            if (gScreenFaders.IsFading(0) == FALSE) {
                mWaitFrames = 0;
                mState = WATER_INFO_STATE_SHOW_ACTOR;
            }
            break;
        case WATER_INFO_STATE_SHOW_ACTOR:
            waitFrames = mWaitFrames + 1;
            mWaitFrames = waitFrames;
            if (waitFrames > 0x78) {
                actor = &mActor;
                actor->Disable();
                GX_SetVisiblePlane(mNextVisiblePlanes);
                mState = WATER_INFO_STATE_WAIT_TOUCH;
            }
            break;
        case WATER_INFO_STATE_WAIT_TOUCH:
            if (touchPanel->mPressed != 0) {
                gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
                if (context->mProgress != WATER_PROGRESS_START) {
                    mState = WATER_INFO_STATE_START_FADE_OUT;
                } else {
                    mWaitFrames = 0;
                    GX_SetVisiblePlane(GX_PLANEMASK_BG3);
                    mState = WATER_INFO_STATE_SHOW_INFO_TEXT;
                }
            }
            break;
        case WATER_INFO_STATE_SHOW_INFO_TEXT:
            if (mWaitFrames < 0x12c) {
                mWaitFrames++;
                if (touchPanel->mPressed == 0) {
                    break;
                }
                gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
            }
            mState = WATER_INFO_STATE_START_FADE_OUT;
            break;
        case WATER_INFO_STATE_START_FADE_OUT:
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = WATER_INFO_STATE_FADE_OUT;
            break;
        case WATER_INFO_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                if (context->mProgress == WATER_PROGRESS_START) {
                    GX_SetVisiblePlane(GX_PLANEMASK_BG0);
                    GXS_SetVisiblePlane(GX_PLANEMASK_BG3);
                    context->mNextState = WATER_STATE_EVENT;
                } else if (context->mNextSceneId < 0) {
                    context->mNextSceneId = SCENE_ID_SKY_TO_FIELD;
                }
            }
            break;
    }
    updatedActor = &mActor;
    updatedActor->Update(1);
}

void CWaterInfoState::Leave(CWaterContext *context) {
    mTexts[0].Release();
    mTexts[1].Release();
}

void CWaterInfoState::Draw() {
    CActor *actor;

    if (mActor.mEnabled == 0) {
        return;
    }
    actor = &mActor;
    actor->Draw();
}

s32 GetWaterCenteredTextY(CWaterInfoState *unused, NNSG2dFont *font, const char *text) {
    s32 width;

    return 0x60 - ((width = NNSi_G2dFontGetStringWidth(font, 0, (const u8 *) text, NULL)) % 2 + width / 2);
}

void CWaterInfoState::PrintCenteredMessage(s32 textIndex, s32 x, s32 messageIndex) {
    NNSG2dFont *font;
    const char *message;
    CBGText *text;

    font = gFonts.FindFont(FONT_FILE_14_OTHER);
    message = gMessageFiles.GetMessage(MESSAGE_FILE_SIGN_INPUT, messageIndex);
    text = &mTexts[textIndex];
    text->PrintText(0, x, GetWaterCenteredTextY(this, font, message), TEXT_GRAY_COLOR_DARK, message, 0);
}
