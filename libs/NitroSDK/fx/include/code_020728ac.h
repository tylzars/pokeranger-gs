#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u64 SinePolynomial(u64 x);
u64 CosinePolynomial(u64 x);
s64 ComputeSine64(s32 angle);
s64 ComputeCosine64(s32 angle);

#ifdef __cplusplus
}
#endif
