#pragma once

#include "types.h"
#include "main/code_0204f230.h"

struct Unkov002_020eed90;
struct Unkov002_020f7f40;
struct Unkov002_020eec50;
struct Unkov002_020eeb10;
struct Unk02010b3c_2;
struct Unkov002_020f7d84_2;
struct Unkov002_020f7a40Y;
struct Unkov002_020f78bc;
struct Unkov002_020f78bcY;
struct Unkov002_020f77c0X;
struct Unk0201071c_2;
class UnkStruct_020103f4;
class UnkStruct_020f63c8;
struct Unkov002_020f7740;
struct Unkov002_020f7764Z;
struct Unkov002_020f79e4Z;
struct Unkov002_020f80bc;
struct Unkov002_020f80bcB;

struct Unkov002_020f7740 {
    /* 000 */ u8 pad_00[0x7b6];
    /* 7b6 */ u16 mUnk_7b6;
    /* 7b8 */ u8 mUnk_7b8;
    /* 7b9 */ u8 pad_7b9[0x23];
    /* 7dc */ s32 mUnk_7dc;
};

struct Unkov002_020f79e4Z {
    /* 000 */ s32 pad_00[79];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x67e];
    /* 7be */ u8 mUnk_7be;
    /* 7bf */ u8 mUnk_7bf;
    /* 7c0 */ s32 pad_7c0[11];
    /* 7ec */ u16 mUnk_7ec;
    /* 7ee */ u16 mUnk_7ee;
};

struct Unkov002_020f80bc {
    /* 0 */ struct Unkov002_020f80bcB *mUnk_00;
};

struct Unkov002_020f80bcB {
    /* 0 */ struct Unkov002_020f80bcB *mUnk_00;
};

void func_ov002_020f7514(struct Unk0201071c_2 *a0);
void func_ov002_020f7724(UnkStruct_020f63c8 *a0, s32 a1, s32 a2);
void func_ov002_020f7740(struct Unkov002_020f7740 *a0);
void func_ov002_020f7764(struct Unkov002_020f7764Z *a0, s32 a1, s32 a2);
void func_ov002_020f7794(UnkStruct_020f63c8 *a0, s32 a1, s32 a2);
s32 func_ov002_020f77c0(struct Unkov002_020f77c0X *a0);
s32 func_ov002_020f78bc(struct Unkov002_020f78bc *a0, struct Unkov002_020f78bcY a1);
void func_ov002_020f79e4(struct Unkov002_020f79e4Z *a0, s32 a1, s32 a2);
void func_ov002_020f7a40(struct Unkov002_020f7a40Y *a0, s32 a1, s32 a2);
void func_ov002_020f7d84(struct Unkov002_020f7d84_2 *a0, struct Unk02010b3c_2 *a1);
void func_ov002_020f7e0c(struct Unkov002_020eeb10 *a0, s32 a1, s32 a2, s32 a3);
void func_ov002_020f7ea8(struct Unkov002_020eec50 *a0, s32 a1, s32 a2);
void func_ov002_020f7f40(struct Unkov002_020eed90 *a0, struct Unkov002_020f7f40 *a1);
void func_ov002_020f80a4(s32 *a0);
void func_ov002_020f80b0(s32 *a0);
void func_ov002_020f80bc(struct Unkov002_020f80bc *a0, struct Unkov002_020f80bcB *a1);

struct Unkov002_020f7fdc {
    /* 000 */ u8 pad_000[0x20];
    /* 020 */ u8 mUnk_20[0x1b8];
    /* 1d8 */ struct Unk0204f2c4X mUnk_1d8;
};

struct Unkov002_020f7fdcB {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

void func_ov002_020f7fdc(struct Unkov002_020f7fdc *a0);
