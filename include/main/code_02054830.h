#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"

struct Unk02054900B;
class UnkStruct_02053858;
struct Unk02054e98U;
struct Unk02054e98V;
struct Unk02054e98W;
struct Unk02054e98X;
struct Unk02054e98Y;
struct Unk02054e98Z;
struct Unk02054e98_108;
struct Unk02054fc4Z;
struct Unk02054fe4T;
struct Unk02054fe4U;
struct Unk02054fe4V;
struct Unk02054fe4W;
struct Unk02054fe4X;
struct Unk02054fe4Y;
struct Unk02054fe4Z;
struct Unk02054fe4_109;
struct Unk02055154V;
struct Unk02055154W;
struct Unk02055154X;
struct Unk02055154Y;
struct Unk02055154Z;
struct Unk020551f0U;
struct Unk020551f0V;
struct Unk020551f0W;
struct Unk020551f0X;
struct Unk020551f0Y;
struct Unk020551f0Z;
struct Unk020555d0_110;
class CPokemonSkill;

struct Unk02054e98U {
    /* 000 */ struct Unk02054e98X *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x16];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[79];
    /* 180 */ struct Unk02054e98W *mUnk_180;
    /* 184 */ s32 pad_184[1];
    /* 188 */ struct Unk02054e98V *mUnk_188;
    /* 18c */ s32 pad_18c[1];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ void *mUnk_198;
};

struct Unk02054e98V {
    /* 000 */ s32 pad_00[73];
    /* 124 */ u16 mUnk_124;
};

struct Unk02054e98W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk02054e98X {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02054e98Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02054e98Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02054900B {
    /* 0 */ u16 mUnk_00[4];
};

struct Unk02054e98_108 {
    /* 00 */ s32 pad_00[6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ struct Unk02054900B mUnk_20;
};

struct Unk02054fc4Z {
    /* 000 */ s32 pad_00[96];
    /* 180 */ u16 *mUnk_180;
};

struct Unk02054fe4T {
    /* 000 */ struct Unk02054fe4Z *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u16 mUnk_2c;
    /* 02e */ u16 mUnk_2e;
    /* 030 */ s32 pad_30[4];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[79];
    /* 180 */ struct Unk02054fe4Y *mUnk_180;
    /* 184 */ s32 pad_184[1];
    /* 188 */ struct Unk02054fe4X *mUnk_188;
    /* 18c */ s32 pad_18c[1];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ struct Unk02054fe4V *mUnk_198;
    /* 19c */ struct Unk02054fe4U *mUnk_19c;
};

struct Unk02054fe4U {
    /* 000 */ s32 pad_00[88];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 pad_168[27];
};

struct Unk02054fe4V {
    /* 0 */ struct Unk02054fe4W *mUnk_00;
    /* 4 */ s32 pad_04[156];
};

struct Unk02054fe4W {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[12];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02054fe4X {
    /* 000 */ s32 pad_00[73];
    /* 124 */ u16 mUnk_124;
};

struct Unk02054fe4Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mUnk_18;
};

struct Unk02054fe4Z {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02054fe4_109 {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unk02055154V {
    /* 000 */ struct Unk02055154X *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x16];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[79];
    /* 180 */ struct Unk02055154W *mUnk_180;
    /* 184 */ s32 pad_184[3];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ void *mUnk_198;
};

struct Unk02055154W {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk02055154X {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02055154Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02055154Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk020551f0U {
    /* 000 */ struct Unk020551f0Z *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x18];
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[79];
    /* 180 */ struct Unk020551f0Y *mUnk_180;
    /* 184 */ s32 pad_184[3];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ struct Unk020551f0W *mUnk_198;
    /* 19c */ struct Unk020551f0V *mUnk_19c;
};

struct Unk020551f0V {
    /* 000 */ s32 pad_00[88];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 pad_168[27];
};

struct Unk020551f0W {
    /* 0 */ struct Unk020551f0X *mUnk_00;
    /* 4 */ s32 pad_04[156];
};

struct Unk020551f0X {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[12];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk020551f0Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk020551f0Z {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk020555d0_110 {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
};

extern const u16 data_0209c49c[9][4];

void func_02054830(CPokemonSkill *a0, UnkStruct_02053858 *a1);
void func_020552ac(CPokemonSkill *a0, struct UnkS32x2 *a1, s32 a2, s32 a3, s32 a4);
void func_02054fc4(struct Unk02054fc4Z *a0, s32 a1);
void func_02055154(struct Unk02055154V *a0, struct UnkS32x2 *a1);
void func_020551f0(struct Unk020551f0U *a0, struct UnkS32x2 *a1, s32 a2, s32 a3);
