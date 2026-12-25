#pragma once

#include "types.h"
#include "code_02085794.h"

struct Unk02086158;

struct Unk02086158 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u8 mUnk_0c;
    /* d */ u8 mUnk_0d;
    /* e */ u8 mUnk_0e;
    /* f */ u8 pad_0f[0x1];
};

#ifdef __cplusplus
extern "C" {
#endif

s32 func_02086158(WirelessMessageCallback a0, s32 a1, s32 a2, u8 *a3, u16 a4, u16 a5, u16 a6, s32 a7, s32 a8, s32 a9,
                  s32 a10);

#ifdef __cplusplus
}
#endif
