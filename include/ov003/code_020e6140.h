#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"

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
