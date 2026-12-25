#pragma once

#include "types.h"

struct Unk0200ce0c;
class CDLChainProcessor;

struct Unk01ff806c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk0200ce0c *mUnk_04;
    /* 8 */ s32 pad_08[1];
    /* c */ s32 mUnk_0c;
};

struct Unk01ff806cB {
    /* 0 */ s32 (**mUnk_00)(...);
};

void func_01ff8000(struct Unk0200ce0c *a0, s32 a1, s32 a2, s32 a3);
void func_01ff8050(s32 (***a0)(...));
void func_01ff806c(CDLChainProcessor *a0, s32 a1);
void func_01ff80ec(CDLChainProcessor *a0);
