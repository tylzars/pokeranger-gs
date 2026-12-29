#pragma once

#include "System/types.h"
#include "Water/WaterActor.h"
#include "Water/WaterShotObjectManage.h"

class CActor;

// CWaterLaser.mState: the head moves out and segments appear
#define WATER_LASER_STATE_EXTEND 2
// CWaterLaser.mState: the laser runs off the screen and is disabled
#define WATER_LASER_STATE_LEAVE 7
// CWaterLaser.mFlags: the hit circle follows the y of the player
#define WATER_LASER_HIT_AT_PLAYER_Y 0x80000000
class CWaterLaser : public CWaterActor {
public:
    CWaterLaser();
    virtual ~CWaterLaser();
    virtual void Update(s32 frames);
    virtual void Draw();
    void UpdateExtend();
    void UpdateLeave();
    void UpdatePlayerHit();
    void UpdatePositions();
    void SetHitCircleCenter(struct Vec2 position);

    /* 033c */ CActor mSegments[22];
    /* 2b74 */ CActor mStartActor;
    /* 2d48 */ struct WaterShotParams *mParams;
    /* 2d4c */ s32 mDamage;
    /* 2d50 */ s32 mSegmentCount;
    /* 2d54 */ Vec2 mHitPosition;
    /* 2d5c */ CActor *mShooter;
    /* 2d60 */ s32 mUnused2D60;
    /* 2d64 */ s32 mHeadOffsetY;
    /* 2d68 */ s32 mOriginX;
    /* 2d6c */ s32 mOriginY;
    /* 2d70 */ s32 mOriginHeight;
};

void StartWaterLaser(CWaterLaser *self, CActor *shooter, struct WaterShotParams *params, Vec2 offset);
