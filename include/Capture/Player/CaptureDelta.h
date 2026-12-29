#pragma once

#include "System/unk_plain_types.h"
#include "Save/BackupBase.h"
#include "Graphics/TexturePool.h"
#include "Capture/CaptureBuffers.h"

class IDrawableListener;
class CCaptureDeltaPolygon;
class CCaptureDeltaLine;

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

void UpdateCaptureDeltaPolygon(CCaptureDeltaPolygon *polygon);

// CaptureDeltaManage.mStatus
#define CAPTURE_DELTA_STATUS_OPEN 0
#define CAPTURE_DELTA_STATUS_FORMED 2
// CaptureDeltaManage::LinkPlayers result
#define CAPTURE_DELTA_LINK_REFUSED 0
#define CAPTURE_DELTA_LINK_ADDED 1
#define CAPTURE_DELTA_LINK_CLOSED 2
// CaptureDeltaManage.mPlayerOrder, also the order of Form: the delta has four sides, else three
#define CAPTURE_DELTA_ORDER_FOUR_SIDES 0x80
struct CaptureDeltaManage {
    ~CaptureDeltaManage() {
        Reset();
    }
    void ResetWrapper();
    struct CaptureDeltaManage *Reset();
    void Update(s32 frames);
    void Draw();
    void NopCaptureDeltaManage();
    void ResetWrapperTwin();
    s32 LinkPlayers(u32 player, s32 target);
    void UnlinkPlayer(s32 player);
    s32 FindChainEnd(s32 player);
    s32 GetNextPlayer(s32 player);
    void CloseChain();
    void Form(s32 order);
    BOOL ContainsPoint(Vec2 *point);
    s32 FindJoinTarget(s32 player, Vec2 *penPos);
    BOOL CheckLinks(s32 player);
    void CheckPrevLink(s32 player, Vec2 *point);
    Vec2 *GetLineStart(u32 player);

    /* 00 */ s32 mStatus;
    /* 04 */ s32 mTimer;
    /* 08 */ s16 mDamage;
    /* 0a */ u8 pad_0a[0x1];
    /* 0b */ u8 mLineMask;
    /* 0c */ u8 mPlayerOrder;
    /* 0d */ u8 mPrevPlayers[4];
    /* 11 */ u8 mNextPlayers[7];
    /* 18 */ s32 mSideCount;
    /* 1c */ CCaptureDeltaLine mLines[4];
    /* cc */ CCaptureDeltaPolygon mPolygon;
    /* 13c */ Vec2 mCorners[4];
};

struct CaptureDeltaCrossTable {
    /* 00 */ s32 mCornerIndices[2][4];
};
