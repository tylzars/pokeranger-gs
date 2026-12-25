#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d6408_types.h"

struct Unkov002_02105c3c;
struct Unkov002_02105bc4;
struct Unkov002_02105abc_42;
struct Unkov002_021059b4;
struct Unkov002_02105924_7;
struct Unkov002_02105590_2;
struct Unkov002_021057e0_2;
struct Unk020c15a8_25;
struct Unkov002_020ebf08;
struct Unkov002_02105514;
struct Unkov002_02105590;
struct Unkov002_021057e0;
struct Unkov002_02105a28;

class UnkStruct_02124674 : public UnkStruct_02012764 {
public:
    virtual ~UnkStruct_02124674();
    virtual void func_v3();
    virtual s32 func_v8();
};

struct Unkov002_020ebf08 {
    /* 000 */ u8 pad_00[0xa1c];
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
};

struct Unkov002_0210575c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_02105590 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x24];
    /* 40 */ u8 *mUnk_40;
    /* 44 */ u8 pad_44[0x4];
    /* 48 */ s32 mUnk_48;
};

struct Unkov002_02105a28 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov002_02105514 *mUnk_04;
};

extern UnkStruct_020f80d0 data_ov002_0212991c;

void func_ov002_0210575c(struct Unkov002_02105514 *a0);
void func_ov002_021057e0(struct Unkov002_021057e0_2 *a0);
void func_ov002_02105850(struct Unkov002_02105514 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 func_ov002_02105898(struct Unkov002_02105590_2 *a0, s8 *a1, s32 a2);
void func_ov002_021058f4(struct Unkov002_02105590 *a0);
void func_ov002_02105978(struct Unkov002_02105924_7 *a0);
s32 func_ov002_021059b4(struct Unkov002_021059b4 *a0, s32 a1, s32 a2);
s32 func_ov002_02105a28(struct Unkov002_02105a28 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 func_ov002_02105a74(struct UnkStruct_02105a74 *a0, s32 a1);
s32 func_ov002_02105aac(void *a0);
s32 func_ov002_02105b6c(struct Unkov002_02105abc_42 *a0);
s32 func_ov002_02105bc4(struct Unkov002_02105bc4 *a0);
void func_ov002_02105c3c(struct Unkov002_02105c3c *a0);
void func_ov002_02105cac(struct Unk020c15a8_25 *a0);
void func_ov002_02106004(UnkStruct_020f63c8 *a0);
