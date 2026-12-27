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
#include "code_0206cc18.h"
#include "main/code_02022000.h"
#include "main/code_02025fc4.h"
#include "main/code_0206149c.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210c32c.h"
#include "ov003/code_02114138.h"
#include "main/scene_ids.h"

void CSkyPlayerControl::Update(CSkyContext *context) {
    s32 moveState;

    moveState = context->mPlayer.mMoveState;
    if (moveState != SKY_PLAYER_MOVE_CONTROL && moveState != SKY_PLAYER_MOVE_BOOST &&
        moveState != SKY_PLAYER_MOVE_STOPPING) {
        return;
    }
    UpdateByControls(context);
}

static inline BOOL UpdateByControls_inline(SkyControls *controls, s32 mask) {
    return (controls->mFlags & mask) != 0;
}

void CSkyPlayerControl::UpdateByControls(CSkyContext *context) {
    BOOL isRollHeld;
    BOOL isCameraRollHeld;
    struct SkyCamera *camera;
    s32 cameraRoll;
    SkyControls *controls;
    controls = &context->mControls;

    if ((context->mPlayer.mMoveState == SKY_PLAYER_MOVE_CONTROL ||
         context->mPlayer.mMoveState == SKY_PLAYER_MOVE_BOOST) &&
        mPlayer->mTargetEnemy != NULL) {
        if (UpdateByControls_inline(controls, SKY_CONTROL_BOOSTING) == TRUE) {
            gEnvEffectManage.StopEffect(0xef, -1);
        }
        gSoundManager.StartSeqArc(0x1ca);
        mPlayer->mDrawBlur.StopAfterimages();
        mPlayer->StartMoveToTarget();
    }
    if (UpdateByControls_inline(controls, SKY_CONTROL_BOOST) == TRUE) {
        if (UpdateByControls_inline(controls, SKY_CONTROL_BOOSTING) == FALSE) {
            controls->mFlags |= SKY_CONTROL_BOOSTING;
            mSpeedMax = mBoostSpeedMax;
            mPlayer->mMoveState = SKY_PLAYER_MOVE_BOOST_START;
            mPlayer->mDrawBlur.StartAfterimages(0x10, 5, 0x7fff);
            mBoostBlurTimer = 0x5a;
            gSoundManager.StartSeqArc(0x1ca);
            gEnvEffectManage.StartEffect(0xef, -1);
        } else if (mBoostBlurTimer != 0) {
            mBoostBlurTimer--;
            if (mBoostBlurTimer <= 0) {
                mBoostBlurTimer = 0;
                mPlayer->mDrawBlur.StopAfterimages();
            }
        }
    } else if (UpdateByControls_inline(controls, SKY_CONTROL_BOOSTING) == TRUE) {
        controls->mFlags &= ~SKY_CONTROL_BOOSTING;
        gEnvEffectManage.StopEffect(0xef, -1);
        gSoundManager.StopSeqArc(0x1ca, 0xa);
        mSpeedMax = mNormalSpeedMax;
        mPlayer->mDrawBlur.StopAfterimages();
        if (mPlayer->mMoveState == SKY_PLAYER_MOVE_BOOST) {
            mPlayer->mMoveState = SKY_PLAYER_MOVE_CONTROL;
        }
    }
    if (mSpeed > mSpeedMax) {
        mSpeed -= 0xcc;
    } else if (UpdateByControls_inline(controls, SKY_CONTROL_ACCELERATE) == TRUE) {
        mSpeed += 0x333;
        if (mSpeed > mSpeedMax) {
            mSpeed = mSpeedMax;
        }
    } else if (mSpeed != 0) {
        mSpeed -= 0xcc;
    }
    if (mSpeed < 0) {
        mSpeed = 0;
    }
    mPlayer->mSpeed = mSpeed;
    if (UpdateByControls_inline(controls, (SKY_CONTROL_STEER_LEFT | SKY_CONTROL_STEER_RIGHT)) == TRUE &&
        UpdateByControls_inline(controls, SKY_CONTROL_ACCELERATE) == TRUE) {
        if (mIsTurnSeqArcReady == TRUE) {
            mIsTurnSeqArcReady = FALSE;
            if (CountSeqArcPlayers(0, 0x1c7) == 0) {
                gSoundManager.StartSeqArc(0x1c7);
            }
        }
    } else {
        mIsTurnSeqArcReady = TRUE;
    }
    isRollHeld = FALSE;
    isCameraRollHeld = FALSE;
    camera = gSkyCameras;
    cameraRoll = camera->mAngles.z;
    mPlayer->mTurnInPlace = SKY_PLAYER_TURN_NONE;
    if (UpdateByControls_inline(controls, SKY_CONTROL_STEER_LEFT) == TRUE) {
        s32 steerStrength = controls->mSteerPercent;
        s32 yawStep = steerStrength * 0x111 / 100 + 0x5b;
        s32 yaw = mPlayer->mYaw;
        if (UpdateByControls_inline(controls, SKY_CONTROL_BOOSTING) == TRUE) {
            yawStep = 0x2d;
            steerStrength = 0;
        }
        yaw += yawStep;
        mPlayer->mYaw = yaw;
        mCamera->mAngles.y = yaw;
        if (mPlayer->mSpeed != 0) {
            if (mRollAngle >= 0) {
                s32 rollLimit = steerStrength * 0x11c7 / 100 + 0x38e;
                if (rollLimit < mRollAngle) {
                    mRollAngle -= 0x24;
                    if (mRollAngle < rollLimit) {
                        mRollAngle = rollLimit;
                    }
                } else {
                    mRollAngle += 0x24;
                    if (mRollAngle > rollLimit) {
                        mRollAngle = rollLimit;
                    }
                    isCameraRollHeld = TRUE;
                }
                if (mRollAngle >= 0xaaa) {
                    cameraRoll -= 0x24;
                    if (cameraRoll < -0xaaa) {
                        cameraRoll = -0xaaa;
                    }
                }
                isRollHeld = TRUE;
            }
        } else {
            mPlayer->mTurnInPlace = SKY_PLAYER_TURN_YAW_PLUS;
            context->mEnvEffectManage->mAngle = yawStep;
        }
    } else if (UpdateByControls_inline(controls, SKY_CONTROL_STEER_RIGHT) == TRUE) {
        s32 steerStrength = controls->mSteerPercent;
        s32 yaw = mPlayer->mYaw;
        s32 yawStep = -(steerStrength * 0x111 / 100 + 0x5b);
        if (UpdateByControls_inline(controls, SKY_CONTROL_BOOSTING) == TRUE) {
            steerStrength = 0;
            yawStep = -0x2d;
        }
        yaw += yawStep;
        mPlayer->mYaw = yaw;
        mCamera->mAngles.y = yaw;
        if (mPlayer->mSpeed != 0) {
            if (mRollAngle <= 0) {
                s32 rollLimit = steerStrength * 0x11c7 / 100 + 0x38e;
                if (-rollLimit > mRollAngle) {
                    mRollAngle += 0x24;
                    if (mRollAngle > rollLimit) {
                        mRollAngle = rollLimit;
                    }
                } else {
                    mRollAngle -= 0x24;
                    if (mRollAngle < -rollLimit) {
                        mRollAngle = -rollLimit;
                    }
                    isCameraRollHeld = TRUE;
                }
                if (mRollAngle <= -0xaaa) {
                    cameraRoll += 0x24;
                    if (cameraRoll > 0xaaa) {
                        cameraRoll = 0xaaa;
                    }
                }
                isRollHeld = TRUE;
            }
        } else {
            mPlayer->mTurnInPlace = SKY_PLAYER_TURN_YAW_MINUS;
            context->mEnvEffectManage->mAngle = yawStep;
        }
    }
    if (isRollHeld == FALSE) {
        if (mRollAngle > 0) {
            mRollAngle -= 0x48;
            if (mRollAngle < 0) {
                mRollAngle = 0;
            }
        } else if (mRollAngle < 0) {
            mRollAngle += 0x48;
            if (mRollAngle > 0) {
                mRollAngle = 0;
            }
        }
    }
    if (isCameraRollHeld == FALSE) {
        if (cameraRoll > 0) {
            cameraRoll -= 0x48;
            if (cameraRoll < 0) {
                cameraRoll = 0;
            }
        } else if (cameraRoll < 0) {
            cameraRoll += 0x48;
            if (cameraRoll > 0) {
                cameraRoll = 0;
            }
        }
    }
    mPlayer->mAngle = (u16) -mRollAngle;
    camera->mAngles.z = cameraRoll;
    if (UpdateByControls_inline(controls, SKY_CONTROL_DESCEND) == TRUE) {
        if (UpdateByControls_inline(controls, SKY_CONTROL_BOOSTING) == TRUE) {
            controls->mFlags &= ~SKY_CONTROL_BOOSTING;
            gEnvEffectManage.StopEffect(0xef, -1);
            gSoundManager.StopSeqArc(0x1ca, 0xa);
        }
        mPlayer->mSpeed = 0;
        if (UpdateByControls_inline(controls, SKY_CONTROL_BUTTON_BUSY) || controls->mFieldIndex < 0) {
            return;
        }
        gSkyToFieldIndex = controls->mFieldIndex;
        gSoundManager.StartSeqArc(0x1c8);
        context->mEnableFlags &= 0x7fffffff;
        context->mExitSceneId = SCENE_ID_SKY_TO_FIELD;
        context->mScriptPlayer.StartFunction("descent");
    } else if (UpdateByControls_inline(controls, SKY_CONTROL_MENU) == TRUE) {
        if (UpdateByControls_inline(controls, SKY_CONTROL_BOOSTING) == TRUE) {
            controls->mFlags &= ~SKY_CONTROL_BOOSTING;
            gEnvEffectManage.StopEffect(0xef, -1);
            gSoundManager.StopSeqArc(0x1ca, 0xa);
        }
        mSpeedMax = mNormalSpeedMax;
        mPlayer->mSpeed = 0;
        mPlayer->mDrawBlur.StopAfterimages();
        context->mEnableFlags &= 0x7fffffff;
        if (mPlayer->mMoveState == SKY_PLAYER_MOVE_BOOST) {
            mPlayer->mMoveState = SKY_PLAYER_MOVE_CONTROL;
        }
        if (UpdateByControls_inline(controls, SKY_CONTROL_BUTTON_BUSY) == FALSE) {
            context->mNextState = SKY_STATE_MENU;
        }
    }
}
