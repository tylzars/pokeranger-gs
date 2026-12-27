#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02012fcc.h"

class IDrawableListener;
class CActor;
struct Unk01ff8050B;
struct Vec3;

struct DemoTextureData;

class CDemoWave : public CDrawable {
public:
    CDemoWave() : mTextureData(NULL) {}
    virtual ~CDemoWave() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *view);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Update(s32 frames);
    virtual void Draw();
    void Init();
    void Release();

    /* 00c */ struct DemoCamera *mCamera;
    /* 010 */ s32 mColumnWaveAngle;
    /* 014 */ s32 mRowWaveAngle;
    /* 018 */ s32 mHeights[0x11][0x21];
    /* 8dc */ struct DemoTextureData *mTextureData;
    /* 8e0 */ s32 mSpeed;
    /* 8e4 */ s32 mTexS;
    /* 8e8 */ s32 mTexT;
};

class CDemoCloud : public CDrawable {
public:
    CDemoCloud() : mTextureData(NULL) {}
    virtual ~CDemoCloud() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *view);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual CDemoCloud *Update(s32 frames);
    virtual void Draw();
    void Init();
    void Release();

    /* 000c */ u8 pad_0c[0x4];
    /* 0010 */ s32 mAngles[17][21];
    /* 05a4 */ s32 mVertexX[17][21];
    /* 0b38 */ s32 mVertexY[17][21];
    /* 10cc */ u8 pad_10cc[0x4];
    /* 10d0 */ struct DemoTextureData *mTextureData;
    /* 10d4 */ s32 mTexS;
};

class CDemoSky : public CDemoActor {
public:
    void Init();
    void NopRelease();
    virtual ~CDemoSky() {}
    virtual void Update(s32 frames);
    virtual void Draw();
};

// mFlags of DemoScenery
#define DEMO_SCENERY_ACTIVE 1
#define DEMO_SCENERY_INITIALIZED 2
#define DEMO_SCENERY_LOADED 4
#define DEMO_SCENERY_HAS_EFFECT 8
// A value going from start to goal in a number of frames
struct ValueRamp {
    /* 0 */ s32 mElapsedFrames;
    /* 4 */ s32 mFrameCount;
    /* 8 */ s32 mStart;
    /* c */ s32 mGoal;
};

class DemoScenery {
public:
    DemoScenery();
    ~DemoScenery();
    void Setup();
    void Load();
    s32 Update(s32 frames);
    void Release();
    void Draw();
    void StartValueChange(struct ValueRamp *change, s32 start, s32 goal, s32 frameCount);
    s32 UpdateValueChange(struct ValueRamp *change);

    /* 0000 */ s32 mFlags;
    /* 0004 */ CDemoWave mWave;
    /* 08f0 */ CDemoCloud mCloud;
    /* 19c8 */ CDemoSky mSky;
    /* 1be8 */ struct ValueRamp mWaveSpeedChange;
    /* 1bf8 */ struct ValueRamp mEffectAngleChange;
    /* 1c08 */ s32 mEffectAngle;
};

// mFlags of DemoBlinkingMessage
#define DEMO_MESSAGE_KEEP_PLANES 2
#define DEMO_MESSAGE_SHOWN 4
struct DemoBlinkingMessage {
    DemoBlinkingMessage();
    ~DemoBlinkingMessage();
    s32 UpdateAfterVBlank();

    /* 0 */ s32 mFlags;
    /* 4 */ s32 mBlinkFrames;
    /* 8 */ s32 mScrollX;
};

void InitDemoBlinkingMessage(struct DemoBlinkingMessage *message);
void LoadDemoBlinkingMessage(DemoBlinkingMessage *message);
void NopReleaseDemoBlinkingMessage(DemoBlinkingMessage *message);
void UpdateDemoBlinkingMessage(DemoBlinkingMessage *message, s32 frames);
