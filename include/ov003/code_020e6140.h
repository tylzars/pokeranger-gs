#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"

class IDrawableListener;
struct Unkov003_020e6be4Z;

class CCaptureStylerChargePoint : public CDrawable {
public:
    CCaptureStylerChargePoint() : mUnk_14(0x1000), mUnk_1c(0) {}
    virtual ~CCaptureStylerChargePoint() {}
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    void DrawPulse(s32 a1);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class CCaptureDeltaChargePoint : public CDrawable {
public:
    CCaptureDeltaChargePoint() {}
    virtual ~CCaptureDeltaChargePoint() {}
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    void DrawSpinning();

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
};

struct TexturePalette;

struct Unkov003_020e6be4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ class CTexture *mUnk_04;
    /* 8 */ struct TexturePalette *mUnk_08;
};

extern const s32 gChargePulseScales[];
extern const s32 gHighChargePulseScales[];
extern struct Unkov003_020e6be4Z gChargePointGraphics;
class CNCGRFile;
class CNCLRFile;
extern class CNCLRFile gChargePointNclr;
extern class CNCGRFile gChargePointNcgr;

void LoadChargePointGraphics(void);
void ReleaseChargePointGraphics(void);
