#pragma once

#include "main/code_0200da64.h"
#include "types.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408_types.h"

struct Unkov030_020d55c4;
class CSignMemoState;

class CSignMemoContext {
public:
    CSignMemoContext() : mUnk_50(0), mUnk_54(0), mUnk_58(3), mUnk_5c(0), mUnk_60(-1), mUnk_8c(0) {}
    virtual CSignMemoState *func_v0(s32 a1);
    void func_ov030_020d0700();
    void func_ov030_020d06dc();
    void func_ov030_020d05e0();
    void func_ov030_020d0640();
    void func_ov030_020d0790();
    s32 func_ov030_020d08a8(s32 a1);

    /* 04 */ struct Unk0200d080 mUnk_04;
    /* 18 */ CActorDataManage mUnk_18;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c[8];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d55c4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 mUnk_08;
    /* a */ s16 mUnk_0a;
};

class UnkStruct_020d0958 {
public:
    UnkStruct_020d0958();
    ~UnkStruct_020d0958() {}
    s32 func_ov030_020d0968(s32 a1);
    s32 func_ov030_020d09ac(s32 a1);
    s32 func_ov030_020d0a00(s32 a1);
    s32 func_ov030_020d0a58(s32 a1);
    /* 0 */ const struct Unkov030_020d55c4 *mUnk_00;
};

extern const struct Unkov030_020d55c4 data_ov030_020d55b8;
extern const struct Unkov030_020d55c4 data_ov030_020d55c4[31];
extern CSignMemoContext *data_ov030_020d5e20;
extern CSignMemoContext data_ov030_020d5e30;
extern class CSignMemoListState data_ov030_020d5eec;
extern class CSignMemoNewState data_ov030_020f1100;
extern class CSignMemoOverwriteState data_ov030_020f1d9c;
extern class CSignMemoRegisterState data_ov030_020f3678;

void func_ov030_020d0644(CSignMemoContext *a0);
void func_ov030_020d06d4(CSignMemoContext *a0, s32 a1, s32 a2);
void func_ov030_020d06d8(CSignMemoContext *a0);
void func_ov030_020d0958(struct Unkov030_020d55c4 **a0);
void func_ov030_020d0a70(void);
