#pragma once

#include "types.h"
#include "g3_util.h"

#ifdef __cplusplus
extern "C" {
#endif

void MTX_Concat44(const MtxFx44 *lhs, const MtxFx44 *rhs, MtxFx44 *product);

#ifdef __cplusplus
}
#endif
