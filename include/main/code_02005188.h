#pragma once

#include "types.h"
#include "main/code_02003ca0.h"

struct Unk02004304;
struct Unk020059fc;

struct Unk020059fc {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
};

class UnkStruct_0200570c : public UnkStruct_02003fec {
public:
    virtual ~UnkStruct_0200570c();
    virtual s32 func_v4(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 func_v5(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 func_v6(s32 a1);
};

class UnkStruct_02005a40 : public UnkStruct_02003fec {
public:
    virtual ~UnkStruct_02005a40();
    virtual s32 func_v2();
    virtual s32 func_v4(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 func_v5(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 func_v6();
};

class UnkStruct_020a2040 {
public:
    UnkStruct_020a2040() : mUnk_04(0), mUnk_08(0), mUnk_0c(NULL) {}
    ~UnkStruct_020a2040();
    virtual void func_v0();
    virtual void func_v1();

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 (*mUnk_0c)(...);
};

s32 func_02005188(struct Unk02004304 *a0);
void func_0200565c(struct Unk02004304 *a0, s32 a1);
s32 func_020056e4(struct Unk02004304 *a0);
void *func_02005738(void *a0);
void func_020059fc(struct Unk020059fc *a0);
void *func_02005a74(void *a0);
