#pragma once

#include "types.h"
#include "main/code_02010000.h"

struct Unkov003_0211644c;
struct Unkov003_0211644cB;
struct Unkov003_02116348X;
struct Unkov003_021162ccX;
struct Unkov003_0212653c_2;
struct Unkov003_0211618c_2;
struct Unkov003_02115d3c_2;
struct Unkov003_02106bbc_108;
struct Unkov003_02115bac;
struct Unkov003_02115bac_3;
struct Unkov003_02115e80_2;
struct Unkov003_02115e80;
struct Unkov003_02115eacZ;
struct Unkov003_0211617c;
struct Unkov003_0211618c;
struct Unkov003_021165e8;
struct Unkov003_021165e8Z;
struct Unkov003_021166b8;
struct Unkov003_0212653c;
struct Unkov003_02116228;
struct Unkov003_02100de4_2;

struct Unkov003_02106bbc_108 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov003_02115f94 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unkov003_02115bac *mUnk_0c;
};

struct Unkov003_02115e80 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_02115eacZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_0211617c {
    Unkov003_0211617c();
    ~Unkov003_0211617c();
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_0211618c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unkov003_021165e8 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x238];
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
};

struct Unkov003_021165e8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_021166b8 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x234];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
};

void func_ov003_02115bac(struct Unkov003_02115bac_3 *a0, s32 a1, s32 a2);
void func_ov003_02115c50(s32 a0);
void func_ov003_02115d3c(struct Unkov003_02115d3c_2 *a0);
void func_ov003_02115e28(struct Unkov003_02115bac *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_02115e80(struct Unkov003_02115bac_3 *a0, struct Unkov003_02115e80_2 *a1);
void func_ov003_021161a0(struct Unkov003_0211618c *a0, s32 a1);
void func_ov003_021161e0(struct Unkov003_0211618c_2 *a0);
void func_ov003_0211621c(struct Unkov003_0211618c *a0);
s32 func_ov003_021163c4(struct Unkov003_0212653c *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_021163f4(s32 a0);
void func_ov003_02116448(void);
void func_ov003_021165e8(struct Unkov003_021165e8 *a0, s32 a1, struct Unkov003_021165e8Z a2);
void func_ov003_02116228(struct Unkov003_02116228 *a0, struct Unkov003_02100de4_2 *a1);
void func_ov003_02115cc0(UnkStruct_020103f4 *a0, s32 a1);
void func_ov003_02115d64(struct Unkov003_02115bac *a0, u8 *a1, s32 a2);
s32 func_ov003_02115ef0(struct Unkov003_02115bac_3 *a0, s32 a1);
extern const s16 data_ov003_0211983c[];
void func_ov003_02115f94(struct Unkov003_02115f94 *a0);
s32 func_ov003_021162cc(struct Unkov003_0212653c_2 *a0, s32 a1, struct Unkov003_021162ccX a2);
s32 func_ov003_02116348(struct Unkov003_0212653c_2 *a0, s32 a1, struct Unkov003_02116348X a2);
s32 func_ov003_0211644c(struct Unkov003_0211644c *a0, s32 a1, struct Unkov003_0211644cB *a2);
