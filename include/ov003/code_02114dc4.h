#pragma once

#include "System/unk_plain_types.h"
#include "System/SoundSystem.h"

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
