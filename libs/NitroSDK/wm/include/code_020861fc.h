#pragma once

#include "code_02085794.h"
#include "types.h"
#include "code_02084568.h"

typedef struct {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x8];
} Unk020861fc;

#ifdef __cplusplus
extern "C" {
#endif

int WM_StartMP(WirelessMessageCallback cb, u32 a, u32 b, u32 c, u16 e, u16 f);

#ifdef __cplusplus
}
#endif
