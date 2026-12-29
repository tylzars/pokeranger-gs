#include "Menu/MenuManager.h"
#include "Menu/MessageBannerDropUpdate.h"
#include "Sign/SignMemoScene.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "gx_inlines.h"
#include "graphics_hardware_startup.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_0201c000.h"
#include "cache_flush_and_invalidate.h"
#include "processor_copy_and_fill_loops.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"
#include "text_colors.h"

CSignMemoNewState::CSignMemoNewState() {}

void CSignMemoNewState::Enter(CSignMemoContext *context) {
    CSignMemoNewState *self = this;
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubOBJ(VRAM_BANK_D);
    GXS_SetVisiblePlane(GX_PLANEMASK_OBJ);
    self->CSignMemoInputState::Enter(context);
    gSaveData.SetSaveValue(SAVE_VALUE_SIGN_MODE, 0);
    gScreenFaders.StartFadeIn(0, 0xf, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0xf, FADE_COLOR_BLACK);
    self->mState = SIGN_MEMO_STEP_FADE_IN;
}

CSignMemoNewState gSignMemoNewState;

void CSignMemoNewState::Proc(CSignMemoContext *context, s32 elapsed) {
    CSignMemoNewState *self = this;
    CSignMemoContext *memoContext = context;
    class ScreenFaders *fader;
    s32 stepOrNextState;
    s32 isFading;
    s32 pointCount;
    s32 unused5;
    BOOL isCapturing;
    CActor *actor;
    s32 isStillFading;
    s32 pokemonId;
    BOOL isMessageActive;
    CTouchPanel *touch;
    CPadKey *padKey;
    s32 isPressedA;

    fader = &gScreenFaders;
    self->CSignMemoInputState::Proc(memoContext, elapsed);
    stepOrNextState = self->mState;
    switch (stepOrNextState) {
        case SIGN_MEMO_STEP_SHOW_RESULT:
            isFading = fader->IsFading(0);
            if (isFading != 0) {
                return;
            }
            memoContext->mSignIndex = self->mSignIndex;
            gFieldCaptureLine.StorePoints(mSignIndex, 0);
            SelectNewSlot();
            pointCount = gFieldCaptureLine.mPointCount;
            MIi_CpuCopy32(gFieldCaptureLine.mPoints, &self->mLine.mPoints, pointCount << 3);
            self->mLine.mPointCount = pointCount;
            self->mLine.RefreshCenterOffset();
            self->LoadResultScreenMap();
            self->PrintResultTexts();
            GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2);
            GX_ResetBankForSubOBJ();
            GX_SetBankForLCDC(VRAM_BANK_D);
            self->mCaptureFlags |= 1;
            self->mState = SIGN_MEMO_STEP_CAPTURE;
            return;
        case SIGN_MEMO_STEP_CAPTURE:
            isCapturing = (self->mCaptureFlags & 1) != 0;
            if (isCapturing != FALSE) {
                return;
            }
            GX_SetBankForSubOBJ(VRAM_BANK_D);
            actor = self->mActorManage.GetActor(1);
            actor->Disable();
            self->ShowPokemonActor();
            self->mSignRecognizer->DiscardStroke();
            GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
            GXS_SetVisiblePlane(GX_PLANEMASK_OBJ);
            fader->StartFadeIn(0, 0xf, FADE_COLOR_WHITE);
            fader->StartFadeIn(1, 0xf, FADE_COLOR_WHITE);
            self->mState = SIGN_MEMO_STEP_RESULT_FADE_IN;
            return;
        case SIGN_MEMO_STEP_RESULT_FADE_IN:
            isStillFading = fader->IsFading(0);
            if (isStillFading != 0) {
                return;
            }
            pokemonId = gSignMemoParamTable.GetPokemonId(memoContext->mSignIndex);
            if (pokemonId > 0) {
                gMessageWindow.SetMessageParam(0, (gPokeParamTable.GetEntry(pokemonId))->mBrowserNumber);
                gMessageWindow.StartMessage(MESSAGE_FILE_SIGN_MEMO, MSG_SIGN_MEMO_REGISTERED, 0, 1, 0, TRUE, 1, FALSE);
            } else {
                gMessageWindow.StartMessage(MESSAGE_FILE_SIGN_MEMO, MSG_SIGN_MEMO_CELEBI_REGISTERED, 0, 1, 0, TRUE, 1,
                                            FALSE);
            }
            self->mState = SIGN_MEMO_STEP_RESULT_MESSAGE;
            return;
        case SIGN_MEMO_STEP_RESULT_MESSAGE:
            isMessageActive = gMessageWindow.IsMessageActive();
            if (isMessageActive != FALSE) {
                return;
            }
            touch = gTouchInput.GetTouchPanel();
            padKey = gKeyInput.GetPadKey();
            if (touch->mPressed == 0 && (isPressedA = (u16) (padKey->mPressed & PAD_KEY_A)) == 0) {
                return;
            }
            gMessageWindow.CloseMessageWindow();
            (fader)->StartFadeOut(0, 0xf, FADE_COLOR_BLACK);
            (fader)->StartFadeOut(1, 0xf, FADE_COLOR_BLACK);
            self->mState = SIGN_MEMO_STEP_EXIT;
            return;
        case SIGN_MEMO_STEP_EXIT:
            stepOrNextState = fader->IsFading(0);
            if (stepOrNextState == 0) {
                stepOrNextState = SIGN_MEMO_STATE_LIST;
                memoContext->mNextState = stepOrNextState;
            }
            break;
    }
}

BOOL CSignMemoNewState::IsAcceptedSign(CSignMemoContext *context) {
    CSignMemoNewState *self = this;
    s32 signIndex;
    BOOL isSaved;

    self->mSignRecognizer->GetScore();
    signIndex = self->mSignIndex;
    isSaved = gSaveData.GetBlock()->mDrawnLineLengths[signIndex] != 0;
    if (isSaved == FALSE && gSignMemoParamTable.GetPokemonId(signIndex) >= 0) {
        return TRUE;
    }
    return FALSE;
}

void CSignMemoNewState::Draw() {
    CSignMemoInputState::Draw();
}

void CSignMemoNewState::LoadResultScreenMap() {
    struct BgFiles bgFiles;
    bgFiles.mBg = 1;
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_SIGN_MEMO_DETAIL_SCREEN, NULL);
    DC_StoreAll();
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UnloadScreenFile();
}

void CSignMemoNewState::PrintResultTexts() {
    MessageFiles *messageFiles = &gMessageFiles;
    CBGText *text;
    const void *message;

    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xe, TEXT_PALETTE_FILE_WHITE);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, TEXT_PALETTE_FILE_GRAY);
    text = new CBGText();
    text->SetupBg(BG_MAIN_2, 6, 3);
    text->InitBoxes(1);
    text->InitBox(0, 0x20, 2, 0, 0x16, 1, -1, 0, 0xe, FONT_FILE_15, 0);
    message = messageFiles->GetMessage(MESSAGE_FILE_SIGN_MEMO,
                                       gSignMemoParamTable.GetMessageIndex(gSignMemoContextObject.mSignIndex));
    text->PrintText(0, 0x80, 0, TEXT_COLOR_WHITE, message, 1);
    delete text;
}

void CSignMemoNewState::SelectNewSlot() {
    CSignMemoContext *context;
    s32 count;
    s32 i;
    BOOL isSaved;
    s32 scroll;

    count = 0;
    context = &gSignMemoContextObject;
    for (i = 0; i < 0x1f; i++) {
        isSaved = gSaveData.GetBlock()->mDrawnLineLengths[i] != 0;
        if (isSaved == TRUE && gSignMemoParamTable.GetPokemonId(i) >= 0) {
            count++;
        }
    }
    scroll = context->mScroll;
    context->mSelectedIndex = count;
    if (count - (scroll * 0x4) >= 8) {
        context->mScroll = scroll + 1;
    }
}
