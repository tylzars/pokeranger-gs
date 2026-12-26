#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d3a54.h"

#include "ov002/field_follow_trail.h"

class CFieldPartyNpc;

struct Unkov002_020ecc38;

struct Unkov002_020ecc38 {
    Unkov002_020ecc38();
    ~Unkov002_020ecc38() {}
        void func_ov002_020ecc58(s32 a1);
    void func_ov002_020eccb0();
    void func_ov002_020eccd4();
    s32 func_ov002_020eccf0(class CFieldButtonable *a1, s32 a2);
    void func_ov002_020ecd9c(class CFieldContext *a1);

    /* 00 */ class CFieldButtonable **mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ class CFieldButtonable *mUnk_10;
};


