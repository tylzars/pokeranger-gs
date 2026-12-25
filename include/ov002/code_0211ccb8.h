#pragma once

#include "types.h"

struct UnkStruct_020ed510B;
struct Unk020bd508;
struct Unkov002_0211ccb8;
struct Unkov002_020d87d4X;
struct Unkov002_020d87d4Y;
struct Unkov002_020d87d4Z;
struct Unkov002_020d8870X;
struct Unkov002_020d8870Y;
struct Unkov002_020d8870Z;
struct Unkov002_0211d270;

struct Unk020bd508 {
    Unk020bd508() {}

    void func_ov024_020d077c_inline(u16 a1, u16 a2, s32 a3, s32 a4, s32 a5) {
        mUnk_00 = a1;
        mUnk_02 = a2;
        mUnk_04 = a3;
        mUnk_08 = a4;
        mUnk_0c = a5;
    }

    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020d87d4Z {
    /* 0 */ s32 pad_00[2];
};

struct Unkov002_020d87d4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unkov002_020d87d4X {
    /* 0000 */ struct Unkov002_020d87d4Z mUnk_00[1093];
    /* 2228 */ struct Unkov002_020d87d4Y mUnk_2228;
    /* 2230 */ s32 pad_2230[13];
    /* 2264 */ s32 mUnk_2264;
};

struct Unkov002_020d8870Z {
    /* 0 */ s32 pad_00[2];
};

struct Unkov002_020d8870Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unkov002_020d8870X {
    /* 0000 */ struct Unkov002_020d8870Z mUnk_00[1101];
    /* 2268 */ s32 pad_2268[1];
    /* 226c */ struct Unkov002_020d8870Y mUnk_226c;
    /* 2274 */ s32 pad_2274[13];
    /* 22a8 */ s32 mUnk_22a8;
};

struct Unkov002_0211ccb8 {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211d270 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern struct Unk020bd508 data_020bd508;
extern struct UnkStruct_020ed510B data_ov002_021298fc;

s32 func_ov002_0211ccb8(struct Unkov002_0211ccb8 *a0);
s32 func_ov002_0211cd10(struct Unkov002_0211ccb8 *a0);
s32 func_ov002_0211cd68(void);
s32 func_ov002_0211cec8(s32 *a0);
s32 func_ov002_0211cef8(s32 *a0);
s32 func_ov002_0211cf28(void);
s32 func_ov002_0211cf4c(s32 *a0);
s32 func_ov002_0211cf74(void);
s32 func_ov002_0211cfa0(s32 *a0);
s32 func_ov002_0211cfd0(s32 *a0);
s32 func_ov002_0211d000(void);
s32 func_ov002_0211d024(s32 *a0);
s32 func_ov002_0211d158(void);
s32 func_ov002_0211d1f4(void);
s32 func_ov002_0211d20c(s32 *a0);
s32 func_ov002_0211d228(s32 *a0);
s32 func_ov002_0211d270(struct Unkov002_0211d270 *a0);
s32 func_ov002_0211d2b0(void);
s32 func_ov002_0211d338(void);
s32 func_ov002_0211d3ac(s32 *a0);
s32 func_ov002_0211d3dc(void);
s32 func_ov002_0211d3fc(s32 *a0);
s32 func_ov002_0211d434(void);
s32 func_ov002_0211d454(s32 *a0);
s32 func_ov002_0211d488(s32 *a0);
s32 func_ov002_0211d4bc(s32 *a0);
s32 func_ov002_0211d4f0(void);
s32 func_ov002_0211d514(void);
s32 func_ov002_0211d560(void);
s32 func_ov002_0211d584(void);
s32 func_ov002_0211d5a8(void);
s32 func_ov002_0211d614(void);
s32 func_ov002_0211d684(void);
s32 func_ov002_0211d6ac(struct Unkov002_0211ccb8 *a0);
s32 func_ov002_0211d6c8(void);
struct Unkov002_0211d6e0;
u32 func_ov002_0211d6e0(struct Unkov002_0211d6e0 *a0);
s32 func_ov002_0211d74c(void);
s32 func_ov002_0211d764(void);
s32 func_ov002_0211d7d8(void);
s32 func_ov002_0211d7f8(void);
s32 func_ov002_0211d818(void);
s32 func_ov002_0211d838(void);
void func_ov002_0211d854(s32 *a0);
void func_ov002_0211d86c(s32 *a0);
void func_ov002_0211d884(s32 *a0);
s32 func_ov002_0211d89c(struct Unkov002_0211d270 *a0);
s32 func_ov002_0211d8b8(struct Unkov002_0211d270 *a0);
void func_ov002_0211d8d4(void);
s32 func_ov002_0211d95c(void);

struct Unkov002_0211cd88;
struct Unkov002_0211cdd4Z;
struct Unkov002_0211d084Z;
struct Unkov002_0211d77cZ;

/* script system calls */
s32 func_ov002_0211cd88(struct Unkov002_0211cd88 *a0);
s32 func_ov002_0211cdd4(struct Unkov002_0211cdd4Z *a0);
s32 func_ov002_0211ce44(void);
s32 func_ov002_0211d054(s32 *a0);
s32 func_ov002_0211d084(struct Unkov002_0211d084Z *a0);
s32 func_ov002_0211d118(s32 *a0);
s32 func_ov002_0211d190(void);
s32 func_ov002_0211d1d4(void);
s32 func_ov002_0211d244(void);
s32 func_ov002_0211d2e8(s32 *a0);
s32 func_ov002_0211d310(s32 *a0);
s32 func_ov002_0211d34c(s32 *a0);
s32 func_ov002_0211d538(void);
s32 func_ov002_0211d5f0(void);
s32 func_ov002_0211d62c(s32 *a0);
s32 func_ov002_0211d654(s32 *a0);
s32 func_ov002_0211d77c(struct Unkov002_0211d77cZ *a0);
s32 func_ov002_0211d8e8(void);
s32 func_ov002_0211d904(void);
s32 func_ov002_0211d91c(s32 *a0);
