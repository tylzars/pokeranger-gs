#pragma once

#include "types.h"
#include "access_point_manager.h"
#include "code_0226c6d4.h"
#include "code_0226e114.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 NextSearchCheck(ACWORK *work, u32 phase);
u32 SearchEndCheck(ACWORK *work, u32 phase);
u32 CheckStartStealthSearch(ACWORK *work);

#ifdef __cplusplus
}
#endif
