#pragma once

#include "types.h"
#include "main/code_0204b960.h"
#include "ov003/code_020d00c0_ov003.h"

struct Unkov003_020ff4b8Y;
struct Unkov003_020d2284_2;
struct Unkov003_020fee4c;
struct Unkov003_0211de04;
struct Unkov003_0211de30;

struct Unkov003_020fefb4B {
    /* 0 */ u8 pad_00[0x3];
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04[0x10];
};

class CCommuCaptureContext : public CCaptureContext {
public:
    void func_ov003_020fedd4();
    void func_ov003_020fee4c(struct Unkov003_0211de30 *a1, s32 a2);
    void func_ov003_020feef4();
    s32 func_ov003_020ff4b8();
    void func_ov003_020ff8a8(s32 a1);
    s32 func_ov003_020ff918();
    void func_ov003_020ff9c4();
    virtual ~CCommuCaptureContext();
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

    /* 204 */ CCommuIcon *mUnk_204;
    /* 208 */ struct Unkov003_020fefb4B *mUnk_208;
    /* 20c */ u8 pad_20c[0x4];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x4];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mUnk_22c;
};

extern char data_ov003_0211c778[];
extern struct Unkov003_0211de04 data_ov003_0211de04;

void func_ov003_020fee4c(struct Unkov003_020d2284_2 *a0, struct Unkov003_020fee4c *a1, s32 a2);
void func_ov003_020feef4(struct Unkov003_020d2284_2 *a0);
s32 func_ov003_020ff4a0(s32 a0);
s32 func_ov003_020ff4b8(struct Unkov003_020ff4b8Y *a0);

struct Unkov003_020feb94B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};
