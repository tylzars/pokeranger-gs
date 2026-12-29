#include "ov030/code_020d0b7c_ov030.h"
#include "ov007/code_020d0b1c.h"
#include "Sign/SignMemoScene.h"
#include "graphics_hardware_startup.h"
#include "main/code_0201c000.h"
#include "Menu/MenuManager.h"
#include "gx_inlines.h"
#include "cache_flush_and_invalidate.h"
#include "processor_copy_and_fill_loops.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "message_ids.h"
#include "text_colors.h"

CSignMemoOverwriteState gSignMemoOverwriteState;

CSignMemoOverwriteState::CSignMemoOverwriteState() {}

void CSignMemoOverwriteState::Enter(CSignMemoContext *context) {
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubOBJ(VRAM_BANK_D);
    GXS_SetVisiblePlane(GX_PLANEMASK_OBJ);
    CSignMemoInputState::Enter(context);
    mCaptureBank = SIGN_CAPTURE_BLOCK_VRAM_C;
    gSaveData.SetSaveValue(SAVE_VALUE_SIGN_MODE, gSignMemoParamTable.GetSignMode(context->mSignIndex));
    gScreenFaders.StartFadeIn(0, 0xf, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0xf, FADE_COLOR_BLACK);
    mState = SIGN_MEMO_STEP_FADE_IN;
}

void CSignMemoOverwriteState::Proc(CSignMemoContext *context, s32 elapsed) {
    ScreenFaders *fader = &gScreenFaders;
    s32 pointCount;
    s32 choice;

    CSignMemoInputState::Proc(context, elapsed);
    switch (mState) {
        case 0:
        case SIGN_MEMO_STEP_FADE_IN:
        case SIGN_MEMO_STEP_INTRO:
        case SIGN_MEMO_STEP_DRAW:
        case SIGN_MEMO_STEP_ACCEPTED:
            break;
        case SIGN_MEMO_STEP_SHOW_RESULT:
            if (fader->IsFading(0) != 0) {
                return;
            }
            pointCount = gFieldCaptureLine.mPointCount;
            MIi_CpuCopy32(gFieldCaptureLine.mPoints, mLine.mPoints, pointCount * 8);
            mLine.mPointCount = pointCount;
            mLine.RefreshCenterOffset();
            LoadResultScreenMap();
            PrintResultTexts();
            GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2);
            GX_ResetBankForSubBG();
            GX_SetBankForLCDC(VRAM_BANK_C);
            mCaptureFlags |= 1;
            mState = SIGN_MEMO_STEP_CAPTURE;
            break;
        case SIGN_MEMO_STEP_CAPTURE: {
            BOOL isCapturing = (mCaptureFlags & 1) != 0;
            if (isCapturing != FALSE) {
                return;
            }
            GX_SetBankForSubBG(VRAM_BANK_C);
            (mActorManage.GetActor(1))->Disable();
            GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
            GXS_SetVisiblePlane(GX_PLANEMASK_BG2);
            gFieldCaptureLine.mColor = COLOR15_WHITE;
            fader->StartFadeIn(0, 0xf, FADE_COLOR_BLACK);
            fader->StartFadeIn(1, 0xf, FADE_COLOR_BLACK);
            mState = SIGN_MEMO_STEP_RESULT_FADE_IN;
            break;
        }
        case SIGN_MEMO_STEP_RESULT_FADE_IN:
            if (fader->IsFading(0) != 0) {
                return;
            }
            gMessageWindow.StartMessage(MESSAGE_FILE_SIGN_MEMO, MSG_SIGN_MEMO_ASK_OVERWRITE, 0, 1, 0, TRUE, 1, FALSE);
            mState = SIGN_MEMO_STEP_RESULT_MESSAGE;
            break;
        case SIGN_MEMO_STEP_RESULT_MESSAGE:
            if (gMessageWindow.IsMessageActive() != 0) {
                return;
            }
            if (gMessageWindow.UpdateChoice() != 0) {
                return;
            }
            choice = gMessageWindow.GetChoice();
            if (choice == 0) {
                return;
            }
            gMessageWindow.CloseMessageWindow();
            if (choice == MESSAGE_CHOICE_LEFT) {
                gFieldCaptureLine.StorePoints(context->mSignIndex, 1);
                fader->StartFadeOut(0, 0xf, FADE_COLOR_BLACK);
                fader->StartFadeOut(1, 0xf, FADE_COLOR_BLACK);
                mState = SIGN_MEMO_STEP_EXIT;
            } else {
                fader->StartFadeOut(0, 0xf, FADE_COLOR_BLACK);
                fader->StartFadeOut(1, 0xf, FADE_COLOR_BLACK);
                mState = SIGN_MEMO_STEP_RESTART;
            }
            break;
        case SIGN_MEMO_STEP_RESTART:
            if (fader->IsFading(0) != 0) {
                return;
            }
            GXS_SetVisiblePlane(GX_PLANEMASK_OBJ);
            mSignRecognizer->DiscardStroke();
            (mActorManage.GetActor(1))->Enable();
            fader->StartFadeIn(0, 0xf, FADE_COLOR_BLACK);
            fader->StartFadeIn(1, 0xf, FADE_COLOR_BLACK);
            mState = SIGN_MEMO_STEP_FADE_IN;
            break;
        case SIGN_MEMO_STEP_EXIT:
            if (fader->IsFading(0) == 0) {
                context->mNextState = SIGN_MEMO_STATE_LIST;
            }
            break;
    }
}

BOOL CSignMemoOverwriteState::IsAcceptedSign(CSignMemoContext *context) {
    mSignRecognizer->GetScore();
    return mSignIndex == context->mSignIndex;
}

void CSignMemoOverwriteState::Draw() {
    BOOL isPending;

    isPending = (mCaptureFlags & 1) != 0;
    if (isPending == TRUE) {
        mOldLine.Draw();
    }
    CSignMemoInputState::Draw();
}

void CSignMemoOverwriteState::InitLines(CSignMemoContext *context) {
    struct ActorData *lineData;
    s32 signIndex;

    lineData = context->mActorDataManage.FindOrLoadData(
        FILE_FIELD_CAPTURE_LINE_ACTOR, 0xff, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
    mOldLine.Reset();
    mOldLine.SetData(lineData);
    mOldLine.mScale = 0x666;
    mOldLine.mPositionX = 0x40000;
    mOldLine.mPositionY = 0x67000;
    signIndex = context->mSignIndex;
    mOldLine.UnpackPoints(gSaveData.GetBlock()->mDrawnLinePoints[signIndex],
                          gSaveData.GetBlock()->mDrawnLineLengths[signIndex]);
    mOldLine.RefreshCenterOffset();
    mLine.Reset();
    mLine.SetData(lineData);
    mLine.mScale = 0x666;
    mLine.mPositionX = 0xc0000;
    mLine.mPositionY = 0x67000;
}

void CSignMemoOverwriteState::LoadResultScreenMap() {
    struct BgFiles bgFiles;
    bgFiles.mBg = 1;
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_SIGN_MEMO_OVERWRITE_SCREEN, NULL);
    DC_StoreAll();
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UnloadScreenFile();
}

void CSignMemoOverwriteState::PrintResultTexts() {
    MessageFiles *messageFiles;
    CBGText *text;
    const void *signMessage;
    const void *newCaption;
    const void *oldCaption;

    messageFiles = &gMessageFiles;
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xe, TEXT_PALETTE_FILE_WHITE);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, TEXT_PALETTE_FILE_GRAY);
    text = new CBGText();
    text->SetupBg(BG_MAIN_2, 6, 3);
    text->InitBoxes(1);
    text->InitBox(0, 0x20, 2, 0, 0x16, 1, -1, 0, 0xe, FONT_FILE_15, 0);
    signMessage = messageFiles->GetMessage(MESSAGE_FILE_SIGN_MEMO,
                                           gSignMemoParamTable.GetMessageIndex(gSignMemoContextObject.mSignIndex));
    text->PrintText(0, 0x80, 0, TEXT_COLOR_WHITE, signMessage, 1);
    text->InitBox(0, 0x10, 2, 0x10, 5, 0x41, -1, 0, 0xe, FONT_FILE_15, 0);
    newCaption = messageFiles->GetMessage(MESSAGE_FILE_SIGN_MEMO, MSG_SIGN_MEMO_NEW_ONE);
    text->PrintText(0, 0x40, 2, TEXT_COLOR_WHITE, newCaption, 1);
    text->InitBox(0, 0x10, 2, 0, 5, 0x61, -1, 0, 0xe, FONT_FILE_15, 0);
    oldCaption = messageFiles->GetMessage(MESSAGE_FILE_SIGN_MEMO, MSG_SIGN_MEMO_OLD_ONE);
    text->PrintText(0, 0x40, 2, TEXT_COLOR_WHITE, oldCaption, 1);
    delete text;
}
