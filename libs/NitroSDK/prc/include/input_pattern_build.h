#pragma once

#include "System/types.h"

struct StrokePoint;
struct StrokePointList;
struct PrototypeList;
struct PrototypeEntry;
struct InputPatternParam;

#ifdef __cplusplus
extern "C" {
#endif

struct BoundingBox {
    /* 0 */ s16 mX1;
    /* 2 */ s16 mY1;
    /* 4 */ s16 mX2;
    /* 6 */ s16 mY2;
};

// The strokes of one pattern and what is measured from them.
struct PatternData {
    /* 00 */ u16 mStrokeCount;
    /* 02 */ u16 mPointCount;
    /* 04 */ struct StrokePoint *mPoints;
    /* 08 */ s32 *mStrokes;
    /* 0c */ s32 *mStrokeSizes;
    /* 10 */ s32 *mLineSegmentLengths;
    /* 14 */ u16 *mLineSegmentRatios;
    /* 18 */ u16 *mLineSegmentAngles;
    /* 1c */ s32 *mStrokeLengths;
    /* 20 */ u16 *mStrokeRatios;
    /* 24 */ s32 mWholeLength;
    /* 28 */ struct BoundingBox *mStrokeBoxes;
    /* 2c */ struct BoundingBox mWholeBox;
};

// A pattern made from a prototype.
struct PrototypePattern {
    /* 00 */ struct PatternData mData;
    /* 34 */ struct PrototypeEntry *mEntry;
};

// A pattern made from the strokes that were drawn.
struct InputPattern {
    /* 00 */ struct PatternData mData;
    /* 34 */ s32 mNormalizeSize;
    /* 38 */ void *mBuffer;
    /* 3c */ s32 mBufferSize;
};

// The patterns of a prototype list and the arrays they share.
struct PrototypePatternSet {
    /* 00 */ struct PrototypePattern *mPatterns;
    /* 04 */ s32 mPatternCount;
    /* 08 */ s32 *mLineSegmentLengths;
    /* 0c */ u16 *mLineSegmentRatios;
    /* 10 */ u16 *mLineSegmentAngles;
    /* 14 */ s32 mPointCount;
    /* 18 */ s32 *mStrokes;
    /* 1c */ s32 *mStrokeSizes;
    /* 20 */ s32 *mStrokeLengths;
    /* 24 */ u16 *mStrokeRatios;
    /* 28 */ struct BoundingBox *mStrokeBoxes;
    /* 2c */ s32 mStrokeCount;
    /* 30 */ s32 mMaxPointCount;
    /* 34 */ s32 mMaxStrokeCount;
    /* 38 */ s32 mNormalizeSize;
    /* 3c */ struct PrototypeList *mPrototypeList;
    /* 40 */ void *mBuffer;
    /* 44 */ s32 mBufferSize;
};

// Where the arrays of a PrototypePatternSet lie in its buffer.
struct PrototypePatternSetArrays {
    /* 00 */ struct PrototypePattern *mPatterns;
    /* 04 */ s32 *mLineSegmentLengths;
    /* 08 */ u16 *mLineSegmentRatios;
    /* 0c */ u16 *mLineSegmentAngles;
    /* 10 */ s32 *mStrokes;
    /* 14 */ s32 *mStrokeSizes;
    /* 18 */ s32 *mStrokeLengths;
    /* 1c */ u16 *mStrokeRatios;
    /* 20 */ struct BoundingBox *mStrokeBoxes;
};

// Where the arrays of a InputPattern lie in its buffer.
struct InputPatternArrays {
    /* 00 */ struct StrokePoint *mPoints;
    /* 04 */ s32 *mStrokes;
    /* 08 */ s32 *mStrokeSizes;
    /* 0c */ s32 *mLineSegmentLengths;
    /* 10 */ u16 *mLineSegmentRatios;
    /* 14 */ u16 *mLineSegmentAngles;
    /* 18 */ s32 *mStrokeLengths;
    /* 1c */ u16 *mStrokeRatios;
    /* 20 */ struct BoundingBox *mStrokeBoxes;
};

s32 BuildInputPattern(struct InputPattern *pattern, struct StrokePointList *strokes, s32 maxPointCount,
                      s32 maxStrokeCount, struct InputPatternParam *param);
void CalcPatternGeometry(struct PatternData *data);
void SetStrokeListFromPattern(struct StrokePointList *strokes, struct InputPattern *pattern);
s32 GetRecognitionWorkBufferSize(s32 maxPointCount, s32 maxStrokeCount, struct PrototypePatternSet *patternSet,
                                 s32 unused);

#ifdef __cplusplus
}
#endif
