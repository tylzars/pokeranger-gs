#include "unk_plain_types.h"
#include "ov030/code_020d3a38_ov030.h"
#include "ov030/code_020d00c0_ov030.h"
#include "main/code_02000b98.h"
#include "graphics_hardware_startup.h"
#include "code_02079c48.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_0201c000.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02022000.h"
#include "main/code_0203e000.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d226c.h"
#include "ov030/code_020d2ed4.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "main/code_0201ab68.h"
#include "main/code_0200148c.h"
#include "main/code_020218b4.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_0205c43c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0200e724.h"
#include "main/code_0205f000.h"
#include "main/code_02001000.h"
#include "main/code_02016094.h"
#include "gx_inlines.h"
#include "main/code_0200ab40.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02006ae4.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0205b768.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "main/code_02008470.h"

CSignMemoOverwriteState gSignMemoOverwriteState;

CSignMemoOverwriteState::CSignMemoOverwriteState() {}

void CSignMemoOverwriteState::Enter(CSignMemoContext *context) {
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubOBJ(8);
    GXS_SetVisiblePlane(0x10);
    CSignMemoInputState::Enter(context);
    mCaptureBank = 2;
    gSaveData.SetSaveValue(0xf, gSignMemoParamTable.GetSignMode(context->mSignIndex));
    gScreenFaders.StartFadeIn(0, 0xf, 1);
    gScreenFaders.StartFadeIn(1, 0xf, 1);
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
            GX_SetVisiblePlane(0x7);
            GX_ResetBankForSubBG();
            GX_SetBankForLCDC(4);
            mCaptureFlags |= 1;
            mState = SIGN_MEMO_STEP_CAPTURE;
            break;
        case SIGN_MEMO_STEP_CAPTURE: {
            s32 isCapturing = (mCaptureFlags & 1) != 0;
            if (isCapturing != 0) {
                return;
            }
            GX_SetBankForSubBG(4);
            (mActorManage.GetActor(1))->Disable();
            GX_SetVisiblePlane(0x19);
            GXS_SetVisiblePlane(0x4);
            gFieldCaptureLine.mColor = 0x7fff;
            fader->StartFadeIn(0, 0xf, 1);
            fader->StartFadeIn(1, 0xf, 1);
            mState = SIGN_MEMO_STEP_RESULT_FADE_IN;
            break;
        }
        case SIGN_MEMO_STEP_RESULT_FADE_IN:
            if (fader->IsFading(0) != 0) {
                return;
            }
            gMessageWindow.StartMessage(0x1000104, 0x22, 0, 1, 0, TRUE, 1, FALSE);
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
                fader->StartFadeOut(0, 0xf, 1);
                fader->StartFadeOut(1, 0xf, 1);
                mState = SIGN_MEMO_STEP_EXIT;
            } else {
                fader->StartFadeOut(0, 0xf, 1);
                fader->StartFadeOut(1, 0xf, 1);
                mState = SIGN_MEMO_STEP_RESTART;
            }
            break;
        case SIGN_MEMO_STEP_RESTART:
            if (fader->IsFading(0) != 0) {
                return;
            }
            GXS_SetVisiblePlane(0x10);
            mSignRecognizer->DiscardStroke();
            (mActorManage.GetActor(1))->Enable();
            fader->StartFadeIn(0, 0xf, 1);
            fader->StartFadeIn(1, 0xf, 1);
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
    s32 isPending;

    isPending = (mCaptureFlags & 1) != 0;
    if (isPending == 1) {
        mOldLine.Draw();
    }
    CSignMemoInputState::Draw();
}

void CSignMemoOverwriteState::InitLines(CSignMemoContext *context) {
    struct ActorData *lineData;
    s32 signIndex;

    lineData = context->mActorDataManage.FindOrLoadData(0x1900, 0xff, 5, 0, 0, 0, 0, 0, 0);
    mOldLine.Reset();
    mOldLine.SetData(lineData);
    mOldLine.mScale = 0x666;
    mOldLine.mPositionX = 0x40000;
    mOldLine.mPositionY = 0x67000;
    signIndex = context->mSignIndex;
    mOldLine.UnpackPoints(gSaveData.GetSaveValue_inline()->mDrawnLinePoints[signIndex],
                          gSaveData.GetSaveValue_inline()->mDrawnLineLengths[signIndex]);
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
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0x259c, NULL);
    DC_StoreAll();
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UnloadScreenFile();
}

void CSignMemoOverwriteState::PrintResultTexts() {
    MessageFiles *messageFiles;
    CBGText *text;
    const void *signMessage;
    const void *oldCaption;
    const void *newCaption;

    messageFiles = &gMessageFiles;
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xe, 0x1000117);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, 0x1000116);
    text = new CBGText();
    text->SetupBg(2, 6, 3);
    text->InitBoxes(1);
    text->InitBox(0, 0x20, 2, 0, 0x16, 1, -1, 0, 0xe, 0x1000115, 0);
    signMessage =
        messageFiles->GetMessage(0x1000104, gSignMemoParamTable.GetMessageIndex((*&gSignMemoContextObject).mSignIndex));
    text->PrintText(0, 0x80, 0, 1, signMessage, 1);
    text->InitBox(0, 0x10, 2, 0x10, 5, 0x41, -1, 0, 0xe, 0x1000115, 0);
    oldCaption = messageFiles->GetMessage(0x1000104, 0x27);
    text->PrintText(0, 0x40, 2, 1, oldCaption, 1);
    text->InitBox(0, 0x10, 2, 0, 5, 0x61, -1, 0, 0xe, 0x1000115, 0);
    newCaption = messageFiles->GetMessage(0x1000104, 0x2a);
    text->PrintText(0, 0x40, 2, 1, newCaption, 1);
    delete text;
}
