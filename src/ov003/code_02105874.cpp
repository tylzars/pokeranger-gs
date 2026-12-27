#include "unk_plain_types.h"
#include "ov003/code_02105720.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_021062ac.h"
#include "main/code_0200910c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0205787c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02059f14.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "ov003/code_021018e4.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_020d9970.h"
#include "main/code_02012214.h"
#include "ov003/code_02105c30.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0201c000.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0200148c.h"
#include "ov003/code_020e2908.h"
#include "main/code_0201c47c.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_020d4a24.h"
#include "main/code_0202b3ec.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d68d4.h"
#include "ov003/code_021198c8.h"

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
