#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void WriteSubBg1CntBits(s32 bits);
void WriteSubBg0CntBits(s32 bits);

#ifdef __cplusplus
}
#endif
