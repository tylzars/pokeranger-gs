#pragma once

#include "types.h"
#include "code_02085794.h"

struct Unk02085730Z;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02085730Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ s32 mUnk_10;
};

s32 func_02085720(WirelessMessageCallback a0);
s32 func_02085730(s32 (*a0)(...), s32 a1);

#ifdef __cplusplus
}
#endif
