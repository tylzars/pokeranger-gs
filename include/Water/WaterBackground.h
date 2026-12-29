#pragma once

#include "System/types.h"

class CWaterActor;

class CWaterEnemyObject;
struct WaterBackgroundScreenSize;
struct WaterBackground;

struct WaterBackgroundLayer {
    /* 00 */ s32 mScrollX;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mScrollSpeedX;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ BOOL mIsScrolling;
    /* 14 */ BOOL mIsWaving;
    /* 18 */ s32 mGoalAmplitude;
    /* 1c */ s32 mAmplitude;
    /* 20 */ u16 mAngle;
    /* 22 */ u16 mAnglePerLine;
};

// WaterBackground.mFlags: the line scroll tables are transferred
// bgPlane of WaterBackground::LoadBg: background 3 with a square screen
#define WATER_BG3_SQUARE 0x13
#define WATER_BACKGROUND_WAVE_ON 1
struct WaterBackground {
    WaterBackground();
    ~WaterBackground();
    void Reset();
    void StartWave();
    void Release();
    void NopWaterBackground();
    void Update();
    void UpdateAfterVBlank();
    void LoadBg(s32 bgPlane, s32 fileId, s32 screen);
    void SetScrollSpeed(s32 bgPlane, s32 speed);
    s32 FindScreenSize(const struct WaterBackgroundScreenSize *table, s32 width, s32 height);

    /* 000 */ WaterBackgroundLayer mLayers[4];
    /* 090 */ s32 mFlags;
    /* 094 */ s32 mLineScrollIndex;
    /* 098 */ u16 mLineScrolls[2][0xc0][4];
    /* c98 */ u16 mUnusedC98;
    /* c9a */ u8 pad_c9a[0x2];
    /* c9c */ s32 mNextCharBase;
};

struct WaterBackgroundScreenSize {
    /* 000 */ u16 mWidth;
    /* 002 */ u16 mHeight;
    /* 004 */ u16 mScreenSize;
};
