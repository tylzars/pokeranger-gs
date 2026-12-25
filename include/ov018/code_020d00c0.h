#pragma once

#include "main/code_0200d000.h"
#include "main/code_02009000.h"
#include "main/code_02016000.h"
#include "main/code_02022000.h"
#include "types.h"

class UnkStruct_ov018_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov018_020d00c0();
    virtual ~UnkStruct_ov018_020d00c0();
    virtual s32 func_v2();
    virtual s32 func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    void func_ov018_020d3ff0();

    /* 000c */ u8 pad_0c[0x4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x4];
    /* 002c */ s32 mUnk_2c;
    /* 0030 */ UnkStruct_02016094 mUnk_30;
    /* 23b8 */ UnkStruct_020b617c *mUnk_23b8;
    /* 23bc */ UnkStruct_020aa770 *mUnk_23bc;
    /* 23c0 */ u8 pad_23c0[0x68];
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ s32 mUnk_242c;
    /* 2430 */ s32 mUnk_2430;
    /* 2434 */ s32 mUnk_2434;
    /* 2438 */ u8 pad_2438[0x20];
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c;
    /* 2460 */ s32 mUnk_2460;
};
