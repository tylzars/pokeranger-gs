#pragma once

#include "System/unk_plain_types.h"
#include "Script/script_args.h"
#include "Demo/DoubleScreen/DoubleScreenObject.h"
#include "Graphics/DLChainProcessorRelease.h"
#include "Scene/scene_ids.h"

class IDrawableListener;
class CDoubleScreenObject;
class CDoubleScreenContext;
class CDoubleScreenScene;

// CDoubleScreenColorFilter.mFlags
#define DOUBLE_SCREEN_FILTER_ON 1
#define DOUBLE_SCREEN_FILTER_FADE_DONE 2
class CDoubleScreenColorFilter : public CDrawable {
public:
    void StartFade(s32 startAlpha, s32 goalAlpha, s32 frameCount, s32 sortKey);
    CDoubleScreenColorFilter();
    virtual ~CDoubleScreenColorFilter() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
    virtual void SubmitDraw(IDrawableListener *listener);
    void UpdateFade(s32 frames);
    void AddToRenderer();

    /* 0c */ s32 mFlags;
    /* 10 */ u16 mColor;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mAlpha;
    /* 18 */ s32 mStartAlpha;
    /* 1c */ s32 mGoalAlpha;
    /* 20 */ s32 mFadeFrameCount;
    /* 24 */ s32 mFadeFrames;
};

// DoubleScreenSceneControl.mEnableFlags: the objects are drawn
#define DOUBLE_SCREEN_DRAW_OBJECTS 0x20
struct DoubleScreenSceneControl {
    DoubleScreenSceneControl() : mUnused00(0), mUnused04(0), mUnused14(0), mObjectManage(NULL) {
        mUnused08 = 7;
        mNextSceneId = SCENE_ID_UNSET;
        mExitSceneId = SCENE_ID_UNSET;
    }

    /* 00 */ s32 mUnused00;
    /* 04 */ s32 mUnused04;
    /* 08 */ s32 mUnused08;
    /* 0c */ s32 mNextSceneId;
    /* 10 */ s32 mExitSceneId;
    /* 14 */ s32 mUnused14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ class CDoubleScreenObjectManage *mObjectManage;
    /* 20 */ s32 mEnableFlags;
};

class CDoubleScreenContext {
public:
    CDoubleScreenContext() : mMessageFileCount(0), mShowsLowerHalf(FALSE) {}
    virtual void UpdateAfterVBlank();
    void Update(s32 frames);
    void Draw();
    void Init();
    void LoadResources();
    void Term();
    void UpdateAfterDraw();

    /* 004 */ struct Camera mCamera;
    /* 018 */ CDoubleScreenColorFilter mColorFilter;
    /* 040 */ struct DoubleScreenBackground mBackground;
    /* 0f4 */ CActorDataManage mActorDataManage;
    /* 12c */ struct DoubleScreenSceneControl mSceneControl;
    /* 150 */ struct DoubleScreenScriptPlayer mScriptPlayer;
    /* 3b8 */ s32 mMessageFileIds[8];
    /* 3d8 */ s32 mMessageFileCount;
    /* 3dc */ BOOL mShowsLowerHalf;
};

extern ScriptSyscallFunc gDoubleScreenSyscalls[54];
extern CDoubleScreenContext gDoubleScreenContextObject;

struct MoveDoubleScreenByDistanceSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mFrames;
    /* 8 */ s32 mDistance;
    /* c */ s32 mAngle;
};

struct ObjectMoveSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mFrames;
};

void SetupCaptureOamsTwin(void);
CDoubleScreenObject *FindDoubleScreenObject(s32 objectIndex);
s32 StartDoubleScreenFadeInSyscall(struct ScreenFadeSyscallArgs *args);
s32 StartDoubleScreenFadeOutSyscall(struct ScreenFadeSyscallArgs *args);
s32 IsDoubleScreenFadingSyscall(s32 *args);
s32 StartDoubleScreenFilterFadeSyscall(struct ColorFilterFadeSyscallArgs *args);
s32 LoadDoubleScreenActorDataSyscall(s32 *args);
s32 MoveDoubleScreenByDistanceSyscall(struct MoveDoubleScreenByDistanceSyscallArgs *args);
s32 MoveDoubleScreenObjectSyscall(struct ObjectMoveSyscallArgs *args);

struct MoveDoubleScreenObjectBySpeedSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mSpeed;
};

struct MoveDoubleScreenObjectInArcSyscallArgs {
    /* 00 */ s32 mObjectIndex;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mArcHeight;
    /* 10 */ s32 mFrames;
};

/* script system calls */
s32 GetDoubleScreenRandomSyscall(s32 *args);
BOOL IsDoubleScreenFilterFadingSyscall(void);
s32 SetDoubleScreenToFieldIndexSyscall(s32 *args);
s32 GetDoubleScreenPlayerSexSyscall(void);
s32 MoveDoubleScreenObjectBySpeedSyscall(struct MoveDoubleScreenObjectBySpeedSyscallArgs *args);
s32 MoveDoubleScreenObjectInArcSyscall(struct MoveDoubleScreenObjectInArcSyscallArgs *args);
