#include "unk_plain_types.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02116654.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020e4864.h"
#include "main/code_020646d4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "main/code_02001000.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "g3_util.h"
#include "ov003/code_020feb94.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov002/code_020e4224.h"
#include "ov003/code_020ef41c.h"
#include "ov003/code_02117fcc.h"
#include "main/code_02023f64.h"
#include "ov003/code_02102428.h"
#include "main/code_0200ab40.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_0210c32c.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02118c30.h"
#include "main/code_0200148c.h"
#include "registers.h"
#include "ov002/code_020e2f54.h"

void CSkyGamePlayerControl::Init(CSkyPlayer *player, SkyCamera *camera) {
    class CSkyPlayer *skyPlayer;

    mPlayer = player;
    mCamera = camera;
    mCameraGoalFrames = 0;
    mCameraGoalFrameCount = 0;
    mGoalPitch = 0;
    mGoalYaw = 0;
    mAnimCycleFrames = 0;
    skyPlayer = mPlayer;
    skyPlayer->mFlags |= 2;
    mPlayer->mMoveState = SKY_PLAYER_MOVE_IDLE;
    mSpeed = 0;
    mSpeedMax = 0x3999;
    mPlayer->StartAnimSequence(1);
}

void CSkyGamePlayerControl::Update(CSkyContext *context) {
    BOOL isMoving;

    isMoving = FALSE;
    if (context->mPlayer.mMoveState == SKY_PLAYER_MOVE_GAME_CONTROL) {
        if ((mPlayer->mFlags & SKY_PLAYER_JUST_HIT) == 0) {
            isMoving = CheckKeyMove();
            if (isMoving == FALSE) {
                isMoving = CheckTouchMove();
            }
        } else {
            mSpeed = isMoving;
        }
        UpdateGameControl(context, isMoving);
        return;
    }
    mSpeed = isMoving;
    UpdateCamera(context, isMoving);
}

void CSkyGamePlayerControl::UpdateGameControl(CSkyContext *context, BOOL isMoving) {
    s32 cycleFrames;
    class CSkyPlayer *player;
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    s32 unusedFourth;

    if (mPlayer->mIsVariant != FALSE) {
        cycleFrames = mAnimCycleFrames + 1;
        mAnimCycleFrames = cycleFrames;
        if (cycleFrames >= 0xb4) {
            mAnimCycleFrames = 0;
        }
        player = mPlayer;
        if (mAnimCycleFrames >= 0x90) {
            if (player->mAnimSequence != 0) {
                player->mRequestedAnimSequence = 0;
            }
        } else if (player->mAnimSequence != 1) {
            player->mRequestedAnimSequence = 1;
        }
    }
    UpdateCamera(context, TRUE);
    if (isMoving != 0) {
        mSpeed += 0x333;
        if (mSpeed > mSpeedMax) {
            mSpeed = mSpeedMax;
        }
        mPlayer->mScreenMoveAngle = mMoveAngle;
    } else {
        mSpeed -= 0x333;
        if (mSpeed < 0) {
            mSpeed = 0;
        }
    }
    mPlayer->MoveOnScreen(mSpeed);
}

void CSkyGamePlayerControl::UpdateCamera(CSkyContext *context, BOOL isMoving) {
    struct SkyCamera *camera = gSkyCameras;
    s32 pitch = camera->mAngles.x;
    s32 yaw = camera->mAngles.y;
    s32 roll = camera->mAngles.z;

    if (isMoving != 0) {
        mCameraGoalFrames++;
        if (mCameraGoalFrames > mCameraGoalFrameCount) {
            mCameraGoalFrameCount = RandGlobal16(0x100);
            mCameraGoalFrames = 0;
            mGoalPitch = RandGlobal16(0x2001) - 0xaaa;
            mGoalYaw += RandGlobal16(0x4001) - 0x2000;
        }
    } else {
        mGoalPitch = 0x38e;
        mGoalYaw = yaw;
    }
    s32 flags = context->mFlags;

    if (flags & SKY_CONTEXT_AUTO_YAW) {
        s16 goalYaw = mGoalYaw;
        s16 yawDelta = goalYaw - yaw;

        if (yawDelta > 0xb6) {
            yaw += 0xb6;
            if (flags & SKY_CONTEXT_AUTO_ROLL) {
                roll += 36.408890f;
                if (roll > 0x2000) {
                    roll = 0x2000;
                }
            }
        } else if (yawDelta < -0xb6) {
            yaw -= 0xb6;
            if (flags & SKY_CONTEXT_AUTO_ROLL) {
                roll -= 36.408890f;
                if (roll < -0x2000) {
                    roll = -0x2000;
                }
            }
        } else {
            if (flags & SKY_CONTEXT_AUTO_ROLL) {
                if (roll > 36.408890f) {
                    roll -= 36.408890f;
                } else if (roll < -36.408890f) {
                    roll += 36.408890f;
                } else {
                    roll = 0;
                }
            }
            yaw = goalYaw;
        }
    }
    if (flags & SKY_CONTEXT_AUTO_PITCH) {
        s16 goalPitch = mGoalPitch;
        s32 pitchDelta = goalPitch - pitch;

        if (pitchDelta > 18.204445f) {
            pitch += 18.204445f;
        } else if (pitchDelta < -18.204445f) {
            pitch -= 18.204445f;
        } else {
            pitch = goalPitch;
        }
    }
    camera->mAngles.x = pitch;
    camera->mAngles.y = yaw;
    camera->mAngles.z = roll;
}

BOOL CSkyGamePlayerControl::CheckTouchMove() {
    CTouchPanel *touchPanel;
    CActor *player;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;

    touchPanel = gTouchInput.GetTouchPanel();
    if (touchPanel->mDown != 0) {
        player = mPlayer;
        Vec2 pos __attribute__((aligned(4))) = *player->GetPosition();
        y = touchPanel->mY << 0xc;
        x = touchPanel->mX << 0xc;
        dx = x - pos.mX;
        dy = y - pos.mY;
        if ((dx < 0 ? -dx : dx) >= 0x8000 || (dy < 0 ? -dy : dy) >= 0x8000) {
            mUnusedTouchX = x;
            mUnusedTouchY = y;
            mMoveAngle = FX_Atan2Idx(dy, dx);
            return TRUE;
        }
        mUnusedTouchX = pos.mX;
        mUnusedTouchY = pos.mY;
        mSpeed = 0;
    }
    return FALSE;
}

BOOL CSkyGamePlayerControl::CheckKeyMove() {
    u16 keys;

    keys = gKeyInput.GetPadKey()->mDown & 0xf0;
    if (keys != 0) {
        Vec2 pos = *mPlayer->GetPosition();
        Vec2 to = *mPlayer->GetPosition();
        if ((keys & PAD_KEY_DIRECTION_RIGHT) != 0) {
            to.mX += 0xa000;
        } else if ((keys & PAD_KEY_DIRECTION_LEFT) != 0) {
            to.mX -= 0xa000;
        }
        if ((keys & PAD_KEY_DIRECTION_DOWN) != 0) {
            to.mY += 0xa000;
        } else if ((keys & PAD_KEY_DIRECTION_UP) != 0) {
            to.mY -= 0xa000;
        }
        mMoveAngle = FX_Atan2Idx(to.mY - pos.mY, to.mX - pos.mX);
        return TRUE;
    }
    return FALSE;
}

inline CSkyContext::~CSkyContext() {}
