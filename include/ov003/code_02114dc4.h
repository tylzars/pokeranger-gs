#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

class SkyControls;
struct SkyCaption;

struct SkyCaption {
    SkyCaption();
    ~SkyCaption();
    void StartFade(s32 a1, s32 a2);
    void Print(u32 a1, s32 a2, s32 a3, s32 a4);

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
