#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "ov003/code_020d55cc.h"

struct Unkov003_02112d98A;
struct Unkov003_02113290X;
struct Unkov003_02113290Y;
struct Unkov003_02113450;

struct Unkov003_02113290X {
    /* 00 */ s32 pad_00[34];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 pad_90[1];
};

class UnkStruct_0211d728 : public UnkStruct_02112d98 {
public:
    s32 func_ov003_02113568();
    virtual ~UnkStruct_0211d728();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    /* 004 */ u8 pad_04[0x4];
    /* 008 */ struct Unkov003_02113290Y *mUnk_08;
    /* 00c */ u8 pad_0c[0x16c];
    /* 178 */ struct Unkov003_02113290X mUnk_178;
    /* 20c */ u8 mUnk_20c[0x4];
    /* 210 */ s32 mUnk_210;
    /* 214 */ u8 pad_214[0x80];
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x88];
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
};

struct Unkov003_02113450 {
    /* 000 */ u8 pad_00[0x580];
    /* 580 */ struct Unk0200a910 mUnk_580;
    /* 5d8 */ struct Unk0200a910 mUnk_5d8;
};

struct Unkov003_02112d98A *func_ov003_02112e44(struct Unkov003_02112d98A *a0);
s32 func_ov003_02112ef0(s32 a0);
s32 func_ov003_02112f08(s32 a0);
void func_ov003_02113450(struct Unkov003_02113450 *a0, s32 a1);
void func_ov003_02113520(s32 a0, s32 a1, s32 a2);
void func_ov003_02113688(s32 a0);
void func_ov003_021137b0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
