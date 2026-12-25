#pragma once

#include "types.h"
#include "ov003/code_020d55cc.h"

struct Unk02009370;
class UnkStruct_020d7914;
class UnkStruct_020d98c8;
struct Unkov003_020d8ee0Y;
struct Unkov003_020d8ee0Z;

class UnkStruct_020d98c8 : public UnkStruct_02112d98 {
public:
    virtual ~UnkStruct_020d98c8();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    /* 0004 */ s32 mUnk_04;
    /* 0008 */ struct Unk02009370 *mUnk_08;
    /* 000c */ struct Unk02009370 *mUnk_0c;
    /* 0010 */ struct Unk02009370 *mUnk_10;
    /* 0014 */ struct Unk02009370 *mUnk_14;
    /* 0018 */ struct Unk02009370 *mUnk_18;
    /* 001c */ u8 mUnk_1c[0x38];
    /* 0054 */ u8 mUnk_54[0x238c];
    /* 23e0 */ s32 mUnk_23e0;
};

struct Unkov003_020d8ee0Y {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov003_020d8ee0Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u8 mUnk_08;
};

void func_ov003_020d8ee0(UnkStruct_020d7914 *a0);
void func_ov003_020d96ec(UnkStruct_020d7914 *a0);
UnkStruct_020d98c8 *func_ov003_020d98c8(UnkStruct_020d98c8 *a0);
