#pragma once

#include "types.h"

struct Unkov027_020d7534Z;
struct Unkov027_020d7834Z;
struct Unkov027_020d69c8;
class UnkStruct_020dae58;
struct Unkov027_020d7130;
struct Unkov027_020d7130B;
struct Unkov027_020d74e8Z;
struct Unkov027_020d751c;
struct Unkov027_020d7524;
struct Unkov027_020d752c;
struct Unkov027_020d7db4;
struct Unkov027_020eacbc;

struct Unkov027_020d7130B {
    /* 00 */ u16 mUnk_00[12];
    /* 18 */ u16 mUnk_18[8];
};

struct Unkov027_020d7130 {
    /* 000 */ UnkStruct_020dae58 *mUnk_00;
    /* 004 */ u8 pad_04[0x8];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x20];
    /* 030 */ struct Unkov027_020d7130B *mUnk_30;
    /* 034 */ u8 pad_34[0x4];
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 pad_39[0xd7];
    /* 110 */ u16 mUnk_110;
    /* 112 */ u8 pad_112[0xc];
    /* 11e */ u8 mUnk_11e;
};

struct Unkov027_020d751c {
    /* 000 */ u8 pad_00[0x160];
    /* 160 */ s32 mUnk_160;
};

struct Unkov027_020d7524 {
    /* 000 */ u8 pad_00[0x164];
    /* 164 */ s32 mUnk_164;
};

struct Unkov027_020d752c {
    /* 000 */ u8 pad_00[0x168];
    /* 168 */ s32 mUnk_168;
};

struct Unkov027_020d7db4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
    /* c */ u8 mUnk_0c;
};

struct Unkov027_020eacbc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern u16 data_ov027_020ea9e8[];
extern struct Unkov027_020eacbc data_ov027_020eacbc;

void func_ov027_020d7130(struct Unkov027_020d7130 *a0);
void func_ov027_020d74e8(struct Unkov027_020d74e8Z *a0, s32 a1);
void func_ov027_020d750c(struct Unkov027_020d74e8Z *a0);
s32 func_ov027_020d751c(struct Unkov027_020d751c *a0);
s32 func_ov027_020d7524(struct Unkov027_020d7524 *a0);
s32 func_ov027_020d752c(struct Unkov027_020d752c *a0);
s32 func_ov027_020d7534(struct Unkov027_020d7534Z *a0);
void func_ov027_020d7658(u32 a0, s32 *a1, s32 *a2);
s32 func_ov027_020d76a0(void *a0, u16 *a1);
void func_ov027_020d76c8(struct Unkov027_020d74e8Z *a0);
s32 func_ov027_020d7834(struct Unkov027_020d7834Z *a0);
void func_ov027_020d79bc(struct Unkov027_020d69c8 *a0);
void func_ov027_020d7b78(struct Unkov027_020d69c8 *a0);
void func_ov027_020d7cfc(s32 a0);
void func_ov027_020d7d80(struct Unkov027_020d69c8 *a0, s32 a1);
struct Unkov027_020d7db4 *func_ov027_020d7db4(struct Unkov027_020d7db4 *a0, s32 a1);
