#include "unk_plain_types.h"
#include "ov030/code_020d226c.h"
#include "code_02069274.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d1840.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "mi_memory.h"
#include "main/code_02028e3c.h"
#include "main/code_0201d5ac.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "ov030/code_020d2ed4.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02001000.h"
#include "ov003/code_020d18d8.h"
#include "code_020744a4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0201d73c.h"
#include "main/code_0205c43c.h"
#include "code_0206cc18.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "graphics_hardware_startup.h"
#include "main/code_0201fd68.h"
#include "ov007/code_020d0b1c.h"
#include "ov002/code_021160d8.h"
#include "main/code_0203e000.h"
#include "ov030/code_020d3a38_ov030.h"
#include "code_02079c48.h"
#include "main/code_02010000.h"
#include "main/code_0201c000.h"
#include "main/code_02022000.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0201ab68.h"
#include "main/code_0205f000.h"
#include "main/code_02008470.h"
#include "registers.h"

CSignMemoNewState::CSignMemoNewState() {}

void CSignMemoNewState::Enter(CSignMemoContext *context) {
    CSignMemoNewState *self = this;
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubOBJ(8);
    GXS_SetVisiblePlane(0x10);
    self->CSignMemoInputState::Enter(context);
    gSaveData.SetSaveValue(0xf, 0);
    gScreenFaders.StartFadeIn(0, 0xf, 1);
    gScreenFaders.StartFadeIn(1, 0xf, 1);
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
            GX_SetVisiblePlane(0x7);
            GX_ResetBankForSubOBJ();
            GX_SetBankForLCDC(8);
            self->mCaptureFlags |= 1;
            self->mState = SIGN_MEMO_STEP_CAPTURE;
            return;
        case SIGN_MEMO_STEP_CAPTURE:
            isCapturing = (self->mCaptureFlags & 1) != 0;
            if (isCapturing != FALSE) {
                return;
            }
            GX_SetBankForSubOBJ(8);
            actor = self->mActorManage.GetActor(1);
            actor->Disable();
            self->ShowPokemonActor();
            self->mSignRecognizer->DiscardStroke();
            GX_SetVisiblePlane(0x19);
            GXS_SetVisiblePlane(0x10);
            fader->StartFadeIn(0, 0xf, 2);
            fader->StartFadeIn(1, 0xf, 2);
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
                gMessageWindow.StartMessage(0x1000104, 0x23, 0, 1, 0, TRUE, 1, FALSE);
            } else {
                gMessageWindow.StartMessage(0x1000104, 0x24, 0, 1, 0, TRUE, 1, FALSE);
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
            (fader)->StartFadeOut(0, 0xf, 1);
            (fader)->StartFadeOut(1, 0xf, 1);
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
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0x259b, NULL);
    DC_StoreAll();
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UnloadScreenFile();
}

void CSignMemoNewState::PrintResultTexts() {
    MessageFiles *messageFiles = &gMessageFiles;
    CBGText *text;
    const void *message;

    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xe, 0x1000117);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, 0x1000116);
    text = new CBGText();
    text->SetupBg(2, 6, 3);
    text->InitBoxes(1);
    text->InitBox(0, 0x20, 2, 0, 0x16, 1, -1, 0, 0xe, 0x1000115, 0);
    message =
        messageFiles->GetMessage(0x1000104, gSignMemoParamTable.GetMessageIndex(gSignMemoContextObject.mSignIndex));
    text->PrintText(0, 0x80, 0, 1, message, 1);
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
