#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MBi_CommParentSendBlock(void);
s32 MBi_CommParentSendData(void);
void MBi_calc_sendblock(u32 entryIndex);

#ifdef __cplusplus
}
#endif
