#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

int MBi_BlockHeaderEnd(int size, u32 childMask, void *data);
u16 MBi_calc_cksum(const u16 *data, s32 byteCount);

#ifdef __cplusplus
}
#endif
