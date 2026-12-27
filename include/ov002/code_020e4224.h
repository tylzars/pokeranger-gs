#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d6408_types.h"

class UnkStruct_020139a0;

class CFieldTeleportState : public CFieldState {
public:
    CFieldTeleportState();
    ~CFieldTeleportState() {}
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct UnkStruct_020f6224 mUnk_0c;
    /* 50 */ struct Unk02010668 *mUnk_50;
    /* 54 */ CFieldActor *mUnk_54;
    /* 58 */ CFieldPokemon *mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

extern struct UnkS16x3 data_ov002_02121444[];

struct UnkS16x3 *func_ov002_020e4224(s32 a0);
