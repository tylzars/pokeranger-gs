#include "unk_plain_types.h"
#include "registers.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_02102428.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02116654.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_0211a6a8.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

CSkyEventFlightState gSkyEventFlightState;

CSkyEventFlightState::CSkyEventFlightState() {}

void CSkyEventFlightState::Enter(CSkyContext *context) {
    CSkyContext *skyContext = context;
    SoundManager *sound;

    mPlayerControl.Init(&skyContext->mPlayer, gSkyCameras);
    sound = &gSoundManager;
    if (skyContext->mPlayer.mGaugeValue > 0) {
        if (skyContext->mEnableFlags == 0xf3) {
            sound->LoadSeqGroupOtherTwin(GRP_BGM_SKY_EVENT_01);
            sound->StartSeq(SEQ_BGM_SKY_EVENT_01, 0);
        }
        gSkyCaptureGroupTable.Reset();
    }
    mDrawSortKey = 0x1ff0;
    sound->ResetToCommonGroup();
    sound->LoadGroup(GRP_FLD_SKY);
    sound->SaveSecondHeapState();
    mState = SKY_EVENT_FLIGHT_STATE_START;
}

void CSkyEventFlightState::Proc(CSkyContext *context, s32 frames) {
    CSkyEventFlightState *state = this;
    CSkyContext *ctx = context;
    s32 currentState;
    CSkyGamePlayerControl *control;

    currentState = state->mState;
    switch (currentState) {
        case SKY_EVENT_FLIGHT_STATE_START:
            ctx->mEnableFlags = 0xfff;
            state->mState = SKY_EVENT_FLIGHT_STATE_FLY;
        case SKY_EVENT_FLIGHT_STATE_FLY:
            if (ctx->mPlayer.mGaugeValue <= 0) {
                ctx->mScriptPlayer.StartFunction("gameover");
                state->mState = SKY_EVENT_FLIGHT_STATE_GAME_OVER;
            }
            break;
        case SKY_EVENT_FLIGHT_STATE_GAME_OVER:
            break;
    }
    if (ctx->mScriptPlayer.Update() == 2) {
        ctx->mNextState = SKY_STATE_EXIT;
    }
    control = &state->mPlayerControl;
    control->Update(context);
}

void CSkyEventFlightState::Leave(CSkyContext *context) {}

void CSkyEventFlightState::Draw() {
    gRenderer.AddDrawable(this);
}

s32 CSkyEventFlightState::SetupDraw(s32 depth, struct Vec2 *unused) {
    G3i_OrthoW_(0, 0xc0000, 0, 0x100000, -0x1000, 0x1000, 0x18000, TRUE, NULL);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    return 0;
}

void CSkyEventFlightState::SubmitDraw(IDrawableListener *listener) {}

CSkyEventFlightState::~CSkyEventFlightState() {}
