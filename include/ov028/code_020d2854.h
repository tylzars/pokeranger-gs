#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02013730.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"

class CDemoContext;
class IDrawableListener;
struct Unk01ff8050B;
class CDemoColorFilter;

#define DEMO_FILTER_ON 1
#define DEMO_FILTER_FADE_DONE 2
class CDemoColorFilter {
public:
    class CDraw : public CDrawable {
    public:
        CDraw();
        virtual ~CDraw() {}
        virtual s32 func_v2(s32 a1, struct Vec2 *a2);
        virtual void func_v3(IDrawableListener *a1);

        /* 0c */ s32 mPolygonId;
        /* 10 */ s32 mAlpha;
        /* 14 */ u16 mColor;
        /* 16 */ u8 pad_16[0x2];
    };

    CDemoColorFilter();
    void StartFade(s32 a1, s32 a2, s32 a3, s32 a4);
    void UpdateFade(s32 a1);

    /* 00 */ s32 mFlags;
    /* 04 */ s32 mAlpha;
    /* 08 */ s32 mStartAlpha;
    /* 0c */ s32 mGoalAlpha;
    /* 10 */ s32 mFadeFrameCount;
    /* 14 */ s32 mFadeFrames;
    /* 18 */ CDraw mDraws[2];
};

BOOL PlaySoundIfInputPressed(CDemoContext *context, s32 keyMask);

void AddColorFilterToRenderer(CDemoColorFilter *filter);
void LoadCameraMatrices(struct Unkov028_020dd714 *camera);
class CDemoObject *FindDemoObject(s32 objectId);
s32 StartDemoFadeInSyscall(s32 *args);
s32 StartDemoFadeOutSyscall(s32 *args);
s32 IsDemoFadingSyscall(s32 *args);
s32 StartDemoColorFilterFadeSyscall(s32 *args);
BOOL IsDemoColorFilterFadingSyscall(s32 *args);
s32 SetDemoToFieldSceneSyscall(s32 *args);
s32 MoveDemoObjectByDistanceSyscall(s32 *args);
s32 MoveDemoObjectByFramesSyscall(s32 *args);
s32 GetDemoRandomSyscall(s32 *args);
s32 SetDemoUnusedStringSyscall(s32 *args);
s32 RunDemoScriptFunctionSyscall(s32 *args);
s32 StartDemoScriptFunctionSyscall(s32 *args);
s32 MoveDemoObjectBySpeedSyscall(s32 *args);
