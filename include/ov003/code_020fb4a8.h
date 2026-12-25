#pragma once

#include "types.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "ov003/code_020d00c0_ov003.h"

class UnkStruct_020fb070;
class UnkStruct_020fb758;
class UnkStruct_ov003_0211aa30;
struct Unkov003_020d2284;
struct Unkov003_020f953cY;
struct Unkov003_020fb8a8B;
struct Unkov003_020fb8a8C;
struct Unkov003_0211df3c;

class UnkStruct_020fb758 : public UnkStruct_0211c1f8 {
public:
    void func_ov003_020fb8a8_inline(u8 a1) {
        mUnk_04 = a1;
        mUnk_06 = 0;
    }
    virtual void func_v0(UnkStruct_ov003_0211aa30 *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 008 */ void *mUnk_08;
    /* 00c */ struct Unkov003_020fb8a8C *mUnk_0c;
    /* 010 */ u8 mUnk_10;
    /* 011 */ u8 pad_11[0x3];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk0200ac1c mUnk_1c;
    /* 094 */ struct Unk0200b888 mUnk_94;
    /* 11c */ UnkStruct_02006cf8 *mUnk_11c;
};

struct Unkov003_020fb8a8B {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

struct Unkov003_020fb8a8C {
    /* 00 */ s16 mUnk_00[16];
    /* 20 */ u8 mUnk_20;
};

class UnkStruct_020fb8a8 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2(void *a1, s32 a2);
};

extern u8 data_ov003_0211c494[];
extern u8 data_ov003_0211c4e8[];

UnkStruct_020fb070 *func_ov003_020fb738(UnkStruct_020fb070 *a0);
s32 func_ov003_020fb8a8(UnkStruct_020fb758 *a0, struct Unkov003_020d2284 *a1, s32 a2, struct Unkov003_0211df3c *a3,
                        struct Unkov003_020fb8a8B *a4);
UnkStruct_020fb758 *func_ov003_020fbf58(UnkStruct_020fb758 *a0);
