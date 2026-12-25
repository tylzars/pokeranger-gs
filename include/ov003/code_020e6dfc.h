#pragma once

#include "types.h"
#include "ov003/code_020d25ac.h"

struct Unkov003_020e6fb0_9;
struct Unk02010668_18;
struct Unkov003_020e6f5c_14;
struct Unk0200cef8;
struct Unk0200e61cZ;
class UnkStruct_020e71e0;
struct Unkov003_020e6e48Y;
struct Unkov003_020e6f5c;
struct Unkov003_020e70bcZ;
struct Unkov003_020e7488C;
struct Unkov003_020e7488D;
struct Unkov003_020e7488F;
struct Unkov003_020de9c0;
struct Unkov003_020e5580B_2;
struct Unkov003_020e78b8Z;
struct Unkov003_020e78c8Z;

struct Unkov003_020e6e48Y {
    /* 00 */ s32 pad_00[48];
    /* c0 */ s16 mUnk_c0;
    /* c2 */ s16 mUnk_c2;
};

struct Unkov003_020e70bcY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e70bcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_020e7488F {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov003_020e7488C {
    /* 0 */ struct Unkov003_020e7488F mUnk_00[1];
};

struct Unkov003_020e7488D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

void func_ov003_020e6f5c(struct Unkov003_020e6f5c_14 *a0, struct Unk02010668_18 *a1);
void func_ov003_020e7300(struct Unkov003_020e5580B_2 *a0);

struct Unkov003_020e762cA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020e78b8Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov003_020e78c8Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ struct Unk0200e61cZ *mUnk_28;
};

extern struct Unkov003_020e6e48Y data_0209df44;

void func_ov003_020e6f9c(struct Unkov003_020e6f5c *a0, s32 a1);
void func_ov003_020e6fa8(struct Unkov003_020e6f5c *a0, s32 a1, s32 a2);
void func_ov003_020e6fb0(struct Unkov003_020e6fb0_9 *a0, s32 a1);
void func_ov003_020e6fc4(struct Unkov003_020e6f5c_14 *a0, s32 a1);
struct Unkov003_020e7380Z {
    /* 00 */ s32 mUnk_00[4];
};

s32 func_ov003_020e70bc(struct Unkov003_020e7380Z a0, struct Unkov003_020e70bcY a1);
s32 func_ov003_020e7130(struct Unkov003_020e70bcY a0, struct Unkov003_020e7380Z a1);
void func_ov003_020e725c(UnkStruct_020e71e0 *a0, s32 a1);
void func_ov003_020e72c4(UnkStruct_020e71e0 *a0);
s32 func_ov003_020e7380(s32 a0, s32 a1);
void func_ov003_020e7448(struct Unk0200cef8 *a0);
s32 func_ov003_020e762c(struct Unkov003_020e762cA a0, struct Unkov003_020de9c0 a1);
s32 func_ov003_020e76a0(struct Unkov003_020de9c0 a0, struct Unkov003_020e762cA a1);
s32 func_ov003_020e7750(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_ov003_020e7838(s32 a0);
void func_ov003_020e78a0(void *a0);
void func_ov003_020e78b8(struct Unkov003_020e78b8Z *a0);
void func_ov003_020e78c8(struct Unkov003_020e78c8Z *a0);
void func_ov003_020e78f4(void *a0);
