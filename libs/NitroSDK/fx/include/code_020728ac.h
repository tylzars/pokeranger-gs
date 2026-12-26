#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u64 SinePolynomial(u64 a0);
u64 CosinePolynomial(u64 a0);
s64 ComputeSine64(s32 a0);
s64 ComputeCosine64(s32 a0);

#ifdef __cplusplus
}
#endif
