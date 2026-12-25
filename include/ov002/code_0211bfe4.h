#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unk02026704X;
struct Unk02026704Y;
struct Unk020b6950;
struct Unkov002_02119068;
struct Unkov002_02119644;
struct Unkov003_020f2674;

struct Unk02026704X {
    /* 000 */ struct Unk02026704Y *mUnk_00[64];
    /* 100 */ struct Unk02026704Y *mUnk_100[1];
};

struct Unk020b6950 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ void *mUnk_18;
    /* 1c */ u8 pad_1c[0x1fc];
};

struct Unkov002_02119068 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov003_020f2674 *mUnk_04;
};

struct UnkStruct_020eb058;

extern struct Unk020b6950 data_020b6950;

struct Unkov002_0211bfe4U;

s32 func_ov002_0211bfe4(struct Unkov002_0211bfe4U *a0);
s32 func_ov002_0211c11c(s32 *a0);
s32 func_ov002_0211c20c(void);
s32 func_ov002_0211c270(void);
s32 func_ov002_0211c290(void);
s32 func_ov002_0211c2b0(struct Unkov002_02119644 *a0);
s32 func_ov002_0211c31c(struct Unkov002_02119644 *a0);
s32 func_ov002_0211c58c(void);
s32 func_ov002_0211c5cc(struct Unkov002_02119644 *a0);
s32 func_ov002_0211c600(struct Unkov002_02119068 *a0);
s32 func_ov002_0211c628(s32 *a0);
s32 func_ov002_0211c648(struct Unkov002_02119644 *a0);
s32 func_ov002_0211c694(struct Unkov002_02119644 *a0);
s32 func_ov002_0211c6cc(s32 *a0);
s32 func_ov002_0211c7d4(void);
s32 func_ov002_0211c7ec(struct Unkov002_02119644 *a0);
s32 func_ov002_0211c904(struct Unkov002_02119644 *a0);
s32 func_ov002_0211c920(struct Unkov002_02119644 *a0);
s32 func_ov002_0211c9c8(struct Unkov002_02119644 *a0);
s32 func_ov002_0211c9f8(struct Unkov002_02119644 *a0);
s32 func_ov002_0211ca14(struct Unkov002_02119644 *a0);
s32 func_ov002_0211caa0(struct Unkov002_02119644 *a0);
s32 func_ov002_0211cad8(s32 *a0);
s32 func_ov002_0211caf8(s32 *a0);
void func_ov002_0211cb58(void);
s32 func_ov002_0211cb6c(struct Unkov002_02119644 *a0);
s32 func_ov002_0211cc0c(s32 *a0);
s32 func_ov002_0211cc28(s32 a0);
s32 func_ov002_0211cc70(s32 a0);

struct Unkov002_0211c37c;
struct Unkov002_0211c754;
struct Unkov002_0211c870;
struct Unkov002_0211c93c;
struct Unkov002_0211ca34;

/* script system calls */
s32 func_ov002_0211c1ec(void);
s32 func_ov002_0211c37c(struct Unkov002_0211c37c *a0);
s32 func_ov002_0211c6ec(s32 a0);
s32 func_ov002_0211c754(struct Unkov002_0211c754 *a0);
s32 func_ov002_0211c808(s32 a0);
s32 func_ov002_0211c870(struct Unkov002_0211c870 *a0);
s32 func_ov002_0211c93c(struct Unkov002_0211c93c *a0);
s32 func_ov002_0211c998(s32 *a0);
s32 func_ov002_0211ca34(struct Unkov002_0211ca34 *a0);
void func_ov002_0211cb88(s32 *a0);
