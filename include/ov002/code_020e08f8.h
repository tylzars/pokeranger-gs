#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d2f50.h"

struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;

class CFieldRidePokemonState : public CFieldState {
public:
    ~CFieldRidePokemonState();
    virtual void func_v0(CFieldContext *a1);
    virtual void func_v1(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 04 */ s32 mUnk_04[2];
    /* 0c */ class CFieldActor *mUnk_0c[2];
    /* 14 */ struct UnkStruct_020f6224 mUnk_14;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s8 mUnk_68;
    /* 69 */ s8 mUnk_69;
    /* 6a */ s16 mUnk_6a;
    /* 6c */ s16 mUnk_6c;
    /* 6e */ s8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x1];
};
