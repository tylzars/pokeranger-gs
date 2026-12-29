#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
void DGTi_hash2_arm4_small(DGTHash2Context *ctx, const void *block, s32 length);

#ifdef __cplusplus
}
#endif
