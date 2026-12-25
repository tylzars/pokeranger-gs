#pragma once

#include "types.h"

class UnkStruct_ov027_020d68c0;

class CRangerNetScene;
struct Unkov027_020d7130B;
struct Unkov027_020d751c;
struct Unkov027_020d7524;
struct Unkov027_020d752c;
struct Unkov027_020d7db4;
struct Unkov027_020eacbc;

struct Unkov027_020d7130B {
    /* 00 */ u16 mUnk_00[12];
    /* 18 */ u16 mUnk_18[8];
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

void func_ov027_020d7130(UnkStruct_ov027_020d68c0 *a0);
void func_ov027_020d74e8(UnkStruct_ov027_020d68c0 *a0, s32 a1);
void func_ov027_020d750c(UnkStruct_ov027_020d68c0 *a0);
s32 func_ov027_020d751c(struct Unkov027_020d751c *a0);
s32 func_ov027_020d7524(struct Unkov027_020d7524 *a0);
s32 func_ov027_020d752c(struct Unkov027_020d752c *a0);
void func_ov027_020d7534(UnkStruct_ov027_020d68c0 *a0);
void func_ov027_020d7658(u32 a0, s32 *a1, s32 *a2);
s32 func_ov027_020d76a0(void *a0, u16 *a1);
void func_ov027_020d76c8(UnkStruct_ov027_020d68c0 *a0);
void func_ov027_020d7834(UnkStruct_ov027_020d68c0 *a0);
void func_ov027_020d79bc(UnkStruct_ov027_020d68c0 *a0);
void func_ov027_020d7b78(UnkStruct_ov027_020d68c0 *a0);
void func_ov027_020d7cfc(s32 a0);
void func_ov027_020d7d80(UnkStruct_ov027_020d68c0 *a0, s32 a1);
struct Unkov027_020d7db4 *func_ov027_020d7db4(struct Unkov027_020d7db4 *a0, s32 a1);
