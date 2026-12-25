#pragma once

#include "types.h"
#include "main/code_02000b98.h"
#include "main/code_02025fc4.h"

class IDrawableListener;

struct Unk02001fa4_46;
struct Unk02029624B;
struct Unk02029424;
struct Unk02029298B_15;

struct Unk02029150 {
    /* 000 */ s32 mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_014[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_020[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_028[0x28];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_054[0x1c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_074[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_088[0x7c];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x80];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x2c];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x158];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xe0];
    /* 4c8 */ s32 mUnk_4c8;
};

typedef s32 (*FN)(...);

struct Unk02029150Y;
struct Unk02028fb4;
struct Unk02028f20Z;
struct Unk01ff8050B;
class UnkStruct_020287f4;
struct Unk02029298B;
struct Unk02023f64;
struct Unk020292c4;
struct Unk020292c4B;
struct Unk020292c4C;
struct Unk020293ecB;
class UnkStruct_02029a00;
struct Unk02029a60;
struct Unk0202b87cC;
struct Unk0202b87cE;
struct Unk0202d274C;
struct Unk0202d274D;
struct Unk0202dbbcC;
struct Unk0202dbbcD;
struct Unk0202dbbcE;
struct Unk02030620;
struct Unk02030a88;
struct Unk02030ad0B;
struct Unk020318ecB;
struct Unk020319ac;
struct Unk02031afcB;
struct Unk02033a30B;
struct Unk02034d48C;
struct Unk0203ab90C;
struct Unk020a1e78;
class CEnvEffectBase;

struct Unk02030a88 {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02030620 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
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
    /* 38 */ u8 pad_38[0x8];
};

struct Unk02029290 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x10];
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0xc];
    /* 028 */ void *mUnk_28[1];
    /* 02c */ u8 pad_2c[0x2c];
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_5c[0x14];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0x4];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u16 mUnk_98;
    /* 09a */ u16 mUnk_9a;
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x2];
    /* 0a0 */ struct Unk020292c4B *mUnk_a0;
    /* 0a4 */ struct Unk020292c4C *mUnk_a4;
    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ struct Unk020293ecB mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u16 mUnk_f4;
    /* 0f6 */ u8 pad_f6[0x2];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ struct Unk020292c4B *mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unk020292c4C *mUnk_104;
    /* 108 */ u8 pad_108[0x4];
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ struct Unk0202dbbcC *mUnk_114;
    /* 118 */ u8 pad_118[0x18];
    /* 130 */ struct Unk02030ad0B mUnk_130;
    /* 13c */ struct Unk02030a88 mUnk_13c;
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154[2];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk02030ad0B mUnk_174;
    /* 180 */ u8 pad_180[0xc];
    /* 18c */ struct Unk02030620 mUnk_18c[1];
    /* 1cc */ u8 pad_1cc[0x1fc];
    /* 3c8 */ void *mUnk_3c8;
    /* 3cc */ void *mUnk_3cc;
    /* 3d0 */ u8 pad_3d0[0x4c];
    /* 41c */ u16 mUnk_41c;
    /* 41e */ u16 mUnk_41e;
    /* 420 */ u16 mUnk_420;
    /* 422 */ u8 pad_422[0x26];
    /* 448 */ s32 mUnk_448;
    /* 44c */ u8 pad_44c[0x4];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
};

struct Unk02033a30B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

struct Unk020292c4 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 pad_04[2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[2];
    /* 01c */ void *mUnk_1c;
    /* 020 */ s32 pad_20[1];
    /* 024 */ s32 mUnk_24;
    /* 028 */ void *mUnk_28;
    /* 02c */ void *mUnk_2c;
    /* 030 */ void *mUnk_30;
    /* 034 */ s32 pad_34[2];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 pad_48[10];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 pad_78[1];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 pad_84[5];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ s32 pad_a0[2];
    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ struct Unk020293ecB mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unk0202b87cC *mUnk_104;
    /* 108 */ void *mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ u16 mUnk_114;
    /* 116 */ u8 pad_116[0x2];
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 pad_11c[2];
    /* 124 */ struct Unk02033a30B mUnk_124;
    /* 12e */ u8 pad_12e[0x2];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2];
    /* 146 */ u16 mUnk_146;
    /* 148 */ struct Unk02030ad0B mUnk_148;
    /* 154 */ s32 pad_154[1];
    /* 158 */ struct Unk02030ad0B mUnk_158;
    /* 164 */ s32 pad_164[2];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[1];
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 pad_180[7];
    /* 19c */ struct Unk0203ab90C *mUnk_19c;
    /* 1a0 */ s32 pad_1a0[3];
    /* 1ac */ void *mUnk_1ac;
    /* 1b0 */ s32 pad_1b0[8];
    /* 1d0 */ u16 mUnk_1d0;
    /* 1d2 */ u8 pad_1d2[0xa];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk02031afcB *mUnk_1e0;
    /* 1e4 */ struct Unk020318ecB *mUnk_1e4;
    /* 1e8 */ struct Unk02029298B mUnk_1e8;
    /* 20c */ struct Unk020293ecB mUnk_20c;
    /* 228 */ struct Unk02029298B mUnk_228;
    /* 24c */ struct Unk020293ecB mUnk_24c;
    /* 268 */ s32 pad_268[1];
    /* 26c */ struct Unk020319ac *mUnk_26c;
    /* 270 */ s32 pad_270[12];
    /* 2a0 */ struct Unk02029298B mUnk_2a0;
    /* 2c4 */ s32 pad_2c4[34];
    /* 34c */ struct Unk020293ecB mUnk_34c;
    /* 368 */ s32 pad_368[21];
    /* 3bc */ u8 mUnk_3bc[0x4];
    /* 3c0 */ s32 pad_3c0[5];
    /* 3d4 */ struct Unk02034d48C *mUnk_3d4;
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ struct Unk0202d274C *mUnk_3dc;
    /* 3e0 */ s32 pad_3e0[1];
    /* 3e4 */ struct Unk0202d274D *mUnk_3e4;
    /* 3e8 */ s32 mUnk_3e8;
    /* 3ec */ s32 pad_3ec[19];
    /* 438 */ s32 mUnk_438;
    /* 43c */ s32 pad_43c[1];
    /* 440 */ s32 mUnk_440;
};

struct Unk0202b87cE {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x18];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x84];
};

struct Unk0202b87cC {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ struct Unk0202b87cE mUnk_08;
    /* dc */ u8 pad_dc[0x27c];
};

struct Unk0202d274C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x2c];
};

struct Unk0202d274D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x20];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 pad_3c[0x10];
};

struct Unk0202dbbcD {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c[0x4];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0xa];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x60];
};

struct Unk0202dbbcE {
    /* 0 */ u8 pad_00[0x8c];
};

struct Unk0202dbbcC {
    /* 000 */ struct Unk0202dbbcD mUnk_00[1];
    /* 08c */ struct Unk0202dbbcE mUnk_8c;
    /* 118 */ u8 pad_118[0x3d4];
};

struct Unk020318ecB {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
};

struct Unk020319ac {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
};

struct Unk02031afcB {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
};

struct Unk02034d48C {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 pad_34[0x4];
};

struct Unk0203ab90C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x40];
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 pad_50[0x10];
};

extern struct Unk020a1e78 data_020a29bc;

s32 func_02028f20(struct Unk02028f20Z *a0, s32 a1);
void func_02028fb4(struct Unk02028fb4 *a0, s32 a1);
void func_020292c4(CEnvEffectBase *a0, struct Unk02029298B_15 *a1);
struct Unk020296f4 {
    /* 00 */ u8 pad_00[0xa8];
    /* a8 */ struct Unk02029298B mUnk_a8;
};
void func_020293ec(CEnvEffectBase *a0, struct Unk020293ecB *a1, s32 a2);
void func_02029424(struct Unk02029424 *a0, Unk020293ecB *a1, s32 a2);
void func_02029624(CEnvEffectBase *a0, struct Unk020292c4B *a1, s32 a2);
void func_02029678(CEnvEffectBase *a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5);
