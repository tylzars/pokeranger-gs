#pragma once

#include "types.h"

struct CMultiPlayPartnerInfo;
struct Unk02016750;
struct Unkov026_020d6ee4Z;

struct Unkov026_020d6ee4Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unk02016750 *mUnk_04;
    /* 8 */ void *mUnk_08;
};

void func_ov026_020d6ee4(struct Unkov026_020d6ee4Z *a0);
void func_ov026_020d70c8(struct CMultiPlayPartnerInfo *a0, s32 a1, s32 a2);
