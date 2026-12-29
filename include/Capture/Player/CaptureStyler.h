#pragma once

#include "System/unk_plain_types.h"
#include "Actor/Actor.h"
#include "Graphics/LineBase.h"

class IDrawableListener;
struct ChargePointGraphics;

class CCaptureStylerChargePoint : public CDrawable {
public:
    CCaptureStylerChargePoint() : mBaseScale(0x1000), mPulseFrame(0) {}
    virtual ~CCaptureStylerChargePoint() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *origin);
    virtual void SubmitDraw(IDrawableListener *listener);
    void DrawPulse(s32 level);

    /* 0c */ s32 mX;
    /* 10 */ s32 mY;
    /* 14 */ s32 mBaseScale;
    /* 18 */ s32 mPulseScale;
    /* 1c */ s32 mPulseFrame;
};

class CCaptureDeltaChargePoint : public CDrawable {
public:
    CCaptureDeltaChargePoint() {}
    virtual ~CCaptureDeltaChargePoint() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *origin);
    virtual void SubmitDraw(IDrawableListener *listener);
    void DrawSpinning();

    /* 0c */ s32 mX;
    /* 10 */ s32 mY;
    /* 14 */ s32 mSin;
    /* 18 */ s32 mCos;
    /* 1c */ u16 mAngle;
    /* 1e */ u8 pad_1e[0x2];
};

struct TexturePalette;

struct ChargePointGraphics {
    /* 0 */ s32 mCommandListSize;
    /* 4 */ class CTexture *mTexture;
    /* 8 */ struct TexturePalette *mTexturePalette;
};

extern const s32 gChargePulseScales[];
extern const s32 gHighChargePulseScales[];
extern struct ChargePointGraphics gChargePointGraphics;
class CNCGRFile;
class CNCLRFile;
extern class CNCLRFile gChargePointNclr;
extern class CNCGRFile gChargePointNcgr;

void LoadChargePointGraphics(void);
void ReleaseChargePointGraphics(void);

extern u8 gChargePointCommandList[];

class CCapturePlayer;

class CCaptureContext;
struct CapturePlayerManage;
struct CaptureCommand;
void ExecPlayerCommand(CCapturePlayer **players, struct CaptureCommand *command, s32 unused);
void RecoverAllGauges(CCapturePlayer **players, s32 amount, BOOL isInstant, s32 effectArg);
s32 CountPlayers(CCapturePlayer **players);
BOOL IsAnyGaugeEmpty(CCapturePlayer **players);
BOOL IsOwnLineDrawn(CCapturePlayer **players);
BOOL IsOwnLineCharging(CCapturePlayer **players);
s32 GetSideOfSegment(struct Segment segment, struct Vec2 point);
BOOL DoSegmentBoundsOverlap(struct Segment first, struct Segment second);
BOOL DoSegmentsIntersect(struct Segment first, struct Segment second);

extern const u16 gStylerLineColors[];

class CCaptureStylerLine;
void AddStylerLineToRenderer(CCaptureStylerLine *line);
