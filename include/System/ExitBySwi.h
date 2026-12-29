#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" s32 SwiCall24(s32 status);

void ExitBySwi(s32 status);
#else
// ExitBySwi under its linker name
void _Z9ExitBySwii(s32 status);
#endif
