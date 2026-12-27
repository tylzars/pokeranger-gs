#pragma once

#include "types.h"
#include "code_02079d64.h"
#include "main/code_02012314.h"
#include "ov003/code_02104a44.h"

class CSkyContext;
class CSkyPlayer;
class CSkyEnemyObject;
// Steers, speeds up and boosts the sky player from the control bits; also starts the move to the target enemy, the
// descent or the menu
class CSkyPlayerControl {
public:
    CSkyPlayerControl() : mPlayer(NULL), mRollAngle(0), mIsTurnSeqArcReady(FALSE) {}
    void Init(CSkyContext *context);
    void UpdateByControls(CSkyContext *context);
    virtual void func_v0(CSkyContext *context);

    /* 04 */ class CSkyPlayer *mPlayer;
    /* 08 */ struct SkyCamera *mCamera;
// Negated into the draw angle of the player
    /* 0c */ s32 mRollAngle;
// TRUE: the next turn with the accelerate bit starts seq arc 0x1c7 unless it is playing
    /* 10 */ BOOL mIsTurnSeqArcReady;
// Frames left until the boost blur stops
    /* 14 */ s32 mBoostBlurTimer;
    /* 18 */ s32 mSpeed;
    /* 1c */ s32 mSpeedMax;
    /* 20 */ s32 mNormalSpeedMax;
    /* 24 */ s32 mBoostSpeedMax;
};
