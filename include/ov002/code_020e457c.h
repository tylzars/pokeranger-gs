#pragma once

#include "main/code_0201c000.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "types.h"
#include "ov002/code_020dcee0.h"

class UnkStruct_020287f4;
struct UnkStruct_02029d1c {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ void *mUnk_18;
    /* 1c */ u8 pad_1c[0x1fc];
};

extern struct UnkStruct_02029d1c data_020b6950;
extern char data_ov002_021213f8[];
extern char data_ov002_02121480[];

void func_02028cec(UnkStruct_020287f4 *a, s32 b, s32 c, s32 d, s32 e);
s32 func_02028e3c(UnkStruct_020287f4 *a, s32 b);
s32 func_02029d1c(void *a0, s32 a1);
s32 func_02029f84(void *a0, s32 a1);
