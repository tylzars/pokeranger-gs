#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "linked_texture_vram_alloc.h"

class IDrawableListener;
class UnkStruct_02029a00;
struct Unk0202a34c_2;
struct Unk02029ff4Y;
struct Unk02029e9cX;
struct Unk02029c04W;
struct Unk01ff8050B;
void func_ov003_02101ffc(u8 *a0);
void func_ov003_02102000(s32 a0);
struct Unk0200e61cZ;
struct Unk020291bcB;
struct Unk0202a30cZ;
struct Unk0202a34c;
struct Unk0202a830;
struct Unkov003_02102004;
struct Unkov003_02102248;

struct Unkov003_020f360cV;
struct Unkov003_020f360cZ;
class CCapturePokemonState;
struct Unkov003_0210f230_3;
struct Unk0202a30cZ {
    /* 000 */ s32 pad_00[166];
    /* 298 */ u8 mUnk_298[0x14];
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ struct Unk01ff8050B **mUnk_2b0[1];
};

struct Unk0202a830 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0202a830X {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

struct Unk0202a830W {
    /* 00 */ struct Unk0202a830X mUnk_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
};

class CEnvEffectFlyBoost : public CEnvEffectBase {
public:
    void func_0202a97c(s32 a1);
    CEnvEffectFlyBoost();
    virtual ~CEnvEffectFlyBoost();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual s32 func_v4();
    virtual void func_v6();
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v27(s32 a1);
    void func_0202a830(struct Unk0202a830 *a1, struct Unk0202a830W *a2);

    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x2];
    /* 0fe */ u16 mUnk_fe;
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unk0202a830 *mUnk_104;
    /* 108 */ struct Unk0202a830W *mUnk_108;
};

struct Unkov003_02102248 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov003_02102004 {
    Unkov003_02102004();
    ~Unkov003_02102004();

    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unkov003_02102248 mUnk_10;
    /* 11 */ u8 pad_11[0x3f];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
};

class CSkyEnvEffectManage : public CActorManage {
public:
    CSkyEnvEffectManage()
        : mUnk_14(0xa), mUnk_18(0), mUnk_1c(0x200000), mUnk_20(0), mUnk_24(0x80000), mUnk_30(-0x80000), mUnk_34(0),
          mUnk_40(0) {}
    void func_ov003_0210ee24();
    void func_ov003_0210ee84();
    virtual ~CSkyEnvEffectManage() {}
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();
    void func_ov003_0210f1c0();
    struct Unkov003_020f360cV *func_ov003_020f360c(struct Unkov003_020f360cZ *a1, CCapturePokemonState *a2);
    void func_ov003_0210ef20();
    void func_ov003_0210f150();
    struct Unkov003_0210f230_3 *func_ov003_0210eee4();

    /* 14 */ s32 mUnk_14;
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
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct Unkov003_02102004 mUnk_4c;
    /* a8 */ u8 pad_a8[0x4];
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
};

#ifdef __cplusplus
extern "C" {
#endif
void DC_FlushAll(void);
#ifdef __cplusplus
}
#endif

s32 func_02029ac4(void *a0, s32 a1);
s32 func_02029c04(struct Unk02029c04W *a0, s32 a1);
s32 func_02029d1c(void *a0, s32 a1);
s32 func_02029d8c(struct Unk0202a34c *a0, s32 a1);
s32 func_02029e9c(struct Unk02029e9cX *a0, s32 a1);
s32 func_02029f84(void *a0, s32 a1);
s32 func_02029ff4(struct Unk02029ff4Y *a0, s32 a1);
s32 func_0202a09c(struct Unk0202a34c *a0, s32 a1);
void func_0202a130(struct Unk0202a34c *a0, s32 a1);
void func_0202a160(struct Unk0202a34c *a0, s32 a1);
void func_0202a190(struct Unk0202a34c *a0, s32 a1);
void func_0202a1c0(struct Unk0202a34c *a0, struct Unk0200e61cZ *a1);
void func_0202a1d0(struct Unk0202a34c *a0, s32 a1);
void func_0202a23c(struct Unk0202a34c *a0, s32 a1);
void func_0202a290(struct Unk0202a34c *a0, s32 a1);
struct Unk01ff8050B **func_0202a30c(struct Unk0202a30cZ *a0);

struct Unk0202b27cY;
struct Unk0202b27cZ;
struct Unk0202a830W;
struct Unk01ff8050B;
struct Unk020291bcB;
struct Unk02029298;
struct Unk02029298B;
struct Unk020292c4B;
struct Unk020292c4C;
struct Unk0202ab18;
struct Unk0202ac50D;
struct Unk0202b130;
struct Unk0202b684Z;
struct Unk0202b684Y;
struct Unk0202ba6cW;
struct Unk0202bd34B;
struct Unk02030ad0B;
struct Unk02033348B;
struct Unk0209bd84;
struct Unk0209bd94;

struct Unk0202a830V {
    /* 00 */ s32 mUnk_00[3];
};

struct Unk02029298 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x18];
    /* 01c */ void *mUnk_1c;
    /* 020 */ u8 pad_20[0x8];
    /* 028 */ void *mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x18];
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_5c[0x24];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 pad_94[0xc];
    /* 0a0 */ struct Unk020292c4B *mUnk_a0;
    /* 0a4 */ struct Unk020292c4C *mUnk_a4;
    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ struct Unk0202ac50D *mUnk_110;
    /* 114 */ u16 mUnk_114;
    /* 116 */ u16 mUnk_116;
    /* 118 */ s32 mUnk_118;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u8 pad_11e[0x2];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u16 mUnk_12c;
    /* 12e */ u8 pad_12e[0xa];
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u16 mUnk_144;
    /* 146 */ u16 mUnk_146;
    /* 148 */ struct Unk02030ad0B mUnk_148;
    /* 154 */ s32 mUnk_154;
};

struct Unk0202b130 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ struct Unk0209bd94 *mUnk_04;
    /* 08 */ struct Unk0209bd84 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0202ab18 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk0202b130 mUnk_3c;
    /* 5c */ u8 pad_5c[0x20];
    /* 7c */ u8 mUnk_7c[0xc];
};

struct Unk0202ac50D {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ struct Unk0202ab18 mUnk_08[8];
    /* 448 */ u8 pad_448[0x80];
};

struct Unk0209bd84 {
    /* 0 */ u8 pad_00[0x10];
};

struct Unk0209bd94 {
    /* 0 */ u8 pad_00[0x10];
};

struct Unk0202b048A {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

class CEnvEffectStorm : public CEnvEffectBase {
public:
    CEnvEffectStorm();
    virtual ~CEnvEffectStorm();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();
    void func_0202ab78(struct Unk0202ab18 *a1);

    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0xc];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x4];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ struct Unk0202ac50D *mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118[0x40];
    /* 218 */ s64 mUnk_218;
    /* 220 */ s64 mUnk_220;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s64 mUnk_22c;
    /* 234 */ struct Unk0202b048A mUnk_234[48];
    /* 2f4 */ u8 pad_2f4[0x50];
};

class CEnvEffectEncounter : public CEnvEffectBase {
public:
    void func_0202b27c(struct Unk0202b684Z *a1);
    CEnvEffectEncounter();
    virtual ~CEnvEffectEncounter();
    virtual void func_v3(IDrawableListener *a1);
    virtual s32 func_v4();
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v10(struct Unk0202ba6cW *a1, s32 a2);
    virtual void func_v11(struct Unk0202bd34B *a1, s32 a2);
    virtual void func_v12(s32 a1, s32 a2);
    virtual void func_v19();
    virtual void func_v20();

    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ u8 pad_cc[0x20];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 mUnk_f8;
    /* 0f9 */ u8 pad_f9[0x3];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unk0202b684Y *mUnk_104;
};

struct Unk0202b048 {
    /* 000 */ u8 pad_00[0x234];
    /* 234 */ struct Unk0202b048A mUnk_234[48];
};

void func_0202a97c(CEnvEffectFlyBoost *a0, s32 a1);
void func_0202b048(struct Unk0202b048 *a0);
void func_0202ab18(struct Unk02029298 *a0, struct Unk0202ab18 *a1);
void func_0202b130(struct Unk02029298 *a0, s32 a1, struct Unk0202b130 *a2, s32 a3);
void func_0202b204(struct Unk02029298 *a0, s32 a1, u8 *a2);
void func_0202b27c(struct Unk0202b27cZ *a0, struct Unk0202b27cY *a1);
