#pragma once

#include "types.h"
class CSkyPlayer;

class CStaffrollContext;
class CSkyContext;
struct SkyCamera;
struct Unk01ff8050B;
class CStaffrollScene;
class CSkyGamePlayerControl {
public:
    CSkyGamePlayerControl() : mPlayer(NULL) {}
    void Init(class CSkyPlayer *a1, struct SkyCamera *a2);
    void UpdateGameControl(CSkyContext *a1, BOOL a2);
    void UpdateCamera(CSkyContext *a1, BOOL a2);
    BOOL CheckTouchMove();
    BOOL CheckKeyMove();
    virtual void Update(CSkyContext *a1);

    /* 04 */ class CSkyPlayer *mPlayer;
    /* 08 */ struct SkyCamera *mCamera;
    /* 0c */ s32 mUnusedTouchX;
    /* 10 */ s32 mUnusedTouchY;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mCameraGoalFrames;
    /* 20 */ s32 mCameraGoalFrameCount;
    /* 24 */ s32 mAnimCycleFrames;
    /* 28 */ s16 mMoveAngle;
    /* 2a */ s16 mGoalPitch;
    /* 2c */ s16 mGoalYaw;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mSpeed;
    /* 34 */ s32 mSpeedMax;
};
