#pragma once

#include "types.h"
#include "main/code_020023ac.h"
#include "screen_data_unpack.h"

struct Unk02009e34;
struct Unk02009e6c;
struct Unk0200a084;
struct Unk0200a910;
struct Unk0200aa80;
struct Unk0200ac1c;
struct Unk0200d2f8;
struct Unk0200d3f4;
struct Unk0200d3f4B;
struct Unk0200d52c;
struct Unk0200d52cZ;
struct Unk0200d540;
struct Unk0200d540B;
struct Unkov003_0210bb3cB;

struct Unk02009e6c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;

    void func_02009e6c_inline() {
        mUnk_00 = 0;
        mUnk_04 = 2;
        mUnk_08 = 0;
        mUnk_0c = 0;
        mUnk_10 = 0;
        mUnk_14 = 0;
        mUnk_18 = 0;
    }
};

struct Unk0200a084 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk0200d3f4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unk0200a910 {
    void func_0200a8b8(void *a1, s32 a2, u8 *a3);
    void func_0200a8e0();
    void func_0200a8f0();
    void func_0200a900();
    void func_0200a910(s32 a1, s32 a2, s32 a3);
    void func_0200a988(s32 a1, s32 a2, s32 a3);
    void func_0200aa00(s32 a1, s32 a2, s32 a3);

    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ u8 mUnk_20[0x14];
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unkov003_0210bb3cB *mUnk_38;
    /* 3c */ struct Unk0200d3f4 mUnk_3c;
};

struct Unk0200aa80 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x38];
    /* 3c */ struct Unk0200d3f4 mUnk_3c;
};

struct Unk0200ac1c {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200d2f8 *mUnk_18;
    /* 1c */ struct Unk0200d3f4 mUnk_1c;
    /* 38 */ u8 mUnk_38[0x10];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 pad_50[1];
    /* 54 */ u8 mUnk_54[0x14];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 pad_6c[1];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk0200d2f8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0200d3f4B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0200d52c {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk0200d52cZ *mUnk_18;
};

struct Unk0200d52cZ {
    /* 0 */ s32 pad_00[3];
    /* c */ u16 mUnk_0c;
};

struct Unk0200d540 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk0200d540B *mUnk_18;
};

struct Unk0200d540B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

class UnkStruct_0200d254 : public UnkStruct_02002078 {
public:
    UnkStruct_0200d254();
    s32 func_0200d218(s32 *a1);
    virtual ~UnkStruct_0200d254();
    virtual s32 func_v2();

    /* 18 */ s32 mUnk_18;
};

class UnkStruct_0200d358 : public UnkStruct_02002078 {
public:
    UnkStruct_0200d358();
    s32 func_0200d31c(s32 *a1);
    virtual ~UnkStruct_0200d358();
    virtual s32 func_v2();

    /* 18 */ s32 mUnk_18;
};

class UnkStruct_0200d49c : public UnkStruct_02002078 {
public:
    virtual ~UnkStruct_0200d49c();
    virtual s32 func_v2();

    /* 18 */ s32 mUnk_18;
};

struct Unkov003_0210bb3cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

extern u16 data_02096c0c[];
extern s32 (*data_020a227c[])(...);

s32 func_02009e6c(struct Unk02009e34 *a0, struct Unk02009e6c *a1);
s32 func_02009ec8(s32 a0, s32 a1);
s32 func_0200a084(s32 a0, struct Unk0200a084 *a1);
s32 func_0200a124(s32 a0, struct Unk0200a084 *a1);
s32 func_0200a1bc(s32 a0, struct Unk0200a084 *a1);
s32 func_0200a324(s32 a0, struct Unk0200a084 *a1);
s32 func_0200a46c(s32 a0, struct Unk0200a084 *a1);
s32 func_0200a504(s32 a0, struct Unk0200a084 *a1);
s32 func_0200a59c(s32 a0, struct Unk0200a084 *a1);
s32 func_0200a6e4(s32 a0, struct Unk0200a084 *a1);
void *func_0200a82c(void *a0);
void *func_0200a854(void *a0);
void func_0200a894(s32 a0);
s32 func_0200a8b8(void *a0, void *a1, s32 a2, u8 *a3);
void func_0200a8e0(void *a0);
void func_0200a8f0(void *a0);
void func_0200a900(void *a0);
void func_0200a910(struct Unk0200a910 *a0, s32 a1, s32 a2, s32 a3);
void func_0200a988(struct Unk0200a910 *a0, s32 a1, s32 a2, s32 a3);
void func_0200aa00(struct Unk0200a910 *a0, s32 a1, s32 a2, s32 a3);
s32 func_0200aa80(struct Unk0200aa80 *a0);
void func_0200aab8(struct Unk0200aa80 *a0, s32 a1, s32 a2);
