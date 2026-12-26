#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NopAlwaysZeroAllocTexVramKey(void);
s32 NopAlwaysMinusOneFreeTexVramKey(void);
s32 NopAlwaysZeroAllocPlttVramKey(void);
s32 NopAlwaysMinusOneFreePlttVramKey(void);

#ifdef __cplusplus
}
#endif
