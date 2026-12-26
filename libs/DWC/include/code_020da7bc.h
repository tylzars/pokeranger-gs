#pragma once

#include "registers.h"
#include "types.h"
#include "code_020788a0.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MakeScrambleSeed(void);
s32 ScramblePacketWords(u32 a0, u32 a1, s32 *a2);

#ifdef __cplusplus
}
#endif
