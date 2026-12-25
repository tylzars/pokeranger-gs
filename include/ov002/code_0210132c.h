#pragma once

#include "types.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"

class UnkStruct_020ffee4;
struct Unkov002_02104704Z;
struct Unkov002_021244c8;

class UnkStruct_02124524 : public UnkStruct_02120e2c, public UnkStruct_02120df4 {
public:
    UnkStruct_02124524() : mUnk_08(0) {
        mUnk_40 = 0;
        mUnk_4c.mUnk_00 = 0;
        mUnk_4c.mUnk_04 = 0;
        mUnk_5c = 0;
        mUnk_60 = 0;
        mUnk_64 = 0;
        mUnk_68 = 0;
        mUnk_70 = 0;
        mUnk_74 = 0;
        mUnk_78 = 0;
        mUnk_7c = 0;
        mUnk_10.mUnk_0c = 0x80000000;
        mUnk_10.mUnk_04 = this;
        mUnk_10.mUnk_10 = 1;
        mUnk_24.mUnk_0c = 0x80000000;
        mUnk_24.mUnk_04 = this;
    }
    void func_ov002_021036ac(s32 a1, struct Unkov002_02104704Z *a2, s32 a3, s32 a4);
    void func_ov002_0210496c(s32 a1);
    void func_ov002_02104cdc(void *a1);
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual s32 func_v2(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual s32 func_v3(UnkStruct_020d3fe4 *a1);
    virtual u16 func_v0(u16 a1);
    virtual u16 func_v2(UnkStruct_020d3fe4 *a1, u16 a2);
    virtual u16 func_v1(UnkStruct_020d3fe4 *a1, u16 a2);
    virtual void func_v9(s32 a1);

    /* 08 */ UnkStruct_020ffee4 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ UnkStruct_02120d90 mUnk_10;
    /* 24 */ UnkStruct_02120d80 mUnk_24;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct Unk020031ac mUnk_4c;
    /* 54 */ struct Unk020031ac mUnk_54;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

struct Unkov002_021244c8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern struct Unkov002_021244c8 data_ov002_021244c8[];

void func_ov002_02101680(s32 a0);
void func_ov002_02101b8c(s32 a0, s32 a1);
