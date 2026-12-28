#include "unk_plain_types.h"
#include "ov003/code_02105720.h"
#include "ov003/code_021062ac.h"
#include "main/code_02053fac.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02116654.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02028e3c.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202f9c8.h"
#include "main/code_02053858.h"
#include "main/code_0205f000.h"
#include "main/oam_entry.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02114dc4.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_0211a6a8.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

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
    gEnvEffectManage.SetEffectAngleX(5, (u16) angles.x, -1);
    gEnvEffectManage.SetEffectAngleY(5, (u16) angles.y, -1);
    gEnvEffectManage.SetEffectAngleZ(5, (u16) angles.z, -1);
}

void CSkyNormalState::Leave(CSkyContext *context) {}

void CSkyNormalState::Draw() {}
