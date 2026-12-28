#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "main/code_02009e6c.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "ov028/code_020d8888.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "ov003/code_020edb9c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020dab74.h"
#include "code_02074a94.h"

// states of CDemoTitleState
#define DEMO_TITLE_STATE_SCRIPT 0
#define DEMO_TITLE_STATE_FADE_OUT 1
CDemoTitleState::CDemoTitleState() {}

static inline s32 GetVisiblePlaneMask() {
    return ((reg_GX_DISPCNT) & 0x1f00) >> 8;
}
static inline void SetVisiblePlaneMask(s32 planes) {
    (reg_GX_DISPCNT) = ((reg_GX_DISPCNT) & ~0x1f00) | (planes << 8);
}
static inline void RunNamedDemoFunction(CDemoContext *context, const char *name) {
    context->mScriptPlayer.RunFunction((s8 *) name);
}
void CDemoTitleState::Enter(CDemoContext *contextParam) {
    CDemoContext *context = contextParam;
    CDemoColorFilter *colorFilter;

    context->mEnableFlags = DEMO_ENABLE_ALL;
    context->mCamera.mView.mPos.mX = 0x80000;
    context->mCamera.mView.mPos.mY = 0x60000;
    context->mScenery->Setup();
    context->mBlinkingMessage.mFlags =
        (context->mBlinkingMessage.mFlags | (DEMO_MESSAGE_SHOWN | 1)) & ~DEMO_MESSAGE_KEEP_PLANES;
    context->mFlags = context->mFlags | DEMO_FLAG_DUAL_CAPTURE;
    SetVisiblePlaneMask((GetVisiblePlaneMask() | 3) & ~0x18);
    gScreenFaders.SetMaxBrightness(0);
    gScreenFaders.SetMaxBrightness(1);
    colorFilter = &context->mColorFilter;
    colorFilter->mDraws[1].mColor = colorFilter->mDraws[0].mColor = 0;
    colorFilter->StartFade(0, 0, 0, 0x10000);
    context->mFlags |= (DEMO_FLAG_STREAM | DEMO_FLAG_LOOP_SOUND);
    RunNamedDemoFunction(context, "init");
    context->mScriptPlayer.StartFunction((s8 *) "title_scene");
    mState = DEMO_TITLE_STATE_SCRIPT;
}

void CDemoTitleState::Proc(CDemoContext *contextParam, s32 frames) {
    CDemoContext *context = contextParam;
    s32 state;

    state = mState;
    switch (state) {
        case DEMO_TITLE_STATE_SCRIPT:
            if (context->mScriptPlayer.Update() == 2) {
                context->mFlags &= ~DEMO_FLAG_STREAM;
                context->mFlags &= ~DEMO_FLAG_LOOP_SOUND;
                ReleaseResources(context);
                context->mNextState = DEMO_STATE_SIGN;
                return;
            }
            if (PlaySoundIfInputPressed(context, 9) != TRUE) {
                return;
            }
            gScreenFaders.StartFadeOut(0, 8, 1);
            gScreenFaders.StartFadeOut(1, 8, 1);
            mState = DEMO_TITLE_STATE_FADE_OUT;
            break;
        case DEMO_TITLE_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) != FALSE) {
                return;
            }
            switch (context->mSaveState) {
                case DEMO_SAVE_SECOND_LOADED:
                    context->mNextState = DEMO_STATE_CONTINUE;
                    return;
            }
            context->mNextState = DEMO_STATE_MENU;
            break;
    }
}

void CDemoTitleState::Leave(CDemoContext *context) {}

void CDemoTitleState::Draw() {}

void CDemoTitleState::UpdateAfterVBlank() {}

void CDemoTitleState::ReleaseResources(CDemoContext *context) {
    context->mActorDataManage.DeleteAllData();
    context->mTextureDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
    context->mScenery->Release();
}

CDemoTitleState gDemoTitleState;
