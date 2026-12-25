#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void MultRotationX(s32 sine, s32 cosine);
void MultRotationY(s32 sine, s32 cosine);
void G3_RotZ(fx32 sine, fx32 cosine);

#ifdef __cplusplus
}
#endif
