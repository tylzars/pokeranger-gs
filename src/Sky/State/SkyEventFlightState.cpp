#include "Sky/State/SkyStates.h"
#include "Sky/Script/SkySyscalls.h"
#include "g3.h"
#include "Sky/SkyCapture.h"
#include "sound_ids.h"

CSkyEventFlightState gSkyEventFlightState;

CSkyEventFlightState::CSkyEventFlightState() {}

void CSkyEventFlightState::Enter(CSkyContext *context) {
    CSkyContext *skyContext = context;
    SoundManager *sound;

    mPlayerControl.Init(&skyContext->mPlayer, gSkyCameras);
    sound = &gSoundManager;
    if (skyContext->mPlayer.mGaugeValue > 0) {
        if (skyContext->mEnableFlags ==
            (SKY_ENABLE_PLAYER_UPDATE | SKY_ENABLE_PLAYER_DRAW | SKY_ENABLE_ENEMIES_UPDATE | SKY_ENABLE_ENEMIES_DRAW |
             SKY_ENABLE_EFFECTS_UPDATE | SKY_ENABLE_EFFECTS_DRAW)) {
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
            ctx->mEnableFlags = SKY_ENABLE_PLAYER_UPDATE | SKY_ENABLE_PLAYER_DRAW | SKY_ENABLE_SHOTS_UPDATE |
                                SKY_ENABLE_SHOTS_DRAW | SKY_ENABLE_ENEMIES_UPDATE | SKY_ENABLE_ENEMIES_DRAW |
                                SKY_ENABLE_EFFECTS_UPDATE | SKY_ENABLE_EFFECTS_DRAW | SKY_ENABLE_GAUGE_UPDATE |
                                SKY_ENABLE_GAUGE_DRAW | 0xc00;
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
    G3i_OrthoW_(0, 0xc0000, 0, 0x100000, -FIXED12_UNIT, FIXED12_UNIT, 0x18000, TRUE, NULL);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(GX_MTXMODE_POSITION);
    return 0;
}

void CSkyEventFlightState::SubmitDraw(IDrawableListener *listener) {}

CSkyEventFlightState::~CSkyEventFlightState() {}
