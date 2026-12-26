#pragma once

#include "types.h"

struct StrokePoint;
struct StrokePointList;
struct PrototypePatternSet;
struct PrototypeEntry;
struct PatternData;
struct PrototypePattern;

#ifdef __cplusplus
extern "C" {
#endif

s32 func_02082198(struct PrototypeEntry **a0, s32 *a1, s32 a2, s32 a3, struct PatternData *a4,
                  struct PrototypePatternSet *a5, s32 a6);
s32 func_02082678(u16 *a0, s32 *a1, s32 a2, struct StrokePoint **a3);
s32 func_02082730(u16 *a0, s32 *a1, s32 a2, s32 a3, struct StrokePointList *a4, s32 a5, struct StrokePoint *a6);
s32 func_020827bc(u16 *a0, s32 *a1, s32 a2, s32 a3, struct StrokePointList *a4, s32 a5, struct StrokePoint *a6);
s32 func_02082964(u16 *a0, s32 *a1, s32 a2, s32 a3, struct StrokePointList *a4, s32 a5, struct StrokePoint *a6);

#ifdef __cplusplus
}
#endif
