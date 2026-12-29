#include "Sky/Script/SkySyscalls.h"
#include "Sky/SkyCaptureGroupTable.h"
#include "sound_ids.h"
#include "env_effect_ids.h"

CSkyNormalState gSkyNormalState;

CSkyNormalState::CSkyNormalState() {}

void CSkyNormalState::Enter(CSkyContext *context) {
    CSkyNormalState *self = this;
    CSkyContext *skyContext = context;
    class SoundManager *soundManager;

    self->mPlayerControl.Init(skyContext);
    skyContext->mControls.Reset();
    gSkyCaptureGroupTable.Reset();
    soundManager = &gSoundManager;
    if (skyContext->mPlayer.mGaugeValue > 0 && soundManager->IsSeqPlaying(SEQ_BGM_SKY_FREE) == FALSE) {
        soundManager->LoadSeqGroupOtherTwin(GRP_BGM_SKY_FREE);
        soundManager->StartSeq(SEQ_BGM_SKY_FREE, 0);
    }
    if ((skyContext->mFlags & SKY_CONTEXT_KEEP_SOUNDS) == 0) {
        soundManager->ResetToCommonGroup();
        soundManager->LoadGroup(GRP_FLD_SKY);
        soundManager->SaveSecondHeapState();
    }
    skyContext->mFlags = skyContext->mFlags & ~SKY_CONTEXT_KEEP_SOUNDS;
    self->mState = SKY_NORMAL_STATE_START;
}

void CSkyNormalState::Proc(CSkyContext *context, s32 frames) {
    CSkyContext *skyContext = context;
    switch (mState) {
        case SKY_NORMAL_STATE_START:
            skyContext->mEnableFlags = 0x8000ffff;
            mState = SKY_NORMAL_STATE_RUN;
        case SKY_NORMAL_STATE_RUN:
            if (skyContext->mScriptPlayer.Update() == 2) {
                skyContext->mNextState = SKY_STATE_EXIT;
            }
            break;
    }
    skyContext->mEnvEffectManage->mSpeed = skyContext->mPlayer.mSpeed * 5 + 0x199;
    mPlayerControl.Update(skyContext);

    struct Vec3 angles = gSkyCameras[0].mAngles;
    gEnvEffectManage.SetEffectAngleX(ENV_EFFECT_SKY_GROUP, (u16) angles.x, -1);
    gEnvEffectManage.SetEffectAngleY(ENV_EFFECT_SKY_GROUP, (u16) angles.y, -1);
    gEnvEffectManage.SetEffectAngleZ(ENV_EFFECT_SKY_GROUP, (u16) angles.z, -1);
}

void CSkyNormalState::Leave(CSkyContext *context) {}

void CSkyNormalState::Draw() {}
