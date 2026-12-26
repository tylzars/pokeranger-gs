#pragma once

#include "types.h"
#include "code_02085554.h"
#include "main/code_020422a4.h"
#include "main/code_0205f000.h"

struct Unk02041f84Z;
struct Unk02044664Z;
struct Unk0204b68c;
struct Unk0205f25c;

struct Unk02041f84Z {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u8 mUnk_4e;
};

struct Unk0204b68c {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

s32 func_02041f84(s32 a0, s32 a1);
s32 func_02042298(void);
