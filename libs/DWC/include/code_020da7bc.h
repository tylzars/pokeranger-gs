#pragma once

#include "registers.h"
#include "types.h"
#include "code_020788a0.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MakeScrambleSeed(void);
s32 ScramblePacketWords(u32 seed, u32 size, s32 *data);

#ifdef __cplusplus
}
#endif
