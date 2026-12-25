#pragma once

#include "types.h"
#include "ov002/code_0210bb3c_ov002.h"

struct Unk01ff8050B;
class UnkStruct_020422a4;
class UnkStruct_02115a64;
struct Unkov002_020d8568Z;
struct Unkov002_02115a64B;
struct Unkov002_02115e64X;
struct Unkov002_02115e64Y;
struct Unkov002_02115e64Z;
struct Unkov002_02115fa8Z;
struct Unkov002_02115ffc;
struct Unkov002_021160d8;

struct Unkov002_02115a64B {
    /* 0 */ u8 pad_00[0x1];
};

class UnkStruct_02115a64 : public UnkStruct_0210bba4 {
public:
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v2(UnkStruct_020d3fe4 *a1);

    /* 08 */ struct Unkov002_02115a64B mUnk_08;
    /* 09 */ u8 pad_09[0x7f];
    /* 88 */ u8 mUnk_88;
    /* 89 */ u8 pad_89[0x3];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 mUnk_9c;
    /* 9d */ u8 pad_9d[0x3];
};

class UnkStruct_02115438 : public UnkStruct_020ffee4 {
public:
    /* 890 */ u8 pad_890[0x4];
    /* 894 */ struct Unk020031ac mUnk_894;
    /* 89c */ struct Unk020031ac mUnk_89c;
    /* 8a4 */ u8 pad_8a4[0x4];
    /* 8a8 */ u16 mUnk_8a8;
};

struct Unkov002_02115e64X {
    /* 00 */ s32 pad_00[17];
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 pad_48[11];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_02115e64Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02115e64Z {
    /* 00 */ s32 pad_00[38];
    /* 98 */ s32 mUnk_98;
};

struct Unkov002_02115438B {
    /* 000 */ u8 pad_00[0x124];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x43];
    /* 169 */ u8 mUnk_169;
    /* 16a */ u8 pad_16a[0x656];
    /* 7c0 */ void *mUnk_7c0;
    /* 7c4 */ u8 pad_7c4[0x38];
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ u8 pad_800[0x94];
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ u8 pad_8a4[0x4];
    /* 8a8 */ u16 mUnk_8a8;
};

struct Unkov002_02115438C {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x6cc];
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ u8 pad_7cc[0x38];
    /* 804 */ struct Unkov002_02115438E *mUnk_804;
    /* 808 */ u8 pad_808[0x30];
    /* 838 */ void *mUnk_838;
    /* 83c */ u8 pad_83c[0x20];
    /* 85c */ u16 mUnk_85c;
};

struct Unkov002_02115438D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov002_02115438C *mUnk_04;
};

struct Unkov002_02115438E {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x128];
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
};

struct Unkov002_02115438F {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x1c];
    /* 34 */ s32 mUnk_34;
};

struct Unkov002_02115fa8Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02115ffc {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
};

struct Unkov002_021160d8 {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
};

struct Unkov002_02115a64B_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_02115a64 {
    Unkov002_02115a64();
    ~Unkov002_02115a64();
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov002_02115a64B_2 *mUnk_04;
    /* 08 */ struct Unkov002_02115a64B_2 mUnk_08;
    /* 09 */ u8 pad_09[0x7f];
    /* 88 */ u8 mUnk_88;
    /* 89 */ u8 pad_89[0x3];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
};

extern s32 data_020b98c8;

s32 func_ov002_02115970(s32 a0);
s32 func_ov002_02115b1c(void *a0, void *a1, void *a2);
s32 func_ov002_02115d40(UnkStruct_02115a64 *a0, void *a1, UnkStruct_020422a4 *a2);
s32 func_ov002_02115e64(UnkStruct_02115a64 *a0, UnkStruct_020d3fe4 *a1, UnkStruct_020422a4 *a2);
s32 func_ov002_02115f34(UnkStruct_02115a64 *a0, void *a1, struct Unk01ff8050B **a2);
s32 func_ov002_02115fa8(UnkStruct_02115a64 *a0, struct Unkov002_02115fa8Z **a1);
s32 func_ov002_02115ffc(UnkStruct_02115a64 *a0, struct Unkov002_02115ffc *a1, UnkStruct_020422a4 *a2);
