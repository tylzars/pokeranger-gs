#pragma once

#include "main/code_0200d000.h"
#include "main/code_02016000.h"
#include "main/code_02060000.h"
#include "types.h"

class UnkStruct_ov008_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov008_020d00c0();
    virtual ~UnkStruct_ov008_020d00c0();
    virtual s32 func_v2();
    virtual s32 func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    void func_ov008_020d260c(s32 a1, s32 a2);
    void func_ov008_020d286c();
    void func_ov008_020d28a4(s32 a1);
    void func_ov008_020d3024();
    void func_ov008_020d30ac();
    void func_ov008_020d3e74();

    /* 000c */ u8 pad_0c[0x4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x4];
    /* 002c */ UnkStruct_02016094 mUnk_2c;
    /* 23b4 */ s32 mUnk_23b4[500];
    /* 2b84 */ s32 mUnk_2b84;
    /* 2b88 */ s32 mUnk_2b88;
    /* 2b8c */ s32 mUnk_2b8c;
    /* 2b90 */ s32 mUnk_2b90;
    /* 2b94 */ s32 mUnk_2b94;
    /* 2b98 */ UnkStruct_020601cc mUnk_2b98;
    /* 2bd0 */ s32 mUnk_2bd0;
    /* 2bd4 */ u8 pad_2bd4[0x4];
    /* 2bd8 */ s32 mUnk_2bd8;
};
