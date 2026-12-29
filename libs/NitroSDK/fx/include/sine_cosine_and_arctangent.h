#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
extern const s16 gAtanTable[];

u64 SinePolynomial(u64 x);
u64 CosinePolynomial(u64 x);
s64 ComputeSine64(s32 angle);
s64 ComputeCosine64(s32 angle);
s32 LookUpArctan(s32 tangent);
s16 FX_Atan2(s32 y, s32 x);

#ifdef __cplusplus
}
#endif
