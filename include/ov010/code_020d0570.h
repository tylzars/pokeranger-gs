#pragma once

#include "main/code_0200d000.h"
#include "main/code_02016000.h"
#include "main/code_02060000.h"
#include "types.h"
#include "main/code_0201ab68.h"

class UnkStruct_ov010_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov010_020d00c0();
    s32 func_ov010_020d12d4();
    virtual ~UnkStruct_ov010_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ struct Unk0201b440 mUnk_239c;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8[35];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c;
    /* 2460 */ UnkStruct_020601cc mUnk_2460;
};

extern s32 data_ov010_020d1b08[];
