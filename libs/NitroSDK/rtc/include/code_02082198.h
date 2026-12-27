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

s32 RecognizeStrokePattern(struct PrototypeEntry **a0, s32 *a1, s32 a2, void *a3, struct PatternData *a4,
                           struct PrototypePatternSet *a5, s32 a6, s32 unused);
s32 TerminateResampledStrokes(u16 *a0, s32 *a1, s32 a2, struct StrokePoint **a3);
s32 ResampleStrokesNone(u16 *a0, s32 *a1, s32 a2, s32 a3, struct StrokePointList *a4, s32 a5, struct StrokePoint *a6);
s32 ResampleStrokesByDistance(u16 *a0, s32 *a1, s32 a2, s32 a3, struct StrokePointList *a4, s32 a5,
                              struct StrokePoint *a6);
s32 ResampleStrokesByAngle(u16 *a0, s32 *a1, s32 a2, s32 a3, struct StrokePointList *a4, s32 a5,
                           struct StrokePoint *a6);

#ifdef __cplusplus
}
#endif
