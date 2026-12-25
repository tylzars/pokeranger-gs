#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d2f50.h"

class CFieldPokemon;
struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;

class UnkStruct_020e3978 : public CFieldState {
public:
    UnkStruct_020e3978();
    ~UnkStruct_020e3978();
    virtual void func_v0(CFieldContext *a1);
    virtual void func_v1(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct UnkStruct_020f6224 mUnk_14;
    /* 58 */ struct Unk02010668 *mUnk_58;
    /* 5c */ CFieldActor *mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ CFieldPokemon *mUnk_64;
};
