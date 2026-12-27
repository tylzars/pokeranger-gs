#include "unk_plain_types.h"
#include "registers.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "main/code_0200ab40.h"
#include "ov003/code_0211a6a8.h"
#include "code_02074f54.h"
#include "g3_util.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021062ac.h"
#include "main/code_0206149c.h"
#include "main/code_0205787c.h"
#include "main/code_02041f14.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02117324.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02025fc4.h"
#include "main/code_02059f14.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02105720.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f37b8.h"
#include "g3_inlines.h"

CSkyEventFlightState gSkyEventFlightState;

CSkyEventFlightState::CSkyEventFlightState() {}

void CSkyEventFlightState::Enter(CStaffrollContext *context) {
    CSkyContext *skyContext = context;
    SoundManager *sound;

    mPlayerControl.func_ov003_02118014(&skyContext->mPlayer, gSkyCameras);
    sound = &gSoundManager;
    if (skyContext->mPlayer.mGaugeValue > 0) {
        if (skyContext->mEnableFlags == 0xf3) {
            sound->LoadSeqGroupOtherTwin(0x1d);
            sound->StartSeq(0x1c, 0);
        }
        data_ov003_02126550.func_ov003_0211671c();
    }
    mUnk_04 = 0x1ff0;
    sound->func_02021c8c();
    sound->LoadGroup(0x1a9);
    sound->func_02021e8c();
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

s32 CSkyEventFlightState::func_v2(s32 depth, struct Vec2 *unused) {
    G3i_OrthoW_(0, 0xc0000, 0, 0x100000, -0x1000, 0x1000, 0x18000, TRUE, NULL);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    return 0;
}

void CSkyEventFlightState::func_v3(IDrawableListener *listener) {}

CSkyEventFlightState::~CSkyEventFlightState() {}
