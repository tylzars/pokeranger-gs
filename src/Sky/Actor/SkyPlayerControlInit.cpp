#include "Sky/Script/SkySyscalls.h"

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
            control->mNormalSpeedMax = FIXED12_UNIT;
            boostSpeedMax = 0x2000;
        }
        control->mBoostSpeedMax = boostSpeedMax;
        context->mControls.mEnableFlags = context->mControls.mEnableFlags | SKY_CONTROL_PART_BOOST;
    } else {
        control->mNormalSpeedMax = 0x1800;
    }
    control->mSpeedMax = control->mNormalSpeedMax;
}
