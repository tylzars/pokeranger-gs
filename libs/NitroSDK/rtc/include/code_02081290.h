#pragma once

#include "types.h"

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
// mUnused08 and mUnused0c: the prototype list code of src/main writes them; nothing reads them
    /* 08 */ u16 mUnused08;
    /* 0a */ s16 mCorrection;
    /* 0c */ s32 mUnused0c;
    /* 10 */ s32 mPointIndex;
    /* 14 */ u16 mPointCount;
    /* 16 */ u16 mStrokeCount;
};

struct InputPatternParam {
    /* 0 */ s32 mNormalizeSize;
    /* 4 */ s32 mResampleMethod;
    /* 8 */ s32 mResampleThreshold;
};

extern s32 gIsPatternRecognitionInitialized;

void InitPatternRecognition(void);
void GetPrototypeStrokePoints(struct StrokePointList *a0, struct PrototypeList *a1, struct PrototypeEntry *a2);
BOOL CopyStrokePointList(struct StrokePointList *a0, struct StrokePointList *a1);
s32 GetPrototypeSetBufferSize(struct PrototypeList *a0, s32 a1, s32 a2, s32 a3);
s32 InitPrototypePatternSet(struct PrototypePatternSet *a0, void *a1, struct PrototypeList *a2, s32 a3, s32 a4);
s32 GetInputPatternBufferSize(s32 a0, s32 a1);
s32 InitInputPattern(struct InputPattern *a0, void *a1, struct StrokePointList *a2, s32 a3, s32 a4,
                  struct InputPatternParam *a5);
void GetInputPatternStrokes(struct StrokePointList *a0, struct InputPattern *a1);
void CountPrototypeListSizes(s32 *a0, s32 *a1, s32 *a2, s32 *a3, s32 *a4, struct PrototypeList *a5, s32 a6, s32 a7);
s32 CalcPrototypeSetBufferSize(s32 a0, s32 a1, s32 a2);
s32 CalcInputPatternBufferSize(s32 a0, s32 a1);
s32 SetInputPatternArrays(struct InputPatternArrays *a0, void *a1, s32 a2, s32 a3);

#ifdef __cplusplus
}
#endif
