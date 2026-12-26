#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"

class CFieldPlayer;

class UnkStruct_020f80d0;

struct ScriptBlock;
struct CFieldPokemonScriptManage;
struct Unkov002_02100678Z;

class CFieldWildPokemonManage : public CFieldActorManage {
public:
    using CActorManage::func_v3;
    virtual ~CFieldWildPokemonManage() {}
    virtual void func_v3();
};

struct Unkov002_02100678Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

s32 func_ov002_020ffbb0(s32 a0);
s32 func_ov002_020ffbc8(s32 a0);


struct UnkStruct_020ffbc8 {
    UnkStruct_020ffbc8();
    ~UnkStruct_020ffbc8() {}

    /* 00 */ s32 mUnk_00;
    /* 04 */ CScriptData mUnk_04;
};
