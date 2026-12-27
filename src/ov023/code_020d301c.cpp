#include "ov023/code_020d26bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "main/code_0204f230.h"
#include "ov003/code_02108580.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "registers.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_0206ac44.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"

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
    context->LoadMessageFile(0x100010f);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, 0x1000116);
    *(vu16 *) HW_BG_PLTT = 0;
    mText.SetupBg(2, 4, 6);
    mText.InitBoxes(1);
    mText.InitBox(0, 4, 0x18, 0xe, 0, 1, 1, 2, 0xf, 0x1000114, 0);
    font = gFonts.FindFont(0x1000114);
    message = gMessageFiles.GetMessage(0x100010f, 0xe);
    width = NNSi_G2dFontGetStringWidth(font, 1, (const u8 *) message, NULL);
    mText.PrintText(0, 0x20, 0x60 - (width / 2 + width % 2), 1, message, 0);
    secondMessage = gMessageFiles.GetMessage(0x100010f, 0xf);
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
