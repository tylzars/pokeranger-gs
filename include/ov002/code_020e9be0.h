#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020d8404_ov002.h"

class CFieldPartyManage;

class CFieldCompanionState;

struct Unk01ff8050B;
struct Unk020031ac;
struct Unk02010668;
struct Unkov002_020ea140;

struct Unkov002_020ea29cB;

struct Unkov002_020ea140 {
    /* 000 */ u8 pad_00[0x134];
    /* 134 */ s32 mUnk_134;
    /* 138 */ u8 pad_138[0xc];
    /* 144 */ s32 mUnk_144;
};

void func_ov002_020ea140(struct Unkov002_020ea140 *a0);
