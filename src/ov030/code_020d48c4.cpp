#include "ov030/code_020d4640_ov030.h"
#include "main/code_0201f814.h"
#include "main/code_02006ae4.h"
#include "ov030/code_020d00c0_ov030.h"
#include "graphics_hardware_startup.h"
#include "gx_inlines.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_0201c000.h"
#include "main/code_0201e2f0.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "ov027/code_020db65c_types.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "cache_flush_and_invalidate.h"
#include "code_02074a94.h"
#include "code_02079c48.h"
#include "code_02081844.h"
#include "message_files.h"

CSignMemoRegisterState gSignMemoRegisterState;

CSignMemoRegisterState::CSignMemoRegisterState() {}

void CSignMemoRegisterState::Enter(CSignMemoContext *context) {
    CActor *actor;

    CSignMemoInputState::Enter(context);
    context->mSignIndex = gSaveData.GetSaveValue(0x1d);
    gSaveData.SetSaveValue(0xf, gSignMemoParamTable.GetSignMode(context->mSignIndex));
    actor = mActorManage.GetActor(1);
    actor->Disable();
    LoadBackgrounds();
    GXS_SetVisiblePlane(2);
    gScreenFaders.StartFadeIn(0, 0x1e, 1);
    gScreenFaders.StartFadeIn(1, 0x1e, 1);
}

void CSignMemoRegisterState::Proc(CSignMemoContext *context, s32 elapsed) {
    class ScreenFaders *fader;
    s32 stepOrNextScene;
    s32 isFading;
    s32 pointCount;
    s32 newFlags;
    BOOL isCapturing;
    CActor *actor;
    s32 isStillFading;
    s32 pokemonId;
    BOOL isMessageActive;
    CTouchPanel *touch;
    CPadKey *padKey;
    s32 isPressedA;
    s32 isFadingOut;
    s32 prevSceneId;

    fader = &gScreenFaders;
    CSignMemoInputState::Proc((context), elapsed);
    stepOrNextScene = mState;
    switch (stepOrNextScene) {
        case SIGN_MEMO_STEP_SHOW_RESULT:
            isFading = fader->IsFading(0);
            if (isFading != 0) {
                return;
            }
            gFieldCaptureLine.StorePoints(context->mSignIndex, 0);
            pointCount = gFieldCaptureLine.mPointCount;
            MIi_CpuCopy32(gFieldCaptureLine.mPoints, mLine.mPoints, pointCount << 3);
            mLine.mPointCount = pointCount;
            mLine.RefreshCenterOffset();
            GX_SetVisiblePlane(3);
            GX_ResetBankForSubOBJ();
            GX_SetBankForLCDC(VRAM_BANK_D);
            newFlags = mCaptureFlags | 1;
            mCaptureFlags = newFlags;
            mState = SIGN_MEMO_STEP_CAPTURE;
            return;
        case SIGN_MEMO_STEP_CAPTURE:
            isCapturing = (mCaptureFlags & 1) != 0;
            if (isCapturing != FALSE) {
                return;
            }
            GX_SetBankForSubOBJ(VRAM_BANK_D);
            actor = mActorManage.GetActor(1);
            actor->Disable();
            ShowPokemonActor();
            mSignRecognizer->DiscardStroke();
            GX_SetVisiblePlane(0x19);
            GXS_SetVisiblePlane(0x10);
            fader->StartFadeIn(0, 0xf, 2);
            fader->StartFadeIn(1, 0xf, 2);
            mState = SIGN_MEMO_STEP_RESULT_FADE_IN;
            return;
        case SIGN_MEMO_STEP_RESULT_FADE_IN:
            isStillFading = fader->IsFading(0);
            if (isStillFading != 0) {
                return;
            }
            pokemonId = gSignMemoParamTable.GetPokemonId(context->mSignIndex);
            if (pokemonId > 0) {
                gMessageWindow.SetMessageParam(0, (gPokeParamTable.GetEntry(pokemonId))->mBrowserNumber);
                gMessageWindow.StartMessage(MESSAGE_FILE_SIGN_MEMO, 0x23, 0, 1, 0, TRUE, 1, FALSE);
            } else {
                gMessageWindow.StartMessage(MESSAGE_FILE_SIGN_MEMO, 0x24, 0, 1, 0, TRUE, 1, FALSE);
            }
            mState = SIGN_MEMO_STEP_RESULT_MESSAGE;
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
            (fader)->StartFadeOut(0, 0x1e, 1);
            (fader)->StartFadeOut(1, 0x1e, 1);
            mState = SIGN_MEMO_STEP_EXIT;
            return;
        case SIGN_MEMO_STEP_EXIT:
            isFadingOut = fader->IsFading(0);
            if (isFadingOut != 0) {
                return;
            }
            gSoundManager.StopSeq(0x14);
            stepOrNextScene = context->mNextSceneId;
            prevSceneId = context->mPrevSceneId;
            if (stepOrNextScene < 0) {
                context->mNextSceneId = prevSceneId;
            }
            break;
    }
}

BOOL CSignMemoRegisterState::IsAcceptedSign(CSignMemoContext *context) {
    mSignRecognizer->GetScore();
    return mSignIndex == context->mSignIndex;
}

void CSignMemoRegisterState::Draw() {
    CSignMemoInputState::Draw();
}

void CSignMemoRegisterState::LoadBackgrounds() {
    s32 bgFileId;

    struct BgFiles bgFiles;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 4;
    bgFiles.mBg = 1;
    bgFiles.LoadFile(&bgFiles.mCharFile, 0x2599, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, 0x259a, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0x259b, NULL);
    DC_StoreAll();
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x84;
    bgFiles.mBg = 5;
    bgFileId = gSignMemoParamTable.GetBgFileId((*&gSignMemoContextObject).mSignIndex);
    if (bgFileId > 0) {
        bgFiles.LoadFile(&bgFiles.mCharFile, bgFileId, NULL);
        bgFiles.LoadFile(&bgFiles.mPaletteFile, bgFileId + 1, NULL);
        bgFiles.LoadFile(&bgFiles.mScreenFile, bgFileId + 2, NULL);
        DC_StoreAll();
        bgFiles.UploadChars(0, 0, 0);
        bgFiles.UploadScreenMap(0, 0, 0);
        bgFiles.UploadPalette(0, 0, 0);
    }
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
}
