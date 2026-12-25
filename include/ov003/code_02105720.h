#pragma once

#include "types.h"
#include "ov003/code_020ff7fc.h"

class UnkStruct_0211dda0;
class UnkStruct_0211c94c;
struct Unkov003_02105954A;
struct Unkov003_02105838;
struct Unkov003_021058a0B;
struct Unkov003_021062b0X;

class UnkStruct_02105874 : public UnkStruct_0211cde4 {
public:
    void func_ov003_0210e2d0(struct Unkov003_021058a0B *a1);
    virtual void func_v0(UnkStruct_0211dda0 *a1);
    virtual void func_v1(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (**mUnk_08)(...);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_02105838 {
    /* 000 */ u8 mUnk_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x18];
    /* 030 */ u8 mUnk_30[0x224];
    /* 254 */ s32 mUnk_254;
};

class UnkStruct_ov003_02105a58 {
public:
    UnkStruct_ov003_02105a58();
    /* 0 */ u8 pad_00[0x5c];
};

extern u8 data_ov003_0211cd98[];
extern u8 data_ov003_0211cda0[];
extern struct Vec3 data_ov003_02122d30;

struct Unkov003_02105954A {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02105874 {
    Unkov003_02105874();
    ~Unkov003_02105874();
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void func_ov003_02105720(u8 *a0);
void func_ov003_0210576c(u8 *a0, s8 *a1);
void func_ov003_0210579c(s32 a0, s8 *a1);
void func_ov003_021057f0(s32 a0, s8 *a1);
s32 func_ov003_02105838(struct Unkov003_02105838 *a0);
void func_ov003_02105954(struct Unkov003_02105954A *a0, UnkStruct_0211c94c *a1);

struct Unkov003_02126564 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x84];
};

extern struct Unkov003_02126564 data_ov003_02126564[1];
