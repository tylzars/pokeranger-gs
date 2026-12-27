#pragma once

#include "types.h"
#include "unk_plain_types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"

struct Unk020524c8B : public Vec2 {
    Unk020524c8B();
};

/* a segment: its two ends */
struct Unkov003_020e5758B {
    /* 0 */ Vec2 mUnk_00;
    /* 8 */ Vec2 mUnk_08;
};

struct Unk020524c8C : public Unkov003_020e5758B {
    Unk020524c8C();
};
