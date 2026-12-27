#pragma once

#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_0202bfd0.h"

struct EnvEffectParamRecord;
class CEnvEffMassPrimBase;
struct Unk020305c4B;
struct AlphaRamp;
struct Unk02032b74;
struct Unk02032b74B;
struct Unk0209bdb8;
class CEnvEffMassPrimBase;
class CEnvEffectRain;
class CEnvEffectGimickStorm;
class CEnvEffectPrimTri;

struct Unk02032b74 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct AlphaRamp mUnk_08;
    /* 14 */ struct Unk020305c4B mUnk_14;
};

struct Unk02032b74B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

extern const struct Unk0209bdb8 gGimickStormFadeInRamp;
