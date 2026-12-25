#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void WriteSubBg1CntBits(u32 bits);
void WriteSubBg0CntBits(u32 bits);

#ifdef __cplusplus
}
#endif
