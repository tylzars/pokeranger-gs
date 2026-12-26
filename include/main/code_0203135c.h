#pragma once

#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202bfd0.h"

class IDrawableListener;
struct Unk020291bcB;
struct Unk020305c4;
struct Unk02030ad0;
struct Unk020320b8;
struct Unk020320b8B;
struct Unk02032314;
struct Unk02032314B;
struct Unk02033348B;
struct Unk0209bdb8;

struct Unk020320b8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ struct Unk02030fe4 mUnk_30;
    /* 40 */ u8 pad_40[0x4c];
};

class CEnvEffectAvalanche : public CEnvEffectBase {
public:
    void func_02031c6c();
    CEnvEffectAvalanche();
    virtual ~CEnvEffectAvalanche();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v27();

    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ u16 mUnk_c8;
    /* 0ca */ u8 pad_ca[0x2];
    /* 0cc */ u16 mUnk_cc;
    /* 0ce */ u16 mUnk_ce;
    /* 0d0 */ u16 mUnk_d0;
    /* 0d2 */ u8 pad_d2[0x2];
    /* 0d4 */ u16 mUnk_d4;
    /* 0d6 */ u16 mUnk_d6;
    /* 0d8 */ u16 mUnk_d8;
    /* 0da */ u16 mUnk_da;
    /* 0dc */ u16 mUnk_dc;
    /* 0de */ u16 mUnk_de;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x4];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x8];
    /* 108 */ s32 mUnk_108;
    /* 10c */ struct Unk02030ad0 *mUnk_10c;
    /* 110 */ u8 pad_110[0x10];
    /* 120 */ struct Unk020305c4 *mUnk_120;
    /* 124 */ u8 pad_124[0xc];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xc];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x48];
    /* 18c */ u8 mUnk_18c[0x40];
    /* 1cc */ struct Unk02030ad0B mUnk_1cc;
    /* 1d8 */ u8 pad_1d8[0x8];
    /* 1e0 */ struct Unk020320b8 *mUnk_1e0;
    /* 1e4 */ struct Unk020320b8B *mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ u16 mUnk_208;
    /* 20a */ u8 pad_20a[0x2];
    /* 20c */ u16 mUnk_20c;
    /* 20e */ u16 mUnk_20e;
    /* 210 */ u16 mUnk_210;
    /* 212 */ u8 pad_212[0x2];
    /* 214 */ u16 mUnk_214;
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ u16 mUnk_21a;
    /* 21c */ u16 mUnk_21c;
    /* 21e */ u16 mUnk_21e;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ s32 mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ s32 mUnk_23c;
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ u16 mUnk_248;
    /* 24a */ u8 pad_24a[0x2];
    /* 24c */ u8 mUnk_24c[0x2];
    /* 24e */ u16 mUnk_24e;
    /* 250 */ u16 mUnk_250;
    /* 252 */ u8 pad_252[0x2];
    /* 254 */ u16 mUnk_254;
    /* 256 */ u16 mUnk_256;
    /* 258 */ u16 mUnk_258;
    /* 25a */ u16 mUnk_25a;
    /* 25c */ u16 mUnk_25c;
    /* 25e */ u16 mUnk_25e;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ struct Unk02032314 *mUnk_268;
    /* 26c */ struct Unk02032314B *mUnk_26c;
};

extern const struct Unk0209bdb8 data_0209c0bc;
