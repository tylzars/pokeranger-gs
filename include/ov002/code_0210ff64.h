#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_020d6408_types.h"

struct Unk01ff8050B;
class UnkStruct_020422a4;

class UnkStruct_021100d8 : public CFieldActor {
public:
    /* 7f0 */ u8 mUnk_7f0;
    /* 7f1 */ u8 mUnk_7f1;
    /* 7f2 */ u8 pad_7f2[0x2];
    /* 7f4 */ s32 mUnk_7f4;
};

struct UnkStruct_021100d8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

class CCommuPlayerManage : public CActorManage {
public:
    virtual ~CCommuPlayerManage() {}
    virtual void func_v6(s32 a1);
    virtual CActor *func_v8();
    virtual void func_v9(s32 a1, UnkStruct_020422a4 *a2);
};

class CCommuPlayerControl : public CFieldPlayerControl {
public:
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual u16 func_v0(u16 a1);
    virtual u16 func_v1(CFieldContext *a1, u16 a2);
    virtual s32 func_v9(CFieldContext *a1);
};

s32 func_ov002_0211050c(s32 a0, struct Unk020031ac a1, s32 a2, s32 a3);
