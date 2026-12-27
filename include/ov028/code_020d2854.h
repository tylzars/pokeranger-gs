#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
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
        virtual s32 SetupDraw(s32 a1, struct Vec2 *a2);
        virtual void SubmitDraw(IDrawableListener *listener);

        /* 0c */ s32 mPolygonId;
        /* 10 */ s32 mAlpha;
        /* 14 */ u16 mColor;
        /* 16 */ u8 pad_16[0x2];
    };

    CDemoColorFilter();
    void StartFade(s32 startAlpha, s32 goalAlpha, s32 frameCount, s32 sortKey);
    void UpdateFade(s32 frames);

    /* 00 */ s32 mFlags;
    /* 04 */ s32 mAlpha;
    /* 08 */ s32 mStartAlpha;
    /* 0c */ s32 mGoalAlpha;
    /* 10 */ s32 mFadeFrameCount;
    /* 14 */ s32 mFadeFrames;
    /* 18 */ CDraw mDraws[2];
};

BOOL PlaySoundIfInputPressed(CDemoContext *context, s32 keyMask);

struct StartDemoColorFilterFadeSyscallArgs {
    /* 0 */ s32 mColor;
    /* 4 */ s32 mStartAlpha;
    /* 8 */ s32 mGoalAlpha;
    /* c */ s32 mFrames;
};

struct MoveDemoObjectByDistanceSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mFrames;
    /* 8 */ s32 mDistance;
    /* c */ s32 mAngle;
};

void AddColorFilterToRenderer(CDemoColorFilter *filter);
void LoadCameraMatrices(struct DemoCamera *camera);
class CDemoObject *FindDemoObject(s32 objectId);
s32 StartDemoFadeInSyscall(struct ScreenFadeSyscallArgs *args);
s32 StartDemoFadeOutSyscall(struct ScreenFadeSyscallArgs *args);
s32 IsDemoFadingSyscall(s32 *args);
s32 StartDemoColorFilterFadeSyscall(struct StartDemoColorFilterFadeSyscallArgs *args);
BOOL IsDemoColorFilterFadingSyscall(s32 *args);
s32 SetDemoToFieldSceneSyscall(s32 *args);
s32 MoveDemoObjectByDistanceSyscall(struct MoveDemoObjectByDistanceSyscallArgs *args);
s32 MoveDemoObjectByFramesSyscall(struct TimedObjectMoveSyscallArgs *args);
s32 GetDemoRandomSyscall(s32 *args);
s32 SetDemoUnusedStringSyscall(s32 *args);
s32 RunDemoScriptFunctionSyscall(s32 *args);
s32 StartDemoScriptFunctionSyscall(s32 *args);
s32 MoveDemoObjectBySpeedSyscall(struct SpeedObjectMoveSyscallArgs *args);
