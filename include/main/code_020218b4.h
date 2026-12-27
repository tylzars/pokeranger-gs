#pragma once

#include "types.h"
#include "main/code_02022000.h"

struct Unk01ff8050B;
struct SoundSystem;
class ScreenFaders;

// Fades one screen by its master brightness, -16 to 16.
class CFaderBase {
public:
    CFaderBase();
    virtual ~CFaderBase();
    virtual s32 GetBrightness() = 0;
    virtual void SetBrightness(s32 a1) = 0;
    void Reset();
    void Update(s32 a1);
    void WriteBrightness();
    void ComputeBrightness();
    void StartFade(s32 a1, s16 a2, s32 a3);
    void StartFadeIn(s32 a1, s32 a2);
    void StartFadeOut(s32 a1, s32 a2);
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
    virtual void SetBrightness(s32 a1);
};

class CFaderSub : public CFaderBase {
public:
    virtual ~CFaderSub() {}
    virtual s32 GetBrightness();
    virtual void SetBrightness(s32 a1);
};

class ScreenFaders {
public:
    ScreenFaders();
    ~ScreenFaders();
    void StartFadeIn(s32 a1, s32 a2, s32 a3);
    void StartFadeOut(s32 a1, s32 a2, s32 a3);
    BOOL IsFadedOut(s32 a1);
    void SetMinBrightness(s32 a1);
    s32 GetBrightness(s32 a1);
    void SetMaxBrightness(s32 a1);
    BOOL IsFading(s32 a1);
    void Init();
    void Update(s32 a1);
    void Release();
    void WriteBrightness();

    /* 00 */ CFaderMain mMainFader;
    /* 24 */ CFaderSub mSubFader;
    /* 48 */ BOOL mEnabled;
};

void ResetFader(CFaderBase *fader);
