#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d3a54.h"

#include "ov002/field_follow_trail.h"

class CFieldPartyNpc;

struct Unkov002_020ecc38;
struct Unkov002_020ecc58;

struct Unkov002_020ecc38 {
    Unkov002_020ecc38();
    ~Unkov002_020ecc38();
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020ecc58 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

void func_ov002_020ecc58(struct Unkov002_020ecc58 *a0, s32 a1);

