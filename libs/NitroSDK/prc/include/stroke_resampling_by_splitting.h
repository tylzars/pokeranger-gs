#pragma once

#include "System/types.h"

struct StrokePointList;

#ifdef __cplusplus
extern "C" {
#endif

s32 ResampleStrokesBySplitting(u16 *indices, s32 *countPtr, s32 maxPointCount, s32 maxStrokeCount,
                               struct StrokePointList *strokeList, s32 threshold, void *workBuffer);

#ifdef __cplusplus
}
#endif
