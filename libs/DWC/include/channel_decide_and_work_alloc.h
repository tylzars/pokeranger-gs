#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WhDecideChannel(void);
s32 PickRandomChannel(u16 mask);
s32 WhAllocWorkAndInitialize(void);

#ifdef __cplusplus
}
#endif
