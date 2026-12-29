#pragma once

#include "Actor/Actor.h"
#include "System/unk_plain_types.h"
#include "System/SoundSystem.h"

class CActorDataManage;

// SkyControls.mFlags: boosting
#define SKY_CONTROL_BOOSTING 1
// SkyControls.mFlags: descent asked
#define SKY_CONTROL_DESCEND 2
// SkyControls.mFlags: boost asked
#define SKY_CONTROL_BOOST 4
// SkyControls.mFlags: steering to the left
#define SKY_CONTROL_STEER_LEFT 8
// SkyControls.mFlags: steering to the right
#define SKY_CONTROL_STEER_RIGHT 0x10
// SkyControls.mFlags: accelerating
#define SKY_CONTROL_ACCELERATE 0x20
// SkyControls.mFlags: the area message offers a descent
#define SKY_CONTROL_CAN_DESCEND 0x800
// SkyControls.mFlags: menu asked
#define SKY_CONTROL_MENU 0x1000
// SkyControls.mFlags: the descent button is all the way up
#define SKY_CONTROL_DESCENT_BUTTON_UP 0x2000
// SkyControls.mFlags: the menu button is all the way up
#define SKY_CONTROL_MENU_BUTTON_UP 0x8000
// SkyControls.mFlags: the steer buttons and the menu button are brought in
#define SKY_CONTROL_SHOWN 0x10000
// SkyControls.mFlags: a pressed button is animating
#define SKY_CONTROL_BUTTON_BUSY 0x20000
// SkyControls.mEnableFlags: the descent button
#define SKY_CONTROL_PART_DESCENT 2
// SkyControls.mEnableFlags: the two steer buttons and steering
#define SKY_CONTROL_PART_STEER 4
// SkyControls.mEnableFlags: accelerate input
#define SKY_CONTROL_PART_ACCELERATE 8
// SkyControls.mEnableFlags: the menu button
#define SKY_CONTROL_PART_MENU 0x10
// SkyControls.Load: every part
#define SKY_CONTROL_PARTS_ALL 0x1f
// SkyControls.mEnableFlags: a second press toggles the boost
#define SKY_CONTROL_PART_BOOST 0x4000
// SkyControls.mEnableFlags: Load was called
#define SKY_CONTROL_PART_LOADED 0x10000
// SkyControls.mEnableFlags: input is read
#define SKY_CONTROL_PART_INPUT 0x80000000
class SkyControls {
public:
    SkyControls();
    ~SkyControls();
    void UpdateInput();
    void Update(s32 frames);
    void Draw();
    void ResetWrapper();
    void Reset();
    void Load(s32 parts, CActorDataManage *dataManage);

    /* 000 */ CActor mDescentButton;
    /* 1d4 */ CActor mDescentButtonShadow;
    /* 3a8 */ CActor mUnused3A8;
    /* 57c */ CActor mUnused57C;
    /* 750 */ CActor mLeftSteerButton;
    /* 924 */ CActor mRightSteerButton;
    /* af8 */ CActor mMenuButton;
    /* ccc */ s32 mButtonTimer;
    /* cd0 */ s32 mFlags;
    /* cd4 */ u32 mEnableFlags;
    /* cd8 */ s32 mReleaseTimer;
    /* cdc */ s32 mFieldIndex;
    /* ce0 */ s32 mSteerPercent;
};

void NopSkyControls(struct SkyControls *controls);

struct SkyCaption;

struct SkyCaption {
    SkyCaption();
    ~SkyCaption();
    void StartFade(s32 alpha, s32 frames);
    void Print(u32 fileId, s32 messageIndex, s32 x, s32 y);

    /* 00 */ s32 mFadeFrames;
    /* 04 */ s32 mFadeFrameCount;
    /* 08 */ s32 mStartAlpha;
    /* 0c */ s32 mGoalAlpha;
    /* 10 */ CBGText mText;
    /* 5c */ s32 mNextCharNo;
};

void ReleaseSkyCaption(struct SkyCaption *caption);
void InitSkyCaption(SkyCaption *caption);
void UpdateSkyCaption(struct SkyCaption *caption, s32 frames);
void UpdateSkyCaptionFade(struct SkyCaption *caption);
void ShowSkyCaption(void);
void HideSkyCaption(void);
