#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02028e3c.h"

struct Unk0202dae4Z;
class CEnvEffectStormSmoke;
struct Unk020291bcB;
struct Unk02029290;
struct Unk0202da6cB;
struct Unk0202dbbc;
struct Unk0202e204C;
struct Unk0202e204D;
struct Unk0202e22cY;
struct Unk0202e3fc;
struct Unk02033348B;
struct Unk0209bf90;
struct Unk0209bfb0;

struct Unk0202e3fc {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ struct Unk0209bf90 *mUnk_04;
    /* 08 */ struct Unk0209bfb0 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0202da6cB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0202e3fc mUnk_40;
    /* 60 */ u8 pad_60[0x20];
    /* 80 */ u8 mUnk_80[0xc];
};

struct Unk0202dbbc {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ struct Unk0202da6cB mUnk_0c[8];
    /* 46c */ u8 pad_46c[0x80];
};

struct Unk0202e204C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk0202e204D {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk0209bf90 {
    /* 0 */ u8 pad_00[0x10];
};

struct Unk0209bfb0 {
    /* 0 */ u8 pad_00[0x10];
};

class CEnvEffectStormSmoke : public CEnvEffectBase {
public:
    void func_0202da6c(struct Unk0202da6cB *a1);
    CEnvEffectStormSmoke();
    virtual ~CEnvEffectStormSmoke();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();

    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0xc];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ u8 pad_108[0x4];
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ struct Unk0202dbbc *mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ struct Unk0202e22cY *mUnk_11c[48];
    /* 1dc */ s64 mUnk_1dc;
    /* 1e4 */ s64 mUnk_1e4;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s64 mUnk_1f0;
    /* 1f8 */ u8 pad_1f8[0x50];
};

void func_0202dae4(CEnvEffectStormSmoke *a0, struct Unk0202dae4Z *a1);
s32 func_0202e204(struct Unk0202e204C **a0, struct Unk0202e204D **a1);
void func_0202e3fc(CEnvEffectStormSmoke *a0, s32 a1, struct Unk0202e3fc *a2, s32 a3);
