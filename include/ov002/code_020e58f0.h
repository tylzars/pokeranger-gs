#pragma once

#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020f6224_types.h"
#include "types.h"

struct Unk0200d1d4_26;

struct Unk020031ac;
class CFieldActor;
struct UnkStruct_020d3894;

struct Unkov002_020e58f0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020e58f0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov002_020e58f0B mUnk_04;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ s16 mUnk_18;
    /* 1a */ s8 mUnk_1a;
};

class CFieldPokePortState : public CFieldState {
public:
    CFieldPokePortState();
    ~CFieldPokePortState();
    virtual void func_v0(CFieldContext *a1);
    virtual void func_v1(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ CFieldActor *mUnk_14;
    /* 18 */ struct Unkov002_020e58f0 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ CFieldActor *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct UnkStruct_020f6224 mUnk_28;
    /* 6c */ CFieldActor *mUnk_6c;
    /* 70 */ CFieldActor *mUnk_70;
};

extern char data_ov002_02121498[];
extern char data_ov002_021214e4[];
