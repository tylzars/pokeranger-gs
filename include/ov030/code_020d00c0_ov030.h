#pragma once

#include "types.h"
#include "main/code_0200ce30.h"
#include "ov002/code_020d6408_types.h"

struct Unk02026704Y;
struct Unkov030_020d05acZ;
struct Unkov030_020d05e0;
struct Unkov030_020d05e0Z;
struct Unkov030_020d06dc;
struct Unkov030_020d0790;
struct Unkov030_020d1564Y;
struct Unkov030_020d55c4;
struct Unkov030_020d5e30;

class CSignMemoContext {
public:
    CSignMemoContext() : mUnk_50(0), mUnk_54(0), mUnk_58(3), mUnk_5c(0), mUnk_60(-1), mUnk_8c(0) {}
    ~CSignMemoContext();
    virtual void *func_v0(s32 a1);

    /* 04 */ struct Unk0200d080 mUnk_04;
    /* 18 */ CActorDataManage mUnk_18;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x28];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d0940 {
    ~Unkov030_020d0940();

    /* 0 */ CSignMemoContext mUnk_00;
};

struct Unkov030_020d05acZ {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov030_020d05e0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ u8 mUnk_18[0x40];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 pad_5c[1];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 pad_64[1];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 pad_6c[10];
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d06dc {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x4];
    /* 6c */ s32 mUnk_6c[8];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
};

struct Unkov030_020d0790 {
    /* 00 */ u8 pad_00[0x58];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 mUnk_6c[8];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
};

struct Unkov030_020d1564Y {
    /* 00 */ struct Unkov030_020d05e0 *mUnk_00;
    /* 04 */ u8 pad_04[0x54];
    /* 58 */ s32 mUnk_58;
};

struct Unkov030_020d55c4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unkov030_020d5e30 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ u8 mUnk_18[0x38];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x28];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

class UnkStruct_020d0958 {
public:
    UnkStruct_020d0958();
    ~UnkStruct_020d0958();
    /* 0 */ s32 mUnk_00;
};

class UnkStruct_020d0a8c {
public:
    UnkStruct_020d0a8c();
    ~UnkStruct_020d0a8c();
    /* 0 */ u8 pad_00[0x1b1ac];
};

extern const struct Unkov030_020d55c4 data_ov030_020d55c4[31];
extern u8 data_ov030_020d59ac[];
extern u8 data_ov030_020d59bc[];
extern u8 data_ov030_020d5a2c[];
extern struct Unkov030_020d1564Y *data_ov030_020d5e20;
extern struct Unkov030_020d0940 data_ov030_020d5e30;
extern UnkStruct_020d0a8c data_ov030_020d5eec;
extern class CSignMemoNewState data_ov030_020f1100;
extern class CSignMemoOverwriteState data_ov030_020f1d9c;
extern u8 data_ov030_020f3678[];

void func_ov030_020d05e0(struct Unkov030_020d05e0Z *a0);
void func_ov030_020d0640(struct Unkov030_020d05e0Z *a0);
void func_ov030_020d0644(s32 a0);
void func_ov030_020d06d4(s32 a0, s32 a1, s32 a2);
void func_ov030_020d06d8(s32 a0);
void func_ov030_020d06dc(struct Unkov030_020d06dc *a0);
void func_ov030_020d0700(CSignMemoContext *a0);
void func_ov030_020d0790(struct Unkov030_020d0790 *a0);
s32 func_ov030_020d08a8(Unkov030_020d05e0 *a0, s32 a1);
void func_ov030_020d0958(struct Unkov030_020d55c4 **a0);
s32 func_ov030_020d0968(u8 *a0, s32 a1);
s32 func_ov030_020d09ac(u8 *a0, s32 a1);
s32 func_ov030_020d0a00(u8 *a0, s32 a1);
s32 func_ov030_020d0a58(s32 a0, s32 a1);
void func_ov030_020d0a70(void);
