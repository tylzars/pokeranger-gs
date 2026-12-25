#pragma once

#include "types.h"
#include "ov003/code_020d00c0_ov003.h"

struct Unkov003_020ff4b8Y;
struct Unkov003_020d2284_2;
struct Unkov003_020fee4c;
struct Unkov003_0211de04;
struct Unkov003_0211de30;

class UnkStruct_0204ba58 {
public:
    virtual void func_v0(s32 a1);

    /* 4 */ s32 mUnk_04;
};

struct Unkov003_020fefb4B {
    /* 0 */ u8 pad_00[0x3];
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04[0x10];
};

class UnkStruct_0211c720 : public UnkStruct_ov003_0211aa30 {
public:
    void func_ov003_020fedd4();
    void func_ov003_020fee4c(struct Unkov003_0211de30 *a1, s32 a2);
    void func_ov003_020feef4();
    s32 func_ov003_020ff4b8();
    void func_ov003_020ff8a8(s32 a1);
    s32 func_ov003_020ff918();
    void func_ov003_020ff9c4();
    virtual ~UnkStruct_0211c720();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v5(s32 a1);
    virtual void func_v8();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual s32 func_v15();
    virtual s32 func_v16();
    virtual s32 func_v17();
    virtual s32 func_v18();
    virtual struct Unkov003_0211de30 *func_v20();
    virtual s32 func_v21();

    /* 204 */ UnkStruct_0204ba58 *mUnk_204;
    /* 208 */ struct Unkov003_020fefb4B *mUnk_208;
    /* 20c */ u8 pad_20c[0x4];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x4];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
};

extern const char data_ov003_0211c778[];
extern struct Unkov003_0211de04 data_ov003_0211de04;

void func_ov003_020fee4c(struct Unkov003_020d2284_2 *a0, struct Unkov003_020fee4c *a1, s32 a2);
void func_ov003_020feef4(struct Unkov003_020d2284_2 *a0);
s32 func_ov003_020ff4a0(s32 a0);
s32 func_ov003_020ff4b8(struct Unkov003_020ff4b8Y *a0);
