#pragma once

#include "types.h"
#include "main/code_020646d4.h"

struct Unkov003_020d2284Z;
struct Unkov003_020d1b94;
struct Unk01ff8050B;
struct Unkov003_020d188c;
struct Unkov003_0211e134;
struct Unkov003_020d18d8Z;
struct Unkov003_020d19c8Z;
struct Unkov003_020d1a44;
struct Unkov003_020d1b64Z;
struct Unkov003_020d1b94Y;
struct Unkov003_020d1b94Z;

struct Unkov003_020d18d8Z {
    /* 00 */ s32 mUnk_00[3];
    /* 0c */ s32 mUnk_0c[1];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_020d19c8Z {
    /* 00 */ s32 mUnk_00[3];
    /* 0c */ s32 mUnk_0c[3];
};

struct Unkov003_020d1a44 {
    Unkov003_020d1a44();
    ~Unkov003_020d1a44();
    /* 00 */ u8 pad_00[0xe4];
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
};

struct Unkov003_020d1b64Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_020d1b94Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_020d1b94Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov003_020d1b94Z mUnk_18;
};

extern void (*data_020a9498[57])(void);
extern u8 data_ov003_0211a89c[];
extern u8 data_ov003_0211a8cc[];
extern u8 data_ov003_0211a914[];
extern s8 data_ov003_0211aa9c[];
extern u8 data_ov003_0211aaa4[];
extern Unk020c20cc data_ov003_0211c608[2];
extern Unk020c20cc data_ov003_0211c610[27];
extern Unk020c20cc data_ov003_0211c9c8[241];
extern class CCapturePokemonSkillActorDataManage data_ov003_0211e4a4;
extern class CCaptureBeforeEventActorDataManage data_ov003_0211e46c;
extern struct Unk01ff8050B *data_ov003_0211e524;
extern void *data_ov003_0211e658[];
struct Unkov003_020f360cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[4092];
};

extern s32 data_ov003_02122160;
extern struct Unkov003_020f360cY *data_ov003_02122164;

void func_ov003_020d18d8(struct Unkov003_020d18d8Z *a0, s32 a1);
void func_ov003_020d19c8(struct Unkov003_020d19c8Z *a0);
void func_ov003_020d1a68(s32 a0);
void func_ov003_020d1ac4(struct Unkov003_020d188c *a0);
void func_ov003_020d1b64(struct Unkov003_020d1b64Z *a0);
void func_ov003_020d1b94(struct Unkov003_020d1b94Y *a0);

struct Unkov003_020d18d8;
struct Unkov003_020d1a14;
void func_ov003_020d1a14(struct Unkov003_020d18d8 *a0, struct Unkov003_020d1a14 *a1);

#include "ov003/code_020f752c.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02010000.h"

struct Unk020b7988 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
};

struct Unkov003_020d273c;
struct Unk01ff8050B;
struct Unk0200b95c;
struct Unk02010668;
struct Unk02010938;
struct Unk02011884;
struct Unk02012f04B;
struct Unk02052954;
struct Unk02052954C;
struct Unk0205b1f8;
struct Unk0205b1f8B;
struct Unk020a1e78;
struct Unk020bd31c;
class CPokemonSkill;
class CCaptureContext;
struct Unkov003_020d2284;
struct Unkov003_020d2e58Z;
struct Unkov003_020d4d38B;
struct Unkov003_020d52bc;
struct Unkov003_020d5c54;
struct Unkov003_020da888;
struct Unkov003_020dd790;
struct Unkov003_020dd790B;
struct Unkov003_020dd8c8;
struct Unkov003_020de9c0;
struct Unkov003_020de9c0C;
struct Unkov003_020dfe24;
struct Unkov003_020e0990;
struct Unkov003_020e3610B;
struct Unkov003_020e43ec;
struct Unkov003_020e6c58;
struct Unkov003_020e6f5c;
struct Unkov003_020e78a0;
struct Unkov003_020e88ec;
struct Unkov003_020e94a0;
struct Unkov003_020e9580;
struct Unkov003_020e9580B;
struct Unkov003_020e9580D;
struct Unkov003_020e9924B;
struct Unkov003_020ea02c;
struct Unkov003_020ea02cB;
struct Unkov003_020ead48;
struct Unkov003_020eae54;
struct Unkov003_020eb4f4;
struct Unkov003_020ebd18;
struct Unkov003_020ebe90;
struct Unkov003_020ec630;
struct Unkov003_020ec630B;
struct Unkov003_020ec814;
struct Unkov003_02117438B;
struct Unkov003_02117438D;
struct Unkov003_021178d4;
struct Unkov003_0211aa30A;
struct Unkov003_0211de30;
struct Unkov003_0211df3c;
struct Unkov003_0211e224;
struct Unkov003_0211e228;
struct Unkov003_0211e230;
struct Unkov003_0211e4dc;

struct Unk02010938 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk02011884 mUnk_20;
};

struct Unk02052954 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk02052954C *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x24];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 mUnk_49;
    /* 4a */ u16 mUnk_4a;
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ struct Unk02052954 *mUnk_60;
};

struct Unk02052954C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0205b1f8B {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x1d0];
};

struct Unkov003_020d4d38B {
    /* 000 */ u8 pad_00[0x17c];
    /* 17c */ CActor mUnk_17c;
    /* 350 */ CActor mUnk_350;
    /* 524 */ u16 mUnk_524;
    /* 526 */ u8 pad_526[0x2];
    /* 528 */ s32 mUnk_528;
};

struct Unk0205b1f8 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x8];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x2c];
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u8 pad_50[0x4];
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ struct Unk0205b1f8B mUnk_58;
    /* 022c */ u8 pad_22c[0x3a8];
    /* 05d4 */ u8 mUnk_5d4[0x5d4];
    /* 0ba8 */ u8 mUnk_ba8[0x458];
    /* 1000 */ struct Unkov003_020d4d38B mUnk_1000;
    /* 152c */ s32 mUnk_152c;
    /* 1530 */ u16 mUnk_1530;
};

struct Unkov003_020d52bc {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_020d2284 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unkov003_020d5c54 *mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 mUnk_2a;
    /* 02b */ u8 mUnk_2b;
    /* 02c */ u8 mUnk_2c;
    /* 02d */ u8 mUnk_2d;
    /* 02e */ u8 mUnk_2e;
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u8 mUnk_32;
    /* 033 */ u8 mUnk_33;
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 pad_3e[0x6];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ s32 mUnk_50;
    /* 054 */ void *mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ struct Unkov003_020d52bc mUnk_60;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x22];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x3];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u16 mUnk_b6[4];
    /* 0be */ u16 mUnk_be;
    /* 0c0 */ u16 mUnk_c0;
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 mUnk_c3;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ CCaptureBG mUnk_cc;
    /* 200 */ u8 pad_200[0x4];
    /* 204 */ struct Unk020bd31c *mUnk_204;
    /* 208 */ void *mUnk_208;
    /* 20c */ u8 pad_20c[0x4];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x4];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x158];
    /* 388 */ struct Unkov003_021178d4 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

enum Unkov003_020d2a64E { UNKOV003_020D2A64E_0 };

struct Unkov003_020d2a64Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x5];
};

struct Unkov003_020d2a64Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x1];
    /* 05 */ struct Unkov003_020d2a64Z mUnk_05[4];
};

struct Unkov003_020d2e58Z {
    /* 00 */ u8 pad_00[0x2f];
    /* 2f */ u8 mUnk_2f;
};

struct Unkov003_020d5c54 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020da888 {
    /* 0000 */ u8 pad_00[0x17e4];
    /* 17e4 */ s32 mUnk_17e4;
    /* 17e8 */ u8 pad_17e8[0x14];
    /* 17fc */ s32 mUnk_17fc;
};

struct Unkov003_020dfe24 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x2];
    /* a */ u8 mUnk_0a;
    /* b */ u8 mUnk_0b;
    /* c */ u8 mUnk_0c;
    /* d */ u8 mUnk_0d;
};

struct Unkov003_02117438D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_02117438B {
    /* 00 */ struct Unkov003_02117438D mUnk_00[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 pad_53[0x1];
};

struct Unkov003_020de9c0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_020dd8c8 {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e9924B {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unk01ff8050B *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e43ec {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x8];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x118];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x2c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020e6c58 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk01ff8050B *mUnk_10;
    /* 014 */ u8 pad_14[0x124];
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2c];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x1];
    /* 179 */ u8 mUnk_179;
    /* 17a */ u8 pad_17a[0x6a];
    /* 1e4 */ struct Unkov003_020e6c58 mUnk_1e4;
};

struct Unkov003_020dd790 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x5];
    /* 000e */ s16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u8 mUnk_14;
    /* 0015 */ u8 mUnk_15;
    /* 0016 */ u8 pad_16[0x1];
    /* 0017 */ u8 mUnk_17;
    /* 0018 */ u8 mUnk_18;
    /* 0019 */ u8 mUnk_19;
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 mUnk_1e;
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ struct Unkov003_020dfe24 mUnk_20[7];
    /* 0082 */ u8 pad_82[0xa];
    /* 008c */ u8 mUnk_8c;
    /* 008d */ u8 pad_8d[0x1];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u16 mUnk_90;
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ struct Unkov003_02117438B mUnk_98;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ s32 mUnk_fc;
    /* 0100 */ s32 mUnk_100;
    /* 0104 */ s32 mUnk_104;
    /* 0108 */ u16 mUnk_108;
    /* 010a */ u16 mUnk_10a;
    /* 010c */ u8 mUnk_10c;
    /* 010d */ u8 pad_10d[0x1];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ s32 mUnk_124;
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ u8 mUnk_130;
    /* 0131 */ u8 pad_131[0x3];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0xc];
    /* 0150 */ s32 mUnk_150;
    /* 0154 */ s32 mUnk_154;
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x1];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ struct Unkov003_020dd790 *mUnk_160;
    /* 0164 */ struct Unkov003_020de9c0 mUnk_164[1];
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unk02052954 mUnk_170;
    /* 01d4 */ u8 mUnk_1d4[0x1c];
    /* 01f0 */ u8 mUnk_1f0;
    /* 01f1 */ u8 pad_1f1[0x3];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020dd8c8 mUnk_240;
    /* 0418 */ u8 pad_418[0x2308];
    /* 2720 */ u8 mUnk_2720;
    /* 2721 */ u8 pad_2721[0x3];
    /* 2724 */ s32 mUnk_2724;
    /* 2728 */ s32 mUnk_2728;
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ s32 mUnk_2734;
    /* 2738 */ s32 mUnk_2738;
    /* 273c */ struct Unkov003_020e94a0 mUnk_273c;
    /* 33a8 */ struct Unk0205b1f8 *mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ struct Unkov003_020da888 *mUnk_33b0;
    /* 33b4 */ struct Unk02010668 *mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ struct Unk01ff8050B *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x8];
    /* 33c8 */ s32 mUnk_33c8;
    /* 33cc */ u8 pad_33cc[0xa0];
    /* 346c */ s32 mUnk_346c;
    /* 3470 */ u8 pad_3470[0x34];
    /* 34a4 */ s32 mUnk_34a4;
    /* 34a8 */ s32 mUnk_34a8;
    /* 34ac */ u8 pad_34ac[0x38];
    /* 34e4 */ s32 mUnk_34e4;
    /* 34e8 */ u8 pad_34e8[0x4];
    /* 34ec */ s32 mUnk_34ec;
    /* 34f0 */ u8 pad_34f0[0x2c];
    /* 351c */ s32 mUnk_351c;
    /* 3520 */ s32 mUnk_3520;
    /* 3524 */ u8 pad_3524[0x6c];
    /* 3590 */ struct Unk02010938 mUnk_3590;
    /* 3640 */ u8 pad_3640[0x78];
    /* 36b8 */ s32 mUnk_36b8;
    /* 36bc */ u8 pad_36bc[0x4];
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ u8 pad_36c4[0x8];
    /* 36cc */ s32 mUnk_36cc;
    /* 36d0 */ u8 pad_36d0[0x20];
    /* 36f0 */ s32 mUnk_36f0;
    /* 36f4 */ s32 mUnk_36f4;
    /* 36f8 */ u8 pad_36f8[0x6c];
    /* 3764 */ struct Unkov003_020e43ec mUnk_3764;
    /* 38cc */ u8 pad_38cc[0x1];
    /* 38cd */ u8 mUnk_38cd;
    /* 38ce */ u8 pad_38ce[0x6a];
    /* 3938 */ struct Unk01ff8050B *mUnk_3938;
    /* 393c */ s32 mUnk_393c;
    /* 3940 */ u8 pad_3940[0x120];
    /* 3a60 */ s32 mUnk_3a60;
    /* 3a64 */ u8 pad_3a64[0x4];
    /* 3a68 */ s32 mUnk_3a68;
    /* 3a6c */ u8 pad_3a6c[0xa0];
    /* 3b0c */ struct Unk01ff8050B *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x124];
    /* 3c34 */ s32 mUnk_3c34;
    /* 3c38 */ u8 pad_3c38[0x4];
    /* 3c3c */ s32 mUnk_3c3c;
    /* 3c40 */ u8 pad_3c40[0xa0];
    /* 3ce0 */ struct Unk01ff8050B *mUnk_3ce0;
    /* 3ce4 */ u8 pad_3ce4[0x124];
    /* 3e08 */ s32 mUnk_3e08;
    /* 3e0c */ u8 pad_3e0c[0x4];
    /* 3e10 */ s32 mUnk_3e10;
    /* 3e14 */ u8 pad_3e14[0xa0];
    /* 3eb4 */ struct Unk01ff8050B *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x128];
    /* 3fe0 */ s32 mUnk_3fe0;
    /* 3fe4 */ u8 pad_3fe4[0xa4];
    /* 4088 */ struct Unkov003_020e6f5c mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c mUnk_428c;
    /* 4490 */ u8 mUnk_4490[0xc];
    /* 449c */ s32 mUnk_449c;
    /* 44a0 */ s32 mUnk_44a0;
    /* 44a4 */ u8 pad_44a4[0xc];
    /* 44b0 */ void *mUnk_44b0;
    /* 44b4 */ s32 mUnk_44b4;
    /* 44b8 */ u8 mUnk_44b8;
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 mUnk_44bb;
    /* 44bc */ struct CPlayerGauge *mUnk_44bc;
    /* 44c0 */ struct Unkov003_0211e230 *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020de9c0C *mUnk_44c8;
};

struct Unkov003_020dd790B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02[1];
};

struct Unkov003_020de9c0C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x16];
    /* 2a */ u8 mUnk_2a;
    /* 2b */ u8 pad_2b[0x2];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x22];
    /* 50 */ struct Unk01ff8050B **mUnk_50;
    /* 54 */ u8 pad_54[0x60];
    /* b4 */ struct Unkov003_020dd790B mUnk_b4;
    /* b8 */ u8 pad_b8[0x6];
    /* be */ u16 mUnk_be;
    /* c0 */ u8 pad_c0[0x3];
    /* c3 */ u8 mUnk_c3;
};

struct Unkov003_020e3610B {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0xfa];
};

struct Unkov003_020e78a0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov003_020e88ec {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x1];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d[4];
    /* 11 */ u8 mUnk_11[7];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov003_020e78a0 mUnk_1c[4];
    /* cc */ struct Unk020a1e78 *mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
};

struct Unkov003_020e9580 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
    /* 54 */ struct Unkov003_020e9580D *mUnk_54;
};

struct Unkov003_020e9580B {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x5];
    /* 009 */ u8 mUnk_09;
    /* 00a */ u8 pad_0a[0xc];
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 pad_17[0x142];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020ec630 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xa4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
};

struct Unkov003_020ea02c {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 pad_06[0x2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 mUnk_12;
    /* 013 */ u8 mUnk_13;
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 mUnk_15;
    /* 016 */ u8 pad_16[0xc];
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ u16 mUnk_24;
    /* 026 */ u8 mUnk_26;
    /* 027 */ u8 mUnk_27;
    /* 028 */ u8 mUnk_28;
    /* 029 */ u8 pad_29[0xab];
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ u8 mUnk_d8[0x1c];
    /* 0f4 */ CPokemonSkill *mUnk_f4;
    /* 0f8 */ struct Unkov003_020ec630 mUnk_f8;
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ s32 mUnk_2d4;
    /* 2d8 */ s32 mUnk_2d8;
    /* 2dc */ struct Unkov003_020ec630 *mUnk_2dc;
    /* 2e0 */ struct Unk01ff8050B *mUnk_2e0;
    /* 2e4 */ u8 pad_2e4[0x1d0];
    /* 4b4 */ struct Unkov003_0211e4dc mUnk_4b4;
    /* 4ec */ struct Unkov003_020eb4f4 *mUnk_4ec;
    /* 4f0 */ struct Unkov003_020eae54 *mUnk_4f0;
    /* 4f4 */ struct Unkov003_020ea02cB *mUnk_4f4;
    /* 4f8 */ struct Unkov003_020e0990 *mUnk_4f8;
};

struct Unkov003_020ebd18 {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x1d0];
};

struct Unkov003_020ead48 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ struct Unkov003_020ebd18 mUnk_14;
    /* 1e8 */ u8 pad_1e8[0xccc];
    /* eb4 */ struct Unkov003_020ec814 *mUnk_eb4;
    /* eb8 */ struct Unkov003_0211e4dc *mUnk_eb8;
    /* ebc */ struct Unkov003_020ec630B *mUnk_ebc;
    /* ec0 */ struct Unkov003_020ec630 *mUnk_ec0;
    /* ec4 */ struct Unkov003_020ebe90 *mUnk_ec4;
    /* ec8 */ struct Unkov003_020e3610B *mUnk_ec8;
    /* ecc */ u8 pad_ecc[0x4];
    /* ed0 */ struct Unkov003_020ea02c *mUnk_ed0;
    /* ed4 */ u8 mUnk_ed4;
    /* ed5 */ u8 mUnk_ed5;
    /* ed6 */ s8 mUnk_ed6;
    /* ed7 */ u8 pad_ed7[0x2];
    /* ed9 */ u8 mUnk_ed9;
    /* eda */ u16 mUnk_eda;
};

struct Unkov003_020ebe90 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020ec630B {
    /* 0 */ struct Unkov003_020ec630 mUnk_00[1];
};

struct Unkov003_020ec814 {
    /* 000 */ u8 pad_00[0xe9];
    /* 0e9 */ u8 mUnk_e9;
    /* 0ea */ u8 pad_ea[0x6e];
    /* 158 */ u8 mUnk_158;
};

struct Unkov003_0211aa30A {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 (*mUnk_08)(...);
};

struct Unkov003_0211e224 {
    /* 00 */ struct Unkov003_020d2284 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unk02012f04B *mUnk_08;
    /* 0c */ struct Unkov003_0211e230 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30A *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

struct Unkov003_0211e228 {
    Unkov003_0211e228();
    ~Unkov003_0211e228();
    void func_ov003_020f8478(void *a1);

    /* 000 */ struct Unkov003_020f7d70 mUnk_00[8];
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ u8 mUnk_1c8;
    /* 1c9 */ u8 pad_1c9[0x3];
};

struct Unkov003_0211e230 {
    /* 00 */ struct Unkov003_020dd790 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e88ec *mUnk_20;
};

extern struct Unkov003_0211de30 data_ov003_0211de30;
extern struct Unkov003_0211e224 data_ov003_0211e224;
extern struct Unkov003_0211e230 *data_ov003_0211e230;

void func_ov003_020d29a0(s32 a0);
s32 func_ov003_020d2e58(struct Unkov003_020d2e58Z *a0);
s32 func_ov003_020d2ea8(s32 a0);
void func_ov003_020d3198(s32 a0);
void func_ov003_020d3250(struct Unkov003_020d2284 *a0, s32 a1);

struct Unkov003_020fcd54;
struct Unkov003_020e0ebcB;

struct Unkov003_020d2a30 {
    /* 000 */ struct Unkov003_020fcd54 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unkov003_020d5c54 *mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 mUnk_2a;
    /* 02b */ u8 mUnk_2b;
    /* 02c */ u8 mUnk_2c;
    /* 02d */ u8 mUnk_2d;
    /* 02e */ u8 mUnk_2e;
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u8 mUnk_32;
    /* 033 */ u8 mUnk_33;
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 pad_3e[0x6];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ struct Unkov003_020e0ebcB **mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ struct Unkov003_020d52bc mUnk_60;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x22];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x3];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u16 mUnk_b6[4];
    /* 0be */ u16 mUnk_be;
    /* 0c0 */ u16 mUnk_c0;
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 mUnk_c3;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2c2];
    /* 388 */ Unkov003_021178d4 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

#include "main/code_02012314.h"

struct Unkov003_020d2a30;

class IDrawableListener;
struct Unkov003_020d2a30_22;
struct Unkov003_020d39bc;
struct Unkov003_020d3394_2;
struct Unk01ff8050B;
struct Unk02013730;
struct Unk020291bcB;
struct Unk020524c8A;
struct Unk020a1e78;
struct Unk020a82a8;
class CCaptureDeltaChargePoint;
class CCaptureCircle;
class CCaptureDeltaLine;
struct Unkov003_020d2284;
struct Unkov003_020d32dcZ;
struct Unkov003_020d3394;
struct Unkov003_020d3474Z;
struct Unkov003_020d37d0Z;
struct Unkov003_020d5830;
struct Unkov003_020dcb58A;
struct Unkov003_020dce30;
struct Unkov003_020dce30B;
struct Unkov003_020dce30C;
struct Unkov003_020e0c80Z;
struct Unkov003_020e7488C;
struct Unkov003_020e7488D;
struct Unkov003_020e7934C;
struct Unkov003_020e926c;
struct Unkov003_0211e228;

struct Unk020031ac;
struct Unk020524c8A {
    /* 00 */ struct Unk020a82a8 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unk020a1e78 *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0xd];
    /* 49 */ u8 mUnk_49;
    /* 4a */ u8 pad_4a[0x2];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
};

struct Unk020a82a8 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 (*mUnk_0c)(...);
};

class CCaptureDeltaChargePoint : public CDrawable {
public:
    CCaptureDeltaChargePoint();
    virtual ~CCaptureDeltaChargePoint() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
};

class CCaptureCircle : public CDrawable {
public:
    s32 func_ov003_020e7380(struct Unk020031ac *a1);
    CCaptureCircle();
    virtual ~CCaptureCircle();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov003_020e725c(s32 a1);
    void func_ov003_020e72c4();

    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unkov003_020e7488C *mUnk_10;
    /* 14 */ struct Unkov003_020e7488D *mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
};

class CCaptureDeltaLine : public CDrawable {
public:
    CCaptureDeltaLine();
    virtual ~CCaptureDeltaLine() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    s32 func_ov003_020e7b3c(Unk020031ac *a1, Unk020031ac *a2);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unkov003_020e7934C *mUnk_28;
};

struct Unkov003_020d32dcZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_020d3394 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x1e];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ struct Unkov003_020d5830 *mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x18];
    /* 0cc */ CCaptureBG mUnk_cc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
};

struct Unkov003_020d3474Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_020d37d0Z {
    /* 000 */ s32 pad_00[51];
    /* 0cc */ u8 mUnk_cc[0x4];
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 pad_d4[73];
    /* 1f8 */ u16 mUnk_1f8;
    /* 1fa */ u8 mUnk_1fa;
    /* 1fb */ u8 mUnk_1fb;
    /* 1fc */ u8 mUnk_1fc;
    /* 1fd */ u8 pad_1fd[0x1];
    /* 1fe */ u16 mUnk_1fe;
    /* 200 */ s32 mUnk_200;
};

struct Unkov003_020d5830 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unk01ff8050B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x1d0];
    /* 3a8 */ u8 mUnk_3a8[0x4];
};

struct Unkov003_020e926c {
    /* 000 */ u8 mUnk_00[0xf4];
    /* 0f4 */ struct Unk020a1e78 *mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ u8 pad_108[0x8];
    /* 110 */ u8 mUnk_110[0xb0c];
    /* c1c */ s32 mUnk_c1c;
    /* c20 */ u8 pad_c20[0x4];
    /* c24 */ s32 mUnk_c24;
    /* c28 */ u8 pad_c28[0x2c];
    /* c54 */ s32 mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ u8 pad_c5c[0xc];
    /* c68 */ s32 mUnk_c68;
};

struct Unkov003_020dce30C {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020dce30B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_020dce30B {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_020dce30C mUnk_148;
};

struct Unkov003_020dce30 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ struct Unkov003_020dce30B mUnk_10;
    /* 1e4 */ struct Unk020a1e78 *mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ u8 pad_1f0[0x8];
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ u8 pad_1fc[0x4];
    /* 200 */ s32 mUnk_200;
};

struct Unkov003_020dcb58A {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x155];
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x6];
    /* 0160 */ s32 mUnk_160;
    /* 0164 */ u8 mUnk_164[0xc];
    /* 0170 */ struct Unk020524c8A mUnk_170;
    /* 01d4 */ CCaptureCircle mUnk_1d4;
    /* 0210 */ CCaptureDeltaLine mUnk_210;
    /* 023c */ u8 pad_23c[0x4];
    /* 0240 */ u8 mUnk_240[0x24fc];
    /* 273c */ struct Unkov003_020e926c mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ s32 mUnk_33ac;
    /* 33b0 */ u8 pad_33b0[0xc];
    /* 33bc */ u8 mUnk_33bc[0x1d4];
    /* 3590 */ u8 mUnk_3590[0x1d4];
    /* 3764 */ u8 mUnk_3764[0x1d4];
    /* 3938 */ u8 mUnk_3938[0x1d4];
    /* 3b0c */ u8 mUnk_3b0c[0x1d4];
    /* 3ce0 */ u8 mUnk_3ce0[0x1d4];
    /* 3eb4 */ u8 mUnk_3eb4[0x1d4];
    /* 4088 */ struct Unkov003_020dce30 mUnk_4088;
    /* 428c */ struct Unkov003_020dce30 mUnk_428c;
    /* 4490 */ CCaptureDeltaChargePoint mUnk_4490;
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ s32 mUnk_44b4;
};

extern CCaptureBG data_020b7b38;
extern u8 data_ov003_0211df3c[];
extern struct Unkov003_0211e228 data_ov003_021222c0;

void func_ov003_020d3254(CCaptureContext *a0);
void func_ov003_020d3470(struct Unkov003_020d3394 *a0);
void func_ov003_020d3724(void *a0, s32 a1);
void func_ov003_020d37a4(struct Unkov003_020d2284 *a0, s32 a1, void *a2);
void func_ov003_020d37d0(struct Unkov003_020d37d0Z *a0);
s32 func_ov003_020d39bc(struct Unkov003_020d39bc *a0);
s32 func_ov003_020d3a14(struct Unkov003_020d2284 *a0);
s32 func_ov003_020d3ca4(struct Unkov003_020d2284 *a0);

class UnkStruct_ov003_020d3254 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12(s32 a1, s32 a2);
};

struct Unkov003_020d3254A {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
};

struct Unkov003_020d3254B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unkov003_020d3254C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_020d3254A mUnk_04[4];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ struct Unkov003_020d3254B mUnk_20[1];
};

struct Unkov003_020d3254D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10[1];
};

#include "ov002/code_020da1d0.h"

struct Unkov003_020d1578B;
struct Unkov003_020d3f24;
struct Unk0205b1f8;
class CCaptureContext;
struct Unkov003_020d2284;
struct Unkov003_020d4088Y;
struct Unkov003_020d4088Z;
struct Unkov003_020d41c8Z;
struct Unkov003_020d42f4Z;
struct Unkov003_020d43e4;
struct Unkov003_0211e230;

class CCaptureBeforeEventActorDataManage : public CActorDataManage {
public:
    virtual ~CCaptureBeforeEventActorDataManage();
};

class CCapturePokemonSkillActorDataManage : public CActorDataManage {
public:
    virtual ~CCapturePokemonSkillActorDataManage();
};

class CCaptureActorDataManage : public CActorDataManage {
public:
    virtual ~CCaptureActorDataManage();
};

struct Unkov003_020d4088Y {
    /* 00 */ s32 pad_00[20];
    /* 50 */ struct Unkov003_020d4088Z **mUnk_50;
};

struct Unkov003_020d4088Z {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov003_020d41c8Z {
    /* 00 */ s32 pad_00[19];
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
};

struct Unkov003_020d42f4Z {
    /* 00 */ u8 pad_00[0x2d];
    /* 2d */ u8 mUnk_2d;
};

struct Unkov003_020d43e4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

s32 func_ov003_020d3f24(struct Unkov003_020d3f24 *a0, struct Unkov003_020d1578B *a1);
void func_ov003_020d3fd8(struct Unkov003_020d2284 *a0, s32 a1);
void func_ov003_020d3fe8(void *a0);
struct Unkov003_0211e230 *func_ov003_020d40cc(CCaptureContext *a0);
s32 func_ov003_020d40e0(struct Unkov003_020f93e4Y *a0);
s32 func_ov003_020d4110(struct Unkov003_020d2284 *a0);
void func_ov003_020d41c8(struct Unkov003_020d41c8Z *a0, s32 a1);
s32 func_ov003_020d41dc(struct Unkov003_020d41c8Z *a0);
void func_ov003_020d4230(s32 a0);
void func_ov003_020d42f4(struct Unkov003_020d42f4Z *a0);
void func_ov003_020d43e4(struct Unkov003_020d43e4 *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020d48fc(struct Unk0205b1f8 *a0, s32 a1);
struct Unkov003_0211da34;
void func_ov003_020d3ff8(s32 a0, struct Unkov003_0211da34 *a1, s32 a2);
void func_ov003_020d4774(s32 a0);
