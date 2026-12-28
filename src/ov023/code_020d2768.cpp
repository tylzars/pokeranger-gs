#include "ov023/code_020d26bc.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "ov003/code_021018e4.h"
#include "ov023/code_020d0d98.h"
#include "code_0206ac44.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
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

CWaterInfoState gWaterInfoState;

CWaterInfoState::CWaterInfoState() {}

void CWaterInfoState::Enter(CWaterContext *context) {
    class MessageFiles *messageFiles;
    const char *message;

    context->mEnableFlags = 0;
    GXS_SetVisiblePlane(1);
    mActor.SetData(context->mActorDataManage.FindOrLoadData(0x2511, 0xffff, 5, 0, 0, 0, 0, 0, 0), NULL);
    mActor.Enable();
    context->mBackground.Reset();
    context->LoadMessageFile(MESSAGE_FILE_SIGN_INPUT);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, TEXT_PALETTE_FILE_GRAY);
    mTexts[0].SetupBg(1, 2, 5);
    mTexts[0].InitBoxes(1);
    mTexts[0].InitBox(0, 0x20, 0xc, 0, 0xa, 1, 0, 0, 0xf, FONT_FILE_14, 0);
    mTexts[1].SetupBg(2, 4, 6);
    mTexts[1].InitBoxes(1);
    mTexts[1].InitBox(0, 0xc, 0x18, 6, 0, 1, 0, 0, 0xf, FONT_FILE_14_OTHER, 0);
    gFonts.FindFont(FONT_FILE_14_OTHER);
    messageFiles = &gMessageFiles;
    if (context->mProgress == WATER_PROGRESS_START) {
        message = messageFiles->GetMessage(MESSAGE_FILE_SIGN_INPUT, 1);
        mTexts[0].PrintText(0, 0x80, 0x40, 1, message, 1);
        message = messageFiles->GetMessage(MESSAGE_FILE_SIGN_INPUT, 2);
        mTexts[0].PrintText(0, 0x80, 0x50, 1, message, 1);
        PrintCenteredMessage(1, 0x60, 5);
        PrintCenteredMessage(1, 0x50, 6);
        mActor.SetAnim(2, 0);
        mActor.SetPositionXY(0x50000, 0x80000);
        GX_SetVisiblePlane(3);
        mNextVisiblePlanes = 5;
    } else {
        message = messageFiles->GetMessage(MESSAGE_FILE_SIGN_INPUT, 5);
        mTexts[0].PrintText(0, 0x80, 0, 1, message, 1);
        message = messageFiles->GetMessage(MESSAGE_FILE_SIGN_INPUT, 6);
        mTexts[0].PrintText(0, 0x80, 0x10, 1, message, 1);
        PrintCenteredMessage(1, 0x20, 3);
        PrintCenteredMessage(1, 0x10, 4);
        mActor.SetAnim(1, 0);
        mActor.SetPositionXY(0x60000, 0x70000);
        GX_SetVisiblePlane(5);
        mNextVisiblePlanes = 3;
    }
    *(vu16 *) HW_BG_PLTT = 0;
    mWaitFrames = 0;
    gScreenFaders.StartFadeIn(0, 0x1e, 0);
    gScreenFaders.StartFadeIn(1, 0x1e, 0);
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
                    GX_SetVisiblePlane(8);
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
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mState = WATER_INFO_STATE_FADE_OUT;
            break;
        case WATER_INFO_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                if (context->mProgress == WATER_PROGRESS_START) {
                    GX_SetVisiblePlane(1);
                    GXS_SetVisiblePlane(8);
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
    text->PrintText(0, x, GetWaterCenteredTextY(this, font, message), 1, message, 0);
}
