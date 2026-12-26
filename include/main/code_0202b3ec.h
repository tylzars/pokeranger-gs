#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "matrix_4x3_basic_2.h"

class IDrawableListener;
struct Unk0202b684Y;
struct Unk0202b684Z;
struct Unk0202cadcB;
struct Unk02030960;
struct Unk02033348B;
struct Vec3;

struct Unk02030960 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk0202b684Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[3];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 pad_50[14];
    /* 88 */ struct Unk02030960 mUnk_88;
    /* c8 */ struct Unk02030ad0B mUnk_c8;
};

struct Unk0202b684Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ u16 mUnk_06;
    /* 8 */ struct Unk0202b684Z mUnk_08[4];
};

class CEnvEffectLenzFlare : public CEnvEffMassPrimBase {
public:
    void func_0202ca08();
    CEnvEffectLenzFlare();
    virtual ~CEnvEffectLenzFlare();
    virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v14(s32 a1);
    virtual void func_v15(s32 a1);
    virtual void func_v16(s32 a1);
    virtual void func_v19();
    virtual void func_v20();
    virtual s32 func_v25(s32 a1, s32 a2);
    virtual void func_v27(s32 a1);
    virtual void func_v28();
    virtual void func_v29();
    void func_0202ca60();

    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ u8 pad_3d4[0xc];
    /* 3e0 */ s32 mUnk_3e0;
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ s32 mUnk_3e8;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 pad_3ee[0x2];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ u8 pad_3f8[0xc];
    /* 404 */ s32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ s32 mUnk_40c;
    /* 410 */ s32 mUnk_410;
    /* 414 */ s32 mUnk_414;
    /* 418 */ u8 pad_418[0x4];
    /* 41c */ u16 mUnk_41c;
    /* 41e */ u16 mUnk_41e;
    /* 420 */ u16 mUnk_420;
    /* 422 */ u8 pad_422[0x2];
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
    /* 42c */ s32 mUnk_42c;
    /* 430 */ u8 pad_430[0x8];
    /* 438 */ s32 mUnk_438;
    /* 43c */ s32 mUnk_43c;
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ u8 pad_44c[0x4];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ MtxFx43 mUnk_45c;
    /* 48c */ Vec3 mUnk_48c;
    /* 498 */ MtxFx43 mUnk_498;
    /* 4c8 */ struct Unk0202cadcB *mUnk_4c8;
    /* 4cc */ u8 pad_4cc[0xc];
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ u8 pad_4dc[0x4];
};

struct Unk0202b3ecA {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ struct Unk02030fe4 mUnk_30;
    /* 40 */ struct Unk02030ad0B mUnk_40;
};

class CEnvEffectRain : public CEnvEffMassPrimBase {
public:
    void func_0202d8d0(s32 a1, s32 a2);
    CEnvEffectRain();
    virtual ~CEnvEffectRain();
    virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual void func_v27(s32 a1);
    virtual void func_v28();
    virtual void func_v29();
    void func_02032ed8(s32 a1, s32 a2, s32 a3, u8 a4);
    void func_02032f8c(s32 a1, struct Unk02032f8cB *a2, s32 a3);

    /* 3d0 */ u8 pad_3d0[0x8];
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ struct Unk0202b3ecA *mUnk_3dc;
    /* 3e0 */ u16 mUnk_3e0;
    /* 3e2 */ u16 mUnk_3e2;
    /* 3e4 */ struct Unk0202b3ecA *mUnk_3e4;
};
