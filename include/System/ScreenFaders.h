#pragma once

#include "System/types.h"

struct SoundSystem;
// Fades one screen by its master brightness, -16 to 16.
// The last argument of StartFadeIn and StartFadeOut: the colour to fade from or to
// the colour of the fade before
#define FADE_COLOR_LAST 0
#define FADE_COLOR_BLACK 1
#define FADE_COLOR_WHITE 2
class CFaderBase {
public:
    CFaderBase();
    virtual ~CFaderBase();
    virtual s32 GetBrightness() = 0;
    virtual void SetBrightness(s32 brightness) = 0;
    void Reset();
    void Update(s32 frames);
    void WriteBrightness();
    void ComputeBrightness();
    void StartFade(s32 frames, s16 startBrightness, s32 endBrightness);
    void StartFadeIn(s32 frames, s32 newMode);
    void StartFadeOut(s32 frames, s32 newMode);
    BOOL IsFadedOut();

    /* 04 */ BOOL mIsStarted;
    /* 08 */ s32 mTimer;
    /* 0c */ s32 mFrameCount;
    /* 10 */ s32 mMode;
    /* 14 */ s32 mStartBrightness;
    /* 18 */ s32 mEndBrightness;
    /* 1c */ s32 mBrightness;
    /* 20 */ BOOL mIsPending;
};

class CFaderMain : public CFaderBase {
public:
    virtual ~CFaderMain() {}
    virtual s32 GetBrightness();
    virtual void SetBrightness(s32 brightness);
};

class CFaderSub : public CFaderBase {
public:
    virtual ~CFaderSub() {}
    virtual s32 GetBrightness();
    virtual void SetBrightness(s32 brightness);
};

class ScreenFaders {
public:
    ScreenFaders();
    ~ScreenFaders();
    void StartFadeIn(s32 screen, s32 frames, s32 mode);
    void StartFadeOut(s32 screen, s32 frames, s32 mode);
    BOOL IsFadedOut(s32 screen);
    void SetMinBrightness(s32 screen);
    s32 GetBrightness(s32 screen);
    void SetMaxBrightness(s32 screen);
    BOOL IsFading(s32 screen);
    void Init();
    void Update(s32 frames);
    void Release();
    void WriteBrightness();

    /* 00 */ CFaderMain mMainFader;
    /* 24 */ CFaderSub mSubFader;
    /* 48 */ BOOL mEnabled;
};

void ResetFader(CFaderBase *fader);
