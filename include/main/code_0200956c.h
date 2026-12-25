#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void WriteSubBg1CntMosaic(u32 bit6Value);
void WriteSubBg0CntMosaic(u32 bit6Value);

#ifdef __cplusplus
}
#endif
