#pragma once

#include "main/code_02009e6c.h"
#include "main/code_0200d000.h"
#include "main/code_02012764.h"
#include "main/code_02016000.h"
#include "main/code_0201f814.h"
#include "ov002/code_020d6408_types.h"
#include "types.h"
#include "main/code_0201ab68.h"

class UnkStruct_020103f4;

struct Unk020b7920 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u16 mUnk_14;
};

struct UnkStruct_ov007_020d00c0A : public UnkStruct_0201fa34 {
    UnkStruct_ov007_020d00c0A() {
        func_0201fa34(this);
    }
};

struct UnkStruct_ov007_020d00c0B {
    UnkStruct_ov007_020d00c0B() {
        func_0201b440((struct Unk0201b440 *) this);
    }

    /* 00 */ u8 mUnk_00[0x14];
};

struct UnkStruct_ov007_020d00c0C : public Unk0200a910 {
    UnkStruct_ov007_020d00c0C() {
        func_0200a82c(this);
    }
};

class UnkStruct_ov007_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov007_020d00c0();
    void func_ov007_020d053c();
    s32 func_ov007_020d12a4();
    void func_ov007_020d1554();
    s32 func_ov007_020d1898(s32 a1);
    void func_ov007_020d1ab4(s32 a1);
    void func_ov007_020d1dd8();
    void func_ov007_020d1ebc();
    virtual ~UnkStruct_ov007_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ UnkStruct_ov007_020d00c0A mUnk_10;
    /* 3558 */ UnkStruct_02016094 mUnk_3558;
    /* 58e0 */ UnkStruct_ov007_020d00c0B mUnk_58e0;
    /* 58f4 */ s32 mUnk_58f4;
    /* 58f8 */ s32 mUnk_58f8;
    /* 58fc */ s32 mUnk_58fc;
    /* 5900 */ s32 mUnk_5900;
    /* 5904 */ s32 mUnk_5904;
    /* 5908 */ s32 mUnk_5908;
    /* 590c */ s32 mUnk_590c;
    /* 5910 */ s32 mUnk_5910;
    /* 5914 */ s32 mUnk_5914;
    /* 5918 */ s32 mUnk_5918;
    /* 591c */ s32 mUnk_591c;
    /* 5920 */ s32 mUnk_5920;
    /* 5924 */ s32 mUnk_5924;
    /* 5928 */ UnkStruct_ov007_020d00c0C mUnk_5928;
    /* 5980 */ UnkStruct_ov007_020d00c0C mUnk_5980;
    /* 59d8 */ s32 mUnk_59d8;
    /* 59dc */ s32 mUnk_59dc;
    /* 59e0 */ UnkStruct_0200e470 mUnk_59e0;
    /* 5a18 */ void *mUnk_5a18;
    /* 5a1c */ void *mUnk_5a1c;
    /* 5a20 */ void *mUnk_5a20;
    /* 5a24 */ UnkStruct_02012764 mUnk_5a24;
    /* 5a38 */ UnkStruct_020103f4 *mUnk_5a38;
    /* 5a3c */ s32 mUnk_5a3c;
    /* 5a40 */ UnkStruct_020103f4 *mUnk_5a40;
    /* 5a44 */ s32 mUnk_5a44;
    /* 5a48 */ UnkStruct_020103f4 *mUnk_5a48;
    /* 5a4c */ s32 mUnk_5a4c;
    /* 5a50 */ s32 mUnk_5a50;
    /* 5a54 */ s32 mUnk_5a54;
    /* 5a58 */ s32 mUnk_5a58;
    /* 5a5c */ s32 mUnk_5a5c;
    /* 5a60 */ s32 mUnk_5a60;
    /* 5a64 */ s32 mUnk_5a64;
    /* 5a68 */ s32 mUnk_5a68;
    /* 5a6c */ s32 mUnk_5a6c;
};

extern struct Unk020b7920 data_020b7920;
