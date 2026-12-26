#pragma once

#include "types.h"
#include "unk_plain_types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"

struct Unk020524c8B : public Unk020031ac {
    Unk020524c8B();
};

/* a segment: its two ends */
struct Unkov003_020e5758B {
    /* 0 */ Unk020031ac mUnk_00;
    /* 8 */ Unk020031ac mUnk_08;
};

struct Unk020524c8C : public Unkov003_020e5758B {
    Unk020524c8C();
};
