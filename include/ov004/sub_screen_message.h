#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gSubScreenMessageShown;

void ClearSubScreenMessageShown(void);
BOOL ShowSubScreenMessage(u32 index, s32 column, u32 value);
BOOL HideSubScreenMessage(void);

#ifdef __cplusplus
}
#endif
