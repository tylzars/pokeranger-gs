#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02044308.h"

struct Unk02045bb4;
struct Unk02047974F;

class UnkStruct_02044f34 : public UnkStruct_020a2738 {
public:
    UnkStruct_02044f34();
    virtual ~UnkStruct_02044f34();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v6();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();

    /* 010 */ s32 mUnk_10;
    /* 014 */ UnkStruct_0200ab40 mUnk_14[2];
    /* 104 */ struct Unk0200b300 mUnk_104[4];
    /* 324 */ u8 pad_324[0xc];
    /* 330 */ s32 mUnk_330;
    /* 334 */ UnkStruct_0200df78 mUnk_334;
    /* 33c */ s32 mUnk_33c;
    /* 340 */ s32 mUnk_340;
    /* 344 */ UnkStruct_02044be0 mUnk_344;
    /* 88c */ s32 mUnk_88c;
    /* 890 */ u8 pad_890[0x8];
    /* 898 */ s32 mUnk_898;
};

s32 func_020456b4(struct Unk02045bb4 *a0);
void func_020459d8(void);
s32 func_02045a3c(struct Unk02045bb4 *a0, s32 a1);
void func_02045a74(struct Unk02045bb4 *a0);
void func_02045acc(struct Unk02045bb4 *a0);
void func_02045b08(struct Unk02045bb4 *a0);
