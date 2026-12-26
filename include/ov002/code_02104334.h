#pragma once

#include "ov002/code_020d6408_types.h"
#include "types.h"

class CFieldPlayerControl;
struct Unk020031ac;

struct Unkov002_02104704 {
    /* 0000 */ u8 pad_00[0xb0];
    /* b0 */ struct UnkStruct_020d3894 mUnk_b0;
    /* 128 */ u8 mUnk_128[0x2094];
    /* 21bc */ s32 mUnk_21bc;
};

void func_ov002_021048f4(CFieldPlayerControl *a0);
