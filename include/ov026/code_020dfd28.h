#pragma once

#include "types.h"
#include "main/code_0203e6e4.h"

class CMultiPlayQuestFailureScene;
struct Unkov026_020d201c;
struct Unkov026_020dfdd8;

struct Unkov026_020dfdd8 {
    /* 0000 */ u8 pad_00[0x2458];
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c[1];
};

extern char data_ov026_020e6bd0[];
extern char data_ov026_020e6bd8[];

void func_ov026_020dfdc0(CMultiPlayQuestFailureScene *a0, s32 a1);
void func_ov026_020dfdd8(struct Unkov026_020dfdd8 *a0, s32 a1);
void func_ov026_020dfe18(CMultiPlayQuestFailureScene *a0, struct Unkov026_020d201c a1);
void func_ov026_020dfe38(CMultiPlayQuestFailureScene *a0, s32 a1);
void func_ov026_020e0330(CMultiPlayQuestFailureScene *a0);
