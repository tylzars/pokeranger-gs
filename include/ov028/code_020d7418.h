#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "main/code_02012314.h"

class CDemoContext;
class IDrawableListener;
class CDemoLargeBmpMap;
struct AcfHeader;
class CDemoLine;
struct DemoLargeBmpMapObject;
class CDemoLargeBmpMap;
struct DemoLargeBmpMapHeader;

// The line of the sign scene, drawn along the touch input the tutorial plays back, as a textured strip with round ends
class CDemoLine : public CDrawable {
public:
    CDemoLine();
    void Reset();
    void Update(s32 frames);
    void AddPoint(s32 x, s32 y);
    void Draw();
    void StartScaleChange(s32 scale, s32 frameCount);
    void UpdateScaleChange();
    void StartAlphaChange(s32 alpha, s32 frameCount);
    void UpdateAlphaChange();
    virtual ~CDemoLine();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *view);
    virtual void SubmitDraw(IDrawableListener *listener);
    void FindActorData();

    /* 00c */ s32 mColorFrame;
    /* 010 */ struct Vec2 mPoints[0x100];
    /* 810 */ u16 mPointAngles[0x100];
    /* a10 */ u32 mPointCount;
    /* a14 */ u16 mColor;
    /* a16 */ u8 pad_a16[0x2];
    /* a18 */ s32 mScale;
    /* a1c */ s16 mAlpha;
    /* a1e */ u8 pad_a1e[0x2];
    /* a20 */ s32 mScaleFrames;
    /* a24 */ s32 mScaleFrameCount;
    /* a28 */ s32 mStartScale;
    /* a2c */ s32 mGoalScale;
    /* a30 */ s16 mAlphaFrames;
    /* a32 */ s16 mAlphaFrameCount;
    /* a34 */ s16 mStartAlpha;
    /* a36 */ s16 mGoalAlpha;
    /* a38 */ struct ActorDataView *mActorData;
    /* a3c */ u8 pad_a3c[0x4];
};
#define DEMO_SIGN_STATE_SCRIPT 0
#define DEMO_SIGN_STATE_FADE_OUT 1
#define DEMO_SIGN_STATE_LOAD_ERROR 3

class CDemoSignState : public CDemoState {
public:
    CDemoSignState();
    ~CDemoSignState() {}
    virtual void Enter(CDemoContext *context);
    virtual void Proc(CDemoContext *context, s32 frames);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(CDemoContext *context);

    /* 004 */ s32 mState;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ CDemoLine mLine;
    /* a4c */ BOOL mNeedsVramSetup;
};

struct DemoLargeBmpMapHeader {
    /* 0 */ u16 mWidth;
    /* 2 */ u16 mHeight;
    /* 4 */ u16 mBlockSize;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ u8 mLayerFormats[6];
    /* e */ u8 mLayerPlttCounts[5];
};
