#pragma once

#include "types.h"
#include "main/code_02006ae4.h"
#include "main/code_0200ab40.h"
#include "main/code_02022580.h"

struct Unkov003_020f8770V;
struct Unkov003_020f8770X;
struct Unkov003_020f872c_2;
struct Unkov003_020f8668;
struct Unkov003_020f85e4;
struct Unkov003_0211e4dc_28;
struct Unkov003_020f8508_2;
struct UnkStruct_020edb9cC;
struct CPokemonSkillScriptManage;
struct Unk02052d68A;
struct Unk020a8608;
struct Unkov003_020f7d70;
struct Unkov003_020f7efcZ;
struct Unkov003_020f8508;
struct Unkov003_020f8508B;
struct Unkov003_020f8770;
struct Unkov003_020f8eacT;
struct Unkov003_020f8eacU;
struct Unkov003_020f8eacV;
struct Unkov003_020f8eacW;
struct Unkov003_020f8eacX;
struct Unkov003_020f8eacY;
struct Unkov003_020f8eacZ;
struct Unkov003_0211c0b4;
struct Unkov003_0211e228;

struct Unk02052d68A {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x7c];
    /* 080 */ s32 mUnk_80;
    /* 084 */ u8 pad_84[0x4];
    /* 088 */ struct CPokemonSkillScriptManage mUnk_88;
    /* 090 */ u8 pad_90[0x10c];
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x4];
};

struct Unk020a8608 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x14];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ s32 (*mUnk_38)(...);
};

struct Unkov003_020f8508B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
};

struct Unkov003_020f8eacZ {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ u8 mUnk_10[0x78];
};

struct Unkov003_020f8eacT {
    Unkov003_020f8eacT();
    ~Unkov003_020f8eacT();

    /* 000 */ UnkStruct_0200ab40 mUnk_00;
    /* 078 */ CG2DCell mUnk_78[3];
    /* 210 */ COBJText mUnk_210;
    /* 258 */ u8 mUnk_258;
    /* 259 */ u8 mUnk_259;
    /* 25a */ u8 mUnk_25a;
};

struct Unkov003_020f8eacV {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[7];
};

struct Unkov003_020f8eacU {
    /* 0 */ s32 pad_00[3];
    /* c */ struct Unkov003_020f8eacV mUnk_0c[1];
};

struct Unkov003_020f8eacX {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[1];
};

struct Unkov003_020f8eacW {
    /* 0 */ struct Unkov003_020f8eacX mUnk_00[1];
};

struct Unkov003_020f8eacY {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[4];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_0211c0b4 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct Unkov003_020f8508B mUnk_04;
};

extern struct Unkov003_0211c0b4 data_ov003_0211c0b4[10];

void func_ov003_020f8228(struct Unkov003_0211e228 *a0, void *a1);
void func_ov003_020f82d4(struct Unkov003_0211e228 *a0);
void func_ov003_020f833c(struct Unkov003_0211e228 *a0);
void func_ov003_020f8378(struct Unkov003_0211e228 *a0, s32 a1);
void func_ov003_020f83a8(struct Unkov003_0211e228 *a0);
struct Unkov003_020f7d70 *func_ov003_020f83d0(struct Unkov003_020f7d70 *a0);
struct Unkov003_020f7efcZ *func_ov003_020f8424(struct Unkov003_0211e228 *a0);
void func_ov003_020f8478(struct Unkov003_0211e228 *a0, void *a1);
void func_ov003_020f84e0(struct Unkov003_0211e228 *a0);
void func_ov003_020f8508(struct Unkov003_020f8508_2 *a0, s32 a1, struct Unkov003_020f8508B *a2);
void func_ov003_020f8588(struct Unkov003_020f8508 *a0);
void func_ov003_020f85e4(struct Unkov003_020f85e4 *a0, struct Unkov003_0211e4dc_28 *a1);
void func_ov003_020f8668(struct Unkov003_020f8668 *a0, s32 a1);
void func_ov003_020f872c(struct Unkov003_020f872c_2 *a0);
void func_ov003_020f8770(struct Unkov003_020f8770X *a0, struct Unkov003_020f8770V *a1, s32 a2);
void func_ov003_020f88b0(struct Unkov003_020f8770 *a0);

struct Unkov003_020f8dd4;
void func_ov003_020f8dd4(struct Unkov003_020f8dd4 *a0, s32 a1, s32 a2);
