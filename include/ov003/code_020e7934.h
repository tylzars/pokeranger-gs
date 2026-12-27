#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02010000.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02012314.h"

class IDrawableListener;
class CCaptureDeltaPolygon;
class CCaptureDeltaLine;
struct ActorDataView;
struct TextureView;

struct Vec2;
// CCaptureDeltaPolygon.mShapeBits
#define CAPTURE_DELTA_SHAPE_CONCAVE 1
// sides 0-1 and 2-3 cross
#define CAPTURE_DELTA_SHAPE_CROSSED_FIRST 2
// sides 1-2 and 3-0 cross
#define CAPTURE_DELTA_SHAPE_CROSSED_SECOND 4
// CaptureDeltaEcho.mState
#define CAPTURE_DELTA_ECHO_WAITING 0
#define CAPTURE_DELTA_ECHO_SHOWN 1
#define CAPTURE_DELTA_ECHO_DONE 2
// CCaptureDeltaPolygon.mState
#define CAPTURE_DELTA_POLYGON_SHRINKING 0
#define CAPTURE_DELTA_POLYGON_GROWING 1
struct CaptureDeltaEcho {
    /* 0 */ s32 mScale;
    /* 4 */ u8 mState;
};

struct CaptureDeltaFanTable {
    /* 00 */ s32 mCornerIndices[4][3];
};

class CCaptureDeltaPolygon : public CDrawable {
public:
    virtual ~CCaptureDeltaPolygon() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *view);
    virtual void SubmitDraw(IDrawableListener *listener);
    void Setup(Vec2 *corners, s32 count);
    void DrawTriangle();
    void DrawQuad();
    void DrawConcave();
    void DrawCrossed();

    /* 0c */ s32 mCenterX;
    /* 10 */ s32 mCenterY;
    /* 14 */ struct Vec2 mCrossPoint;
    /* 1c */ Vec2 mCorners[4];
    /* 3c */ u8 mCornerCount;
    /* 3d */ u8 mStateFrames;
    /* 3e */ u8 mState;
    /* 3f */ u8 mAlpha;
    /* 40 */ u8 mInnerCorner;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u16 mAngle;
    /* 44 */ u8 mShapeBits;
    /* 45 */ u8 pad_45[0x3];
    /* 48 */ struct CaptureDeltaEcho mEchoes[5];
};

struct ActorDataView {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ u32 mCharsCount;
    /* 010 */ u8 pad_10[0x8];
    /* 018 */ struct TexturePalette *mPalette;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ struct TextureView **mChars;
};

struct TextureView {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mFormat;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mVramKey;
};

static inline struct TextureView *GetDataCharsTexture(struct ActorDataView *data, u32 index) {
    if (data->mChars && index < data->mCharsCount) {
        return data->mChars[index];
    }
    return NULL;
}

void UpdateCaptureDeltaPolygon(CCaptureDeltaPolygon *polygon);
