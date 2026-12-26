#pragma once

#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

struct Unk0200696cB;
struct Unk0200724cB;

struct Unk0200724c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk0200724cB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class COBJText : public CTextBase {
public:
    COBJText();
    virtual ~COBJText();
    virtual void func_v2(s32 a1);
    virtual void func_v3(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6);
    virtual void func_v4(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6, s32 a7);
    virtual u8 *func_v5(s32 a1, const void *a2, s32 a3);
    virtual s32 func_v6(s32 a1, void *a2);
    virtual void func_v7(s32 a1, s32 a2);
    virtual void func_v8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual s32 func_v9(s32 a1);
    virtual void func_v10(s32 a1);
    virtual void func_v11(s32 a1, s32 a2);
    virtual void func_v12(s32 a1);
    void func_02007228(s32 a1, s32 a2, s32 a3);
    void func_0200724c(s32 a1, s32 a2);
    void func_02006d98();

    /* 04 */ NNSG2dFont *mUnk_04;
    /* 08 */ struct Unk0200696cB *mUnk_08;
    /* 0c */ struct Unk0200724cB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk0200747c mUnk_14;
};
