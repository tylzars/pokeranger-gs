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
};

struct UnkStruct_0200ab6c {
    ~UnkStruct_0200ab6c();

    /* 00 */ s32 mUnk_00[30];
};

struct UnkStruct_0200a854 : public Unk0200a910 {
    ~UnkStruct_0200a854();
};

struct UnkStruct_ov003_02112f08 {
    ~UnkStruct_ov003_02112f08();

    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_02113290X mUnk_04;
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
    /* 00c */ UnkStruct_0200ab6c mUnk_0c[3];
    /* 174 */ UnkStruct_ov003_02112f08 mUnk_174[7];
    /* 580 */ UnkStruct_0200a854 mUnk_580[2];
    /* 630 */ s32 mUnk_630;
};

struct Unkov003_02113450 {
    /* 000 */ u8 pad_00[0x580];
    /* 580 */ struct Unk0200a910 mUnk_580;
    /* 5d8 */ struct Unk0200a910 mUnk_5d8;
};

struct Unkov003_02112d98A *func_ov003_02112e44(struct Unkov003_02112d98A *a0);
s32 func_ov003_02112ef0(s32 a0);
void func_ov003_02113450(struct Unkov003_02113450 *a0, s32 a1);
void func_ov003_02113520(s32 a0, s32 a1, s32 a2);
void func_ov003_02113688(s32 a0);
void func_ov003_021137b0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
