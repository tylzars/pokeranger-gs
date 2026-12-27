#pragma once

#include "types.h"

struct StrokePointList;

#ifdef __cplusplus
extern "C" {
#endif

s32 ResampleStrokesBySplitting(u16 *a0, s32 *a1, s32 a2, s32 a3, struct StrokePointList *a4, s32 a5, void *a6);

#ifdef __cplusplus
}
#endif
