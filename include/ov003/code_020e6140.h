#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"

class IDrawableListener;
struct Unkov003_020e6be4Z;
struct Unkov003_020e6c58;

class CCaptureDeltaChargePoint : public CDrawable {
public:
    CCaptureDeltaChargePoint();
    virtual ~CCaptureDeltaChargePoint() {}
    virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
};

class CCaptureStylerChargePoint : public CDrawable {
public:
    CCaptureStylerChargePoint() : mUnk_14(0x1000) {}
    virtual ~CCaptureStylerChargePoint() {}
    virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020e6be4Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern const s32 data_ov003_0211966c[];
extern const s32 data_ov003_02119688[];
extern u8 data_ov003_0211e57c[];
class CNCGRFile;
class CNCLRFile;
extern class CNCLRFile data_ov003_0211e5a0;
extern class CNCGRFile data_ov003_0211e5bc;

void func_ov003_020e69f0(void);
void func_ov003_020e6be4(void);
void func_ov003_020e6c58(struct Unkov003_020e6c58 *a0, s32 a1);
void func_ov003_020e6d94(CCaptureDeltaChargePoint *a0);
