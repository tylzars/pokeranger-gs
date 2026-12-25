#pragma once

#include "types.h"

class UnkStruct_02023088;
class UnkStruct_020287f4;
struct Unk02029a94Y;
struct Unk02029a94Z;

struct Unk02029a94Z {
    /* 0 */ void *mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unk02029a94Y {
    /* 000 */ s32 pad_00[145];
    /* 244 */ struct Unk02029a94Z mUnk_244[1];
};

s32 func_02024b2c(UnkStruct_020287f4 *a0, s32 a1, UnkStruct_02023088 *a2, s32 a3);
s32 func_02024bb0(void *a0, s32 a1, s32 a2);
void *func_02024c78(s32 a0, s32 a1);
