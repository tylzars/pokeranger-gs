#pragma once

#include "types.h"

struct Unk0203f478 {
    /* 00 */ u8 pad_00[0x1a];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
};

class UnkStruct_020b7954 {
public:
    Unk0203f478 *func_0203f478(s32 a1);
};

extern UnkStruct_020b7954 data_020b7954;
