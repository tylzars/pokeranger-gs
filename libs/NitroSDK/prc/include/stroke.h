#pragma once

#include "System/types.h"

struct StrokePoint;
struct StrokePointList;
struct PrototypePatternSet;
struct PrototypeEntry;
struct PatternData;
struct PrototypePattern;

#ifdef __cplusplus
extern "C" {
#endif

s32 RecognizeStrokePattern(struct PrototypeEntry **entries, s32 *scores, s32 resultCount, void *workBuffer,
                           struct PatternData *input, struct PrototypePatternSet *patternSet, s32 kindMask, s32 unused);
s32 TerminateResampledStrokes(u16 *indices, s32 *countPtr, s32 maxPointCount, struct StrokePoint **points);
s32 ResampleStrokesNone(u16 *indices, s32 *countPtr, s32 maxPointCount, s32 maxStrokeCount,
                        struct StrokePointList *strokes, s32 threshold, struct StrokePoint *destPoints);
s32 ResampleStrokesByDistance(u16 *indices, s32 *countPtr, s32 maxPointCount, s32 maxStrokeCount,
                              struct StrokePointList *strokes, s32 threshold, struct StrokePoint *destPoints);
s32 ResampleStrokesByAngle(u16 *indices, s32 *countPtr, s32 maxPointCount, s32 maxStrokeCount,
                           struct StrokePointList *strokes, s32 threshold, struct StrokePoint *destPoints);

s32 ResampleStrokesBySplitting(u16 *indices, s32 *countPtr, s32 maxPointCount, s32 maxStrokeCount,
                               struct StrokePointList *strokeList, s32 threshold, void *workBuffer);

#ifdef __cplusplus
}
#endif
