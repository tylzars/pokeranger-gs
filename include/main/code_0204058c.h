#pragma once

#include "types.h"

struct Unk01ff8050B;
class UnkStruct_02040b98;
class UnkStruct_02040e30;
struct Unk02040860;
struct Unk02040d48C;
struct Unk020417a4Z;
struct Unk020418ac;

struct Unk02040860 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02040d48C {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk020418ac {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x84];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u8 pad_94[0x1c];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
};

class UnkStruct_020406b0 {
public:
    virtual s32 func_v0();
    virtual ~UnkStruct_020406b0();
    virtual s32 func_v3(s32 a1);
    virtual void func_v4();

    /* 4 */ s32 mUnk_04;
    /* 8 */ void *mUnk_08;
};

class UnkStruct_02040e30 {
public:
    virtual s32 func_v0();
    virtual ~UnkStruct_02040e30();
    virtual s32 func_v3(s32 a1);
    virtual void func_v4();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
};

class UnkStruct_02040e90 {
public:
    void func_02041454(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_020416f8(s32 *a1, s32 *a2, s32 *a3, s32 *a4);
    void func_020417f0(s32 a1, s32 a2);
    void func_020417fc(s32 a1, s32 a2);
    void *func_02041830();
    UnkStruct_02040e90();
    virtual ~UnkStruct_02040e90();
    virtual void func_v2();
    virtual s32 func_v3(s32 a1, s32 a2, s32 a3);
    virtual void func_v4();
    virtual void func_v5(s32 a1, s32 a2, s32 a3, s32 a4);
    virtual void func_v6(s32 a1, s32 a2);
    virtual void func_v7(s32 a1, s32 a2);
    virtual void func_v8(s32 a1);
    virtual s32 func_v9();

    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08[0x14];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 pad_20[0x4];
    /* 0024 */ u8 mUnk_24[0x14];
    /* 0038 */ s32 mUnk_38;
    /* 003c */ u8 pad_3c[0x4];
    /* 0040 */ u8 mUnk_40[0x14];
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ u8 pad_58[0x4];
    /* 005c */ struct Unk020417a4Z *mUnk_5c;
    /* 0060 */ void *mUnk_60;
    /* 0064 */ u8 pad_64[0x8];
    /* 006c */ s32 mUnk_6c;
    /* 0070 */ s32 mUnk_70;
    /* 0074 */ u8 pad_74[0x8];
    /* 007c */ s32 mUnk_7c;
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ s32 mUnk_8c;
    /* 0090 */ s32 mUnk_90;
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u8 pad_96[0x2];
    /* 0098 */ s32 mUnk_98;
    /* 009c */ u16 *mUnk_9c;
    /* 00a0 */ s32 mUnk_a0;
    /* 00a4 */ s32 mUnk_a4;
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ s32 mUnk_b4;
    /* 00b8 */ s32 mUnk_b8;
    /* 00bc */ s32 mUnk_bc;
    /* 00c0 */ s32 mUnk_c0;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 mUnk_cc[0x4];
    /* 00d0 */ u8 pad_d0[0x27fc];
    /* 28cc */ u8 mUnk_28cc[0x58];
    /* 2924 */ s32 mUnk_2924;
};

s32 func_02040834(UnkStruct_02040b98 *a0, s32 a1);
s32 func_02040860(UnkStruct_02040b98 *a0, struct Unk02040860 *a1, struct Unk02040d48C *a2);
s32 func_020408e0(UnkStruct_02040b98 *a0, struct Unk02040d48C *a1);
s32 func_02040910(UnkStruct_02040b98 *a0, struct Unk02040860 *a1);
s32 func_02040948(s32 a0);
s32 func_02040964(s32 a0);
s32 func_02040980(s32 a0);
s32 func_0204099c(s32 a0);
s32 func_02040d1c(UnkStruct_02040e30 *a0, s32 a1);
s32 func_02040d48(UnkStruct_02040e30 *a0, struct Unk02040860 *a1, struct Unk02040d48C *a2);
s32 func_02040dc8(UnkStruct_02040e30 *a0, struct Unk02040d48C *a1);
s32 func_02040df8(UnkStruct_02040e30 *a0, struct Unk02040860 *a1);
s32 func_020411ac(void);
void func_020411b4(struct Unk01ff8050B **a0);
void func_020411b8(struct Unk020418ac *a0);
