#pragma once

#include "System/unk_plain_types.h"
#include "EnvEffect/EnvEffectManage.h"
#include "EnvEffect/EnvEfParamPrim.h"

class IDrawableListener;
class EnvEffectParams;
struct PrimTriDescription;
struct PrimTriRowView;
class EnvEffectManage;
struct EnvEffectMaterial;
class CTexture;
struct EnvEffectModelFile;
struct AlphaRamp;
struct PrimTriSetup;
struct PrimTriModelFile;
struct PrimTriTriangle;
struct TexFrameAnim;
struct MorphState;
class CEnvEffectPrimTri;

struct EffectTextureRow {
    /* 0 */ s32 mEffectId;
    /* 4 */ u16 mParamIndex;
    /* 6 */ u8 mParamCount;
    /* 7 */ u8 mPolygonId;
    /* 8 */ s16 mDrawOrder;
    /* a */ u8 pad_0a[0x2];
};

extern const struct EffectTextureRow gEffectTextureRows[];
// PrimTriDescription.mKind; a morphing model is any kind from PRIM_TRI_KIND_MORPH up, and only that one fades
#define PRIM_TRI_KIND_PLAIN 0
#define PRIM_TRI_KIND_SURFACE_WATER 2
#define PRIM_TRI_KIND_MORPH 3

struct PrimTriDescription {
    /* 00 */ struct PrimTriRowView *mModelRow;
    /* 04 */ s32 mModelFileId;
    /* 08 */ s32 mGoalFileId;
    /* 0c */ s32 mTextureFileId;
    /* 10 */ s32 mPolygonId;
    /* 14 */ s32 mWidth;
    /* 18 */ s32 mHeight;
    /* 1c */ s32 mEffectId;
    /* 20 */ s32 mDrawOrder;
    /* 24 */ u16 mScrollDelay;
    /* 26 */ u8 mKind;
    /* 27 */ u8 pad_27[0x1];
    /* 28 */ s32 mWeightFileId;
    /* 2c */ s32 mScrollFileId;
    /* 30 */ u16 mEndFrame;
    /* 32 */ u16 mFadeOutFrame;
// only copied from MapModelPlacement.mUnused14 into the morph setup
    /* 34 */ u16 mUnused34;
    /* 36 */ u8 pad_36[0x6];
};

struct PrimTriRowView {
    /* 00 */ u16 mTexScaleX;
    /* 02 */ u16 mTexScaleY;
    /* 04 */ u16 mScrollDegrees;
    /* 06 */ u16 mScrollSpeed;
    /* 08 */ u8 pad_08[0x9];
    /* 11 */ u8 mAlpha;
    /* 12 */ u8 pad_12[0x4];
    /* 16 */ u8 mFrameAnimKind;
    /* 17 */ u8 mFrameCount;
    /* 18 */ u8 mFrameDelay;
};

struct MorphTriangle {
    /* 00 */ struct PointU16 mVertices[3];
    /* 0c */ struct PointS16 mTexCoords[3];
    /* 18 */ struct Vec2 mUnk_18;
};

struct MorphModelFile {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct MorphTriangle mTriangles[1];
};

// The block of CEnvEffectPrimTri and CEnvEffectMorpthPrimTri.
struct PrimTriSetup {
    /* 00 */ CTexture *mTexture;
    /* 04 */ struct TexturePalette *mTexturePalette;
    /* 08 */ struct PrimTriModelFile *mModelFile;
    /* 0c */ s32 mTriangleCount;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mPolygonId;
    /* 1c */ s32 mAlpha;
    /* 20 */ s32 mWidth;
    /* 24 */ s32 mHeight;
    /* 28 */ s32 mEffectId;
    /* 2c */ s32 mTexScaleX;
    /* 30 */ s32 mTexScaleY;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ u16 mScrollDegrees;
    /* 3a */ s16 mScrollSpeed;
// never set, each only copied into a member nothing reads
    /* 3c */ u16 mUnused3C;
    /* 3e */ s16 mUnused3E;
    /* 40 */ u8 mFrameAnimKind;
    /* 41 */ u8 mFrameCount;
    /* 42 */ u8 mFrameDelay;
    /* 43 */ u8 pad_43[0x1];
    /* 44 */ u16 mScrollDelay;
    /* 46 */ u8 pad_46[0x2];
    /* 48 */ struct MorphModelFile *mGoalFile;
    /* 4c */ s32 mGoalTriangleCount;
    /* 50 */ u8 *mWeightFile;
    /* 54 */ s32 mWeightCount;
    /* 58 */ u8 *mScrollFile;
    /* 5c */ s32 mScrollCount;
    /* 60 */ u16 mEndFrame;
    /* 62 */ u16 mFadeOutFrame;
    /* 64 */ u16 mUnused64;
    /* 66 */ u8 pad_66[0x2];
    /* 68 */ BOOL mHasScrollTable;
    /* 6c */ BOOL mFades;
};

struct PrimTriTriangle {
    /* 00 */ u16 mFirstX;
    /* 02 */ u16 mFirstY;
    /* 04 */ u16 mSecondX;
    /* 06 */ u16 mSecondY;
    /* 08 */ u16 mThirdX;
    /* 0a */ u16 mThirdY;
    /* 0c */ s16 mFirstTexS;
    /* 0e */ s16 mFirstTexT;
    /* 10 */ s16 mSecondTexS;
    /* 12 */ s16 mSecondTexT;
    /* 14 */ s16 mThirdTexS;
    /* 16 */ s16 mThirdTexT;
    /* 18 */ u8 pad_18[0x8];
};

struct PrimTriModelFile {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct PrimTriTriangle mTriangles;
};
// TexFrameAnim.mKind, the axis the frames lie along
#define TEX_FRAME_ANIM_KIND_X 1
#define TEX_FRAME_ANIM_KIND_Y 2

struct TexFrameAnim {
    /* 0 */ u8 mKind;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mFrameIndex;
    /* 4 */ u16 mFrameCount;
    /* 6 */ u16 mTicks;
    /* 8 */ u16 mFrameDelay;
};

struct MorphState {
    /* 00 */ s32 mBufferSize;
    /* 04 */ s32 mTriangleCount;
    /* 08 */ s32 mCommandListSize;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mSShift;
    /* 14 */ s32 mTShift;
    /* 18 */ s32 mWidth;
    /* 1c */ s32 mHeight;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ u16 mState;
    /* 2a */ u16 mFrame;
    /* 2c */ u16 mEndFrame;
    /* 2e */ u16 mFadeOutFrame;
    /* 30 */ s32 mGoalWeight;
    /* 34 */ s32 mStartWeight;
    /* 38 */ s32 mUnused38;
    /* 3c */ s32 mUnused3C;
    /* 40 */ s32 mUnused40;
    /* 44 */ struct MorphModelFile *mGoalFile;
    /* 48 */ struct MorphTriangle *mDeltaTriangles;
    /* 4c */ struct MorphTriangle *mStartTriangles;
    /* 50 */ struct MorphTriangle *mTriangles;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ void *mCommandList;
    /* 5c */ void *mUnusedBuffer;
    /* 60 */ s32 mWeightCount;
    /* 64 */ s32 mScrollCount;
    /* 68 */ u8 pad_68[0x8];
    /* 70 */ s32 *mWeights;
    /* 74 */ s32 *mScrolls;
};
// CEnvEffectPrimTri.mState
#define PRIM_TRI_STATE_INIT 0
#define PRIM_TRI_STATE_SHOWN 1
#define PRIM_TRI_STATE_HIDDEN 2
#define PRIM_TRI_STATE_STOP 3
#define PRIM_TRI_STATE_STOPPING 4
#define PRIM_TRI_STATE_FADED_OUT 5
#define PRIM_TRI_STATE_FADE_IN_HOLD 6
#define PRIM_TRI_STATE_FADING_OUT 7
#define PRIM_TRI_STATE_MORPHING 8

class CEnvEffectPrimTri : public CEnvEffectBase {
public:
    void ResetScrollDelayTimer();
    CEnvEffectPrimTri();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void Start();
    virtual void Stop();
    virtual void FadeIn(s32 holdFrames);
    virtual void AdvanceTextureScroll();
    s32 GetTextureSizeShift(s32 sizeCode);

    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mState;
    /* 0ec */ s32 mMeshWidth;
    /* 0f0 */ s32 mMeshHeight;
    /* 0f4 */ s32 mTexScaleX;
    /* 0f8 */ s32 mTexScaleY;
    /* 0fc */ s32 mScrollX;
    /* 100 */ s32 mScrollY;
    /* 104 */ s32 mMaxScrollX;
    /* 108 */ s32 mMinScrollX;
    /* 10c */ s32 mMaxScrollY;
    /* 110 */ s32 mMinScrollY;
    /* 114 */ u16 mScrollAngle;
// set, never read
    /* 116 */ u16 mDoubledScrollSpeed;
    /* 118 */ s32 mScrollSpeed;
    /* 11c */ u16 mUnused11C;
    /* 11e */ u8 pad_11e[0x2];
    /* 120 */ s32 mUnused120;
    /* 124 */ struct TexFrameAnim mFrameAnim;
    /* 12e */ u8 pad_12e[0x6];
    /* 134 */ s32 mUnused134;
    /* 138 */ s32 mStopFrames;
    /* 13c */ s32 mScrollPeriod;
    /* 140 */ s32 mScrollTicks;
    /* 144 */ u16 mScrollDelay;
    /* 146 */ u16 mScrollDelayTimer;
    /* 148 */ struct AlphaRamp mAlphaRamp;
};

class CEnvEffectMorpthPrimTri : public CEnvEffectPrimTri {
public:
    CEnvEffectMorpthPrimTri();
    void BuildCommandList();
    void AdvanceMorph();
    virtual ~CEnvEffectMorpthPrimTri();
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void Start();

    /* 154 */ struct MorphState mMorph;
    /* 1cc */ u8 pad_1cc[0x18];
    /* 1e4 */ s32 mUpdateCount;
    /* 1e8 */ BOOL mHasScrollTable;
    /* 1ec */ BOOL mFades;
    /* 1f0 */ BOOL mIsVisible;
};
