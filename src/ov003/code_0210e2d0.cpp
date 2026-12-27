#include "ov003/code_0210dc60.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210e3a4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210cff4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_02102428.h"
#include "unk_virtuals.h"
#include "g3_inlines.h"
#include "main/code_02010d78.h"
#include "ov003/code_020feb94.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205b768.h"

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
        if (!(GetSaveValue_inline7()->mRideScore < 0x3e8)) {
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
