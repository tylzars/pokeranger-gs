#include "ov003/code_0210dc60.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021018e4.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_02102428.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

void CSkyPlayerControl::Init(CSkyContext *context) {
    CSkyPlayerControl *control = this;
    s32 boostSpeedMax;

    control->mIsTurnSeqArcReady = FALSE;
    control->mRollAngle = 0;
    control->mPlayer = &context->mPlayer;
    control->mCamera = gSkyCameras;
    control->mPlayer->StartControl();
    control->mBoostBlurTimer = 0;
    control->mSpeed = 0;
    if (control->mPlayer->mIsVariant == FALSE) {
        if (!(GetSaveBlock()->mRideScore < 0x3e8)) {
            control->mNormalSpeedMax = 0x1800;
            boostSpeedMax = 0x2800;
        } else {
            control->mNormalSpeedMax = 0x1000;
            boostSpeedMax = 0x2000;
        }
        control->mBoostSpeedMax = boostSpeedMax;
        context->mControls.mEnableFlags = context->mControls.mEnableFlags | SKY_CONTROL_PART_BOOST;
    } else {
        control->mNormalSpeedMax = 0x1800;
    }
    control->mSpeedMax = control->mNormalSpeedMax;
}
