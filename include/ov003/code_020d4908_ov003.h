#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"
#include "main/code_020596a0.h"

class IDrawableListener;

// A moving quad of one colour.
class CCaptureParticle : public CDrawable {
public:
    CCaptureParticle()
        : mAccelerationX(0), mAccelerationY(0), mVelocityX(0), mVelocityY(0), mScaleX(0x1000), mScaleY(0x1000),
          mColor(0x7fff) {}
    virtual ~CCaptureParticle() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Update(s32 unused);
    virtual void Draw();

    /* 0c */ s32 mX;
    /* 10 */ s32 mY;
    /* 14 */ s32 mAccelerationX;
    /* 18 */ s32 mAccelerationY;
    /* 1c */ s32 mVelocityX;
    /* 20 */ s32 mVelocityY;
    /* 24 */ s32 mScaleX;
    /* 28 */ s32 mScaleY;
    /* 2c */ u16 mColor;
};

// Shows how many loops in a row had a Pokemon inside.
struct CaptureComboCounter {
    CaptureComboCounter();
    ~CaptureComboCounter();
    void Init();
    void UpdateWrapper(s32 frames);
    void Update(s32 frames);
    void Draw();
    void ShowCount(s32 count, BOOL showsZeros);
    void StartHide(s32 delayFrames);
    void Hide();

    /* 0000 */ struct NumberActors mNumbers[3];
    /* 117c */ CActor mSymbolActor;
    /* 1350 */ CActor mSlidingActor;
    /* 1524 */ u16 mShowTimer;
    /* 1526 */ u8 pad_1526[0x2];
    /* 1528 */ BOOL mIsHidePending;
    /* 152c */ s32 mHideTimer;
    /* 1530 */ u16 mZoomTimer;
};

// BonusPointsDisplay.mState
#define BONUS_POINTS_STATE_DROP 0
#define BONUS_POINTS_STATE_BOUNCE 1
#define BONUS_POINTS_STATE_DONE 2
struct BonusPointsDisplay {
    BonusPointsDisplay();
    ~BonusPointsDisplay();
    void Reset();
    void Load();
    void Update(s32 frames);
    void Draw();
    void Start(s32 points);

    /* 000 */ CActor mBackActor;
    /* 1d4 */ CActor mSymbolActor;
    /* 3a8 */ NumberActors mNumber;
    /* 97c */ u16 mPoints;
    /* 97e */ u8 mNumberX;
    /* 97f */ u8 mSymbolX;
    /* 980 */ u8 mState;
    /* 981 */ u8 pad_981[0x3];
};

extern s32 gResultBonusPoints[];
