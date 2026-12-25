#pragma once

#include "main/code_02009000.h"
#include "main/code_02013b3c.h"
#include "main/code_0205c000.h"
#include "types.h"
#include "ov002/code_02106254.h"

struct Unk02109980B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02109980E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02109980B mUnk_04;
};

extern const struct Unk02109980E data_ov002_0211fb88;
