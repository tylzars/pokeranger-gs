#include "ov030/code_020d4640_ov030.h"
#include "Menu/MessageBannerDropUpdate.h"
#include "Sign/SignMemoScene.h"
#include "graphics_hardware_startup.h"
#include "gx_inlines.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_0201c000.h"
#include "cache_flush_and_invalidate.h"
#include "processor_copy_and_fill_loops.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"

CSignMemoRegisterState gSignMemoRegisterState;

CSignMemoRegisterState::CSignMemoRegisterState() {}

void CSignMemoRegisterState::Enter(CSignMemoContext *context) {
    CActor *actor;

    CSignMemoInputState::Enter(context);
    context->mSignIndex = gSaveData.GetSaveValue(SAVE_VALUE_REGISTERED_SIGN);
    gSaveData.SetSaveValue(SAVE_VALUE_SIGN_MODE, gSignMemoParamTable.GetSignMode(context->mSignIndex));
    actor = mActorManage.GetActor(1);
    actor->Disable();
    LoadBackgrounds();
    GXS_SetVisiblePlane(GX_PLANEMASK_BG1);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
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
            GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1);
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
            GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
            GXS_SetVisiblePlane(GX_PLANEMASK_OBJ);
            fader->StartFadeIn(0, 0xf, FADE_COLOR_WHITE);
            fader->StartFadeIn(1, 0xf, FADE_COLOR_WHITE);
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
                gMessageWindow.StartMessage(MESSAGE_FILE_SIGN_MEMO, MSG_SIGN_MEMO_REGISTERED, 0, 1, 0, TRUE, 1, FALSE);
            } else {
                gMessageWindow.StartMessage(MESSAGE_FILE_SIGN_MEMO, MSG_SIGN_MEMO_CELEBI_REGISTERED, 0, 1, 0, TRUE, 1,
                                            FALSE);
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
            (fader)->StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            (fader)->StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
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
    bgFiles.LoadFile(&bgFiles.mCharFile, FILE_SIGN_MEMO_DETAIL_CHARS, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_SIGN_MEMO_DETAIL_PALETTE, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_SIGN_MEMO_DETAIL_SCREEN, NULL);
    DC_StoreAll();
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x84;
    bgFiles.mBg = BG_SUB_1;
    bgFileId = gSignMemoParamTable.GetBgFileId(gSignMemoContextObject.mSignIndex);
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
