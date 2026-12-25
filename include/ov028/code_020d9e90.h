#pragma once

#include "types.h"
#include "ov028/code_020d8888.h"

struct Unkov028_020da8f4Z;
struct Unkov028_020da81c_2;
struct Unkov028_020da71c_2;
struct Unkov028_020da564Z;
class UnkStruct_020d9e80;
struct Unkov028_020d233c;
struct Unkov028_020d42a8Y;
struct Unkov028_020da71c;
struct Unkov028_020da81c;
struct Unkov028_020da88c;
struct Unkov028_020da8ac;
struct Unkov028_020da964;
struct Unkov028_020daed0;

class UnkStruct_020d9e80 {
public:
    UnkStruct_020d9e80();
    ~UnkStruct_020d9e80();
    virtual void func_v0(struct Unkov028_020d233c *a1);
    virtual void func_v1(void *a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1);
};

struct Unkov028_020da964 {
    /* 000 */ u8 pad_00[0x8dc];
    /* 8dc */ s32 mUnk_8dc;
};

struct Unkov028_020daed0 {
    /* 0000 */ u8 pad_00[0x10d0];
    /* 10d0 */ s32 mUnk_10d0;
};

void func_ov028_020da254(UnkStruct_020d9e80 *a0, struct Unkov028_020d8fd8Z *a1);
s32 func_ov028_020da71c(struct Unkov028_020da71c_2 *a0, s32 a1);
void func_ov028_020da7e0(s32 *a0);
s32 func_ov028_020da81c(struct Unkov028_020da81c_2 *a0);
void func_ov028_020da88c(s32 a0, struct Unkov028_020da88c *a1, s32 a2, s32 a3, s32 a4);
s32 func_ov028_020da8ac(struct Unkov028_020da71c *a0, struct Unkov028_020da8ac *a1);
void func_ov028_020da964(struct Unkov028_020da964 *a0);
s32 func_ov028_020da4c4(s32 *a0);
s32 func_ov028_020da564(struct Unkov028_020da564Z *a0);
void func_ov028_020da8f4(struct Unkov028_020da8f4Z *a0);
