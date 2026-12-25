#pragma once

#include "types.h"
#include "ov003/code_020ff7fc.h"

class UnkStruct_02105a58;
class UnkStruct_0211dda0;
struct Unkov003_020d2284;
struct Unkov003_021062b0V;
struct Unkov003_021062b0W;
struct Unkov003_021062b0X;

class UnkStruct_02105a58 : public UnkStruct_0211cde4 {
public:
    UnkStruct_02105a58();
    s32 func_ov003_021062b0(struct Unkov003_021062b0X *a1);
    void func_ov003_02106360(struct Unkov003_021062b0X *a1);
    virtual void func_v0(UnkStruct_0211dda0 *a1);
    virtual void func_v1(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x38];
};

struct Unkov003_021062b0V {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};

struct Unkov003_021062b0W {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_021062b0X {
    /* 0000 */ u8 pad_00[0xcfc];
    /* 0cfc */ u8 mUnk_cfc[0xf8];
    /* 0df4 */ u8 mUnk_df4[0x10];
    /* 0e04 */ s32 mUnk_e04;
    /* 0e08 */ u8 pad_e08[0x3c];
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ u8 pad_e4c[0x1184];
    /* 1fd0 */ u8 mUnk_1fd0[0x25c];
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0xdc];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ u8 pad_2334[0x7c];
    /* 23b0 */ struct Unkov003_020d2284 *mUnk_23b0;
};

void func_ov003_021065f4(UnkStruct_02105a58 *a0, struct Unkov003_021062b0X *a1);
