#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"

class IDrawableListener;
struct Unk020317d4_2;
struct Unk020291bcB;
struct Unk020305c4;
struct Unk020305c4B;
struct Unk02030ad0;
struct Unk02030ad0B;
struct Unk020317d4;
struct Unk020320b8;
struct Unk020320b8B;
struct Unk02032314;
struct Unk02032314B;
struct Unk02032514Y;
struct Unk02032b74;
struct Unk02032b74B;
struct Unk02033348B;
struct Unk020a38f4;

struct Unk020317d4 {
    /* 000 */ u8 pad_00[0xec];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x4];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x10];
    /* 110 */ struct Unk02030ad0 *mUnk_110;
    /* 114 */ u8 pad_114[0xc];
    /* 120 */ struct Unk020305c4 *mUnk_120;
    /* 124 */ u8 pad_124[0xa8];
    /* 1cc */ struct Unk02030ad0B mUnk_1cc;
    /* 1d8 */ u8 pad_1d8[0x4];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020320b8 *mUnk_1e0;
    /* 1e4 */ struct Unk020320b8B *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ struct Unk02032314 *mUnk_268;
    /* 26c */ struct Unk02032314B *mUnk_26c;
};

struct Unk020320b8B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
};

struct Unk02032314 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x18];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x10];
    /* 40 */ struct Unk02030ad0B mUnk_40;
    /* 4c */ struct Unk020305c4B mUnk_4c;
};

struct Unk02032314B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
};

struct Unk020a38f4 {
    Unk020a38f4() : mUnk_00(0), mUnk_04(0) {}

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class CEnvEffectGimickStorm : public CEnvEffectBase {
public:
    void func_02032b74(s32 a1);
    CEnvEffectGimickStorm();
    virtual ~CEnvEffectGimickStorm();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v5(s32 a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v27(s32 a1);
    s32 func_0203271c();

    /* 0a8 */ struct Unk02032514Y *mUnk_a8;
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
    /* 0f4 */ struct Unk02030ad0 *mUnk_f4;
    /* 0f8 */ struct Unk020305c4 *mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x20];
    /* 120 */ u8 mUnk_120[0x40];
    /* 160 */ u8 mUnk_160[0x1c];
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ struct Unk02032b74 *mUnk_198;
    /* 19c */ struct Unk02032b74B *mUnk_19c;
};

extern struct Unk020a38f4 data_020a38f4;

void func_020320b8(struct Unk020317d4_2 *a0);
s32 func_02032314(struct Unk020317d4 *a0, s32 a1, s32 a2, s32 a3);
