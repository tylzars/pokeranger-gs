#pragma once

#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"

struct Unk01ff8050B;
struct Unkov023_020d2654;
struct Unkov023_020d3288B;

class UnkStruct_020d2768B {
public:
    virtual void func_v0(struct Unkov023_020d2654 *a1) = 0;
    virtual void func_v1() = 0;
    virtual void func_v2() = 0;
    virtual void func_v3() = 0;
    virtual void func_v4() = 0;
};

class UnkStruct_020d2768 : public UnkStruct_020d2768B {
public:
    ~UnkStruct_020d2768();
    UnkStruct_020d2768();
    virtual void func_v0(struct Unkov023_020d2654 *a1);
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();

    /* 004 */ s32 mUnk_04;
    /* 008 */ UnkStruct_020103f4 mUnk_08;
    /* 1dc */ UnkStruct_020064ac mUnk_1dc[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
};

class UnkStruct_020d301c {
public:
    virtual void func_v0();
    virtual void func_v1(struct Unkov023_020d3288B *a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();

    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk01ff8050B *mUnk_08;
    /* 0c */ u8 pad_0c[0x48];
    /* 54 */ s32 mUnk_54;
};

class UnkStruct_ov023_020d8f48 : public UnkStruct_02012764 {
public:
    UnkStruct_ov023_020d8f48() : mUnk_14(-1) {}
    virtual ~UnkStruct_ov023_020d8f48();
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();

    /* 14 */ s32 mUnk_14;
};

class UnkStruct_ov023_020d301c {
public:
    UnkStruct_ov023_020d301c();
    ~UnkStruct_ov023_020d301c();
    /* 0 */ u8 pad_00[0x58];
};

void func_ov023_020d2f58(UnkStruct_020d2768 *a0, s32 a1, s32 a2, s32 a3);
