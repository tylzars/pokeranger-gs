#pragma once

#include "System/registers.h"

#ifdef __cplusplus
extern "C" {
#endif

void VEC_MultAdd(s32 scale, const Vec3 *vector, const Vec3 *base, Vec3 *result);
s32 VEC_Distance(const Vec3 *firstVec, const Vec3 *secondVec);

#ifdef __cplusplus
}
#endif
