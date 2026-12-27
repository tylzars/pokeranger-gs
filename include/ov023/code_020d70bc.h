#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"
#include "ov023/code_020d33a0.h"

class IDrawableListener;
class CActorDataManage;
class CWaterPlayerControl;

// CWaterGauge.mFlags: the bar has the color of the gauge effect
#define WATER_GAUGE_EFFECT_COLOR 1
class CWaterGauge : public CDrawable {
public:
    CWaterGauge();
    virtual ~CWaterGauge();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
    virtual void SubmitDraw(IDrawableListener *listener);
    void UpdatePosition(s32 unused);
    void Setup(class CActor *actor, s32 sortKey);
    void SetOffset(s32 x, s32 y, s32 height);
    void SetGaugeValue(s32 gaugeMax, s32 gaugeValue);
    void NopWaterGaugeHide();

    /* 0c */ s32 mFlags;
    /* 10 */ CActor *mOwner;
    /* 14 */ s32 mOffsetX;
    /* 18 */ s32 mOffsetY;
    /* 1c */ s32 mOffsetHeight;
    /* 20 */ s32 mX;
    /* 24 */ s32 mY;
    /* 28 */ s32 mHeight;
    /* 2c */ s32 mGaugeMax;
    /* 30 */ s32 mGaugeValue;
    /* 34 */ u16 mFrameColor;
    /* 36 */ u8 pad_36[0x2];
};

class CWaterPlayerControl {
public:
    CWaterPlayerControl() : mPlayer(NULL), mDoubleTapTimer(0) {}
    void Init(class CWaterPlayer *player);
    virtual void Update(class CWaterContext *context);
    s32 UpdateDoubleTap(class CWaterContext *context);
    BOOL UpdateTouchGoal();

    /* 04 */ class CWaterPlayer *mPlayer;
    /* 08 */ s32 mGoalX;
    /* 0c */ s32 mGoalY;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mLastTouchX;
    /* 1c */ s32 mLastTouchY;
    /* 20 */ s32 mDoubleTapTimer;
};

class CWaterEnvEffectManage : public CActorManage {
public:
    CWaterEnvEffectManage() : mSpawnTimer(0) {}
    virtual ~CWaterEnvEffectManage() {}
    virtual void UpdateActors(s32 frames);
    virtual CActor *CreateActor();
    void InitEffects(CActorDataManage *dataManage);

    /* 14 */ s32 mSpawnTimer;
    /* 18 */ s32 mSpeed;
};

// CWaterPlayer.mMoveState: moved by the pen
#define WATER_PLAYER_MOVE_CONTROL 0
// CWaterPlayer.mMoveState: knocked back by a hit
#define WATER_PLAYER_MOVE_KNOCKBACK 2
// CWaterPlayer.mMoveState: going back to the start y
#define WATER_PLAYER_MOVE_RETURN 3
// CWaterPlayer.mMoveState: no control, set by script calls (a move by frames, or control off)
#define WATER_PLAYER_MOVE_SCRIPT 4
// CWaterPlayer flags (CWaterActor.mFlags): the effect of the gauge follows the player
#define WATER_PLAYER_GAUGE_EFFECT 0x400000
// CWaterPlayer flags: the y comes from the knock back or the return
#define WATER_PLAYER_USE_MOVE_OFFSET 0x800000
// CWaterPlayer flags: just hit, no double tap is read
#define WATER_PLAYER_JUST_HIT 0x1000000
// CWaterPlayer flags: the gauge at the player is shown
#define WATER_PLAYER_GAUGE_SHOWN 0x2000000
// CWaterPlayer flags: the icon is shown from the next update
#define WATER_PLAYER_ICON_REQUESTED 0x4000000
// CWaterPlayer flags: the icon is shown
#define WATER_PLAYER_ICON_SHOWN 0x8000000
// CWaterPlayer flags: a hit is not taken
#define WATER_PLAYER_INVINCIBLE 0x10000000
// CWaterPlayer flags: a double tap was made in this step
#define WATER_PLAYER_DOUBLE_TAP 0x20000000
// CWaterPlayer flags: a hit can be taken, set by the normal state and cleared at the clear
#define WATER_PLAYER_CAN_BE_HIT 0x40000000
// CWaterPlayer flags: only every second update runs
#define WATER_PLAYER_SLOW 0x80000000
class CWaterPlayer : public CWaterActor {
public:
    CWaterPlayer();
    s32 UpdateKnockback();
    void StartHitEffect();
    void HideIcon();
    void UpdateFacing();
    virtual ~CWaterPlayer() {}
    virtual void Update(s32 frames);
    virtual void Draw();
    BOOL TakeDamage(s32 knockback, s32 damage);
    void Init(s32 x, s32 y);
    void UpdateHitTimer();
    void ShowIcon(s32 kind);
    void MoveTowardX(struct Vec2 *goal);
    void ShowGauge(s32 gaugeMax, s32 gaugeValue);
    void HideGauge();
    void StartGaugeEffect();
    void StopGaugeEffect();

    /* 33c */ s32 mMoveState;
    /* 340 */ CActorIcon mIcon;
    /* 718 */ s32 mMoveOffsetY;
    /* 71c */ s32 mStartY;
    /* 720 */ s32 mSpeedY;
    /* 724 */ s32 mStateFrames;
    /* 728 */ u16 mBaseAngle;
    /* 72a */ u8 pad_72a[0x2];
    /* 72c */ s32 mGaugeValue;
    /* 730 */ s32 mGaugeMax;
    /* 734 */ s32 mUpdateCount;
    /* 738 */ s32 mMoveStartY;
    /* 73c */ s32 mMoveDistanceY;
    /* 740 */ CActor mHitEffect;
    /* 914 */ s32 mHitTimer;
    /* 918 */ CWaterGauge mGauge;
    /* 950 */ s32 mGaugeEffectSlot;
};

void NopWaterGauge(void);

extern CWaterEnvEffectManage gWaterEnvEffectManage;
