#pragma once

#include "types.h"

class CActor;
class CFieldActor;
class CFieldPokemon;
struct Unkov002_020ea6c4;
struct UnkStruct_020ea134;

struct UnkStruct_020ea39c {
    void func_ov002_020ea380(CFieldActor *a);
    void func_ov002_020ea39c(CActor *a);

    class CFieldCompanionState *func_ov002_020ea6c4();
    void func_ov002_020ea54c(CActor *a);

    /* 000 */ CActor *mUnk_00[10];
    /* 028 */ u32 mUnk_28;
    /* 02c */ u8 pad_2c[0x4];
    /* 030 */ s32 mUnk_30;
    /* 034 */ u8 mUnk_34[0x9a0];
    /* 9d4 */ struct UnkStruct_020ea134 *mUnk_9d4;
};
