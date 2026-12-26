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
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov003_020e6c58(s32 a1);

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
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov003_020e6d94();

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
};

struct Unkov002_02113460Y;

struct Unkov003_020e69f0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_020e6be4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov003_020e69f0Z *mUnk_04;
    /* 8 */ struct Unkov002_02113460Y *mUnk_08;
};

extern const s32 data_ov003_0211966c[];
extern const s32 data_ov003_02119688[];
extern struct Unkov003_020e6be4Z data_ov003_0211e57c;
class CNCGRFile;
class CNCLRFile;
extern class CNCLRFile data_ov003_0211e5a0;
extern class CNCGRFile data_ov003_0211e5bc;

void func_ov003_020e69f0(void);
void func_ov003_020e6be4(void);
