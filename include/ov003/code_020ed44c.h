#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010000.h"
#include "ov003/code_020ec980.h"

struct CG2DCell;
struct Unkov003_020edb3cZ;
struct Unkov003_0211b6c0;

struct Unkov003_020edb3cZ {
    /* 0 */ s32 mUnk_00[4];
};

struct Unkov003_0211b6c0 {
    /* 0 */ s32 mUnk_00[18];
};

extern struct Unkov003_0211b6c0 data_ov003_0211b6c0[];

void func_ov003_020ed964(void);
s32 func_ov003_020edb24(s32 a0, s32 a1);
s32 func_ov003_020edb3c(s32 a0, s32 a1);
s32 func_ov003_020edb7c(s32 a0, s32 a1, s32 a2);
