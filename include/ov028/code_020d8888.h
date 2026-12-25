#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "ov028/code_020d4e70.h"

class UnkStruct_020d9010;
struct Unkov028_020d42a8Y;
struct Unkov028_020d42a8Z;
struct Unkov028_020d8e0cZ;
struct Unkov028_020d8e78B;
struct Unkov028_020d8f14B;
struct Unkov028_020d8fd8Z;
struct Unkov028_020d9020B;

class UnkStruct_020d8e68 {
public:
    virtual void func_v0(struct Unkov028_020d8e78B *a1);
    virtual void func_v1(struct Unkov028_020d8f14B *a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1);

    /* 4 */ s32 mUnk_04;
};

class UnkStruct_020d9010 {
public:
    virtual void func_v0(struct Unkov028_020d9020B *a1);
    virtual void func_v1(struct Unkov028_020d8fd8Z *a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();

    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d42a8Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u32 mUnk_04;
    /* 8 */ struct Unkov028_020d42a8Z ***mUnk_08;
};

struct Unkov028_020d42a8Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov028_020d8e0cZ {
    /* 000 */ s32 pad_00[95];
    /* 17c */ struct Unk0200e724Z mUnk_17c;
    /* 1b4 */ u8 pad_1b4[0x24];
    /* 1d8 */ struct Unkov028_020d42a8Y *mUnk_1d8;
};

struct Unkov028_020d8fd8Z {
    /* 000 */ s32 pad_00[94];
    /* 178 */ s32 *mUnk_178;
    /* 17c */ struct Unk0200e724Z mUnk_17c;
    /* 1b4 */ struct Unkov028_020d59fcZ mUnk_1b4;
    /* 1c0 */ u8 pad_1c0[0x18];
    /* 1d8 */ struct Unkov028_020d42a8Y *mUnk_1d8;
};

struct Unkov028_020d6dac_3 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020d5b8c_2 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 mUnk_0c[0x18];
    /* 0024 */ u8 mUnk_24[0x18];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x68];
    /* 00a8 */ struct Unkov028_020d6dac_3 mUnk_a8;
    /* 00b4 */ u8 pad_b4[0xd154];
    /* d208 */ u8 mUnk_d208[0x4];
    /* d20c */ s32 mUnk_d20c;
    /* d210 */ u8 pad_d210[0x20];
    /* d230 */ s32 mUnk_d230;
    /* d234 */ u8 pad_d234[0x20];
    /* d254 */ s32 mUnk_d254;
    /* d258 */ u8 pad_d258[0x20];
    /* d278 */ s32 mUnk_d278;
    /* d27c */ u8 pad_d27c[0xf1c];
    /* e198 */ s32 mUnk_e198;
    /* e19c */ u8 pad_e19c[0x44];
    /* e1e0 */ s32 mUnk_e1e0;
    /* e1e4 */ s32 mUnk_e1e4;
    /* e1e8 */ s32 mUnk_e1e8;
    /* e1ec */ s32 mUnk_e1ec;
    /* e1f0 */ u8 pad_e1f0[0x8];
    /* e1f8 */ s32 mUnk_e1f8;
    /* e1fc */ s32 mUnk_e1fc;
    /* e200 */ u8 pad_e200[0xc];
    /* e20c */ s32 mUnk_e20c;
    /* e210 */ s32 mUnk_e210;
    /* e214 */ s32 mUnk_e214;
};

struct Unkov028_020d8c10 {
    Unkov028_020d8c10();
    ~Unkov028_020d8c10();
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov028_020d5b8c_2 mUnk_0c;
};

class UnkStruct_ov028_020d8e68 {
public:
    UnkStruct_ov028_020d8e68();
    ~UnkStruct_ov028_020d8e68();
    /* 0 */ u8 pad_00[0x8];
};

class UnkStruct_ov028_020d9010 {
public:
    UnkStruct_ov028_020d9010();
    ~UnkStruct_ov028_020d9010();
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov028_020d9224 {
    Unkov028_020d9224();
    ~Unkov028_020d9224();
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
};

void func_ov028_020d91f4(UnkStruct_020d9010 *a0, struct Unkov028_020d8fd8Z *a1);
