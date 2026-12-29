#pragma once

#include "System/types.h"

struct PrototypePatternSet;
struct InputPattern;
struct InputPatternArrays;
struct PrototypeEntry;
struct InputPatternParam;

#ifdef __cplusplus
extern "C" {
#endif

// A point.
struct StrokePoint {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
};

// A list of points.
struct StrokePointList {
    /* 0 */ struct StrokePoint *mPoints;
    /* 4 */ s32 mCount;
    /* 8 */ u32 mCapacity;
};

// The table of prototypes, followed by the points they index.
struct PrototypeList {
    /* 00 */ struct PrototypeEntry *mEntries;
    /* 04 */ s32 mEntryCount;
    /* 08 */ struct StrokePoint *mPoints;
    /* 0c */ s32 mPointCount;
    /* 10 */ s32 mNormalizeSize;
};

struct PrototypeEntry {
    /* 00 */ s32 mEnabled;
    /* 04 */ s32 mKind;
    /* 08 */ u16 mPatternIndex;
    /* 0a */ s16 mCorrection;
    /* 0c */ s32 mEntryIndex;
    /* 10 */ s32 mPointIndex;
    /* 14 */ u16 mPointCount;
    /* 16 */ u16 mStrokeCount;
};

// InputPatternParam.mResampleMethod: how the strokes are resampled before they are compared
#define STROKE_RESAMPLE_NONE 0
#define STROKE_RESAMPLE_BY_DISTANCE 1
#define STROKE_RESAMPLE_BY_ANGLE 2
#define STROKE_RESAMPLE_BY_SPLITTING 3
struct InputPatternParam {
    /* 0 */ s32 mNormalizeSize;
    /* 4 */ s32 mResampleMethod;
    /* 8 */ s32 mResampleThreshold;
};

extern s32 gIsPatternRecognitionInitialized;

void InitPatternRecognition(void);
void GetPrototypeStrokePoints(struct StrokePointList *strokes, struct PrototypeList *prototypes,
                              struct PrototypeEntry *entry);
BOOL CopyStrokePointList(struct StrokePointList *source, struct StrokePointList *dest);
s32 GetPrototypeSetBufferSize(struct PrototypeList *prototypes, s32 kindMask, s32 onlyEnabled, s32 unused);
s32 InitPrototypePatternSet(struct PrototypePatternSet *patternSet, void *buffer, struct PrototypeList *prototypes,
                            s32 kindMask, s32 onlyEnabled, s32 unused);
s32 GetInputPatternBufferSize(s32 maxPointCount, s32 maxStrokeCount);
s32 InitInputPattern(struct InputPattern *pattern, void *buffer, struct StrokePointList *strokes, s32 maxPointCount,
                     s32 maxStrokeCount, struct InputPatternParam *param);
void GetInputPatternStrokes(struct StrokePointList *strokes, struct InputPattern *pattern);
void CountPrototypeListSizes(s32 *pointCount, s32 *strokeCount, s32 *patternCount, s32 *maxPointCount,
                             s32 *maxStrokeCount, const struct PrototypeList *prototypes, s32 kindMask,
                             s32 onlyEnabled);
s32 CalcPrototypeSetBufferSize(s32 pointCount, s32 strokeCount, s32 patternCount);
s32 CalcInputPatternBufferSize(s32 maxPointCount, s32 maxStrokeCount);
s32 SetInputPatternArrays(struct InputPatternArrays *arrays, void *buffer, s32 maxPointCount, s32 maxStrokeCount);
s32 SetupPrototypePatterns(struct PrototypePatternSet *patternSet, u32 kindMask, s32 onlyEnabled);

#ifdef __cplusplus
}
#endif
