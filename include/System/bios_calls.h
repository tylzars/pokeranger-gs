#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
void CpuSet(const void *src, void *dst, u32 control);
u32 GetCRC16();

#ifdef __cplusplus
}
#endif
