#pragma once

#include "System/types.h"
#include "access_point_specify_and_memory.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 NextSearchCheck(ACWORK *work, u32 phase);
u32 SearchEndCheck(ACWORK *work, u32 phase);
u32 CheckStartStealthSearch(ACWORK *work);

#ifdef __cplusplus
}
#endif
