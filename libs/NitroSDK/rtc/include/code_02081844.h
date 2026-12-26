#pragma once

#include "types.h"

struct PRCPoint;
struct PRCStrokes;
struct PRCPrototypeList;
struct PRCPrototypeEntry;
struct PRCInputPatternParam;

#ifdef __cplusplus
extern "C" {
#endif

struct PRCiBoundingBox {
    /* 0 */ s16 mX1;
    /* 2 */ s16 mY1;
    /* 4 */ s16 mX2;
    /* 6 */ s16 mY2;
};

// The strokes of one pattern and what is measured from them.
struct PRCiPatternData {
    /* 00 */ u16 mStrokeCount;
    /* 02 */ u16 mPointCount;
    /* 04 */ struct PRCPoint *mPoints;
    /* 08 */ s32 *mStrokes;
    /* 0c */ s32 *mStrokeSizes;
    /* 10 */ s32 *mLineSegmentLengths;
    /* 14 */ u16 *mLineSegmentRatios;
    /* 18 */ u16 *mLineSegmentAngles;
    /* 1c */ s32 *mStrokeLengths;
    /* 20 */ u16 *mStrokeRatios;
    /* 24 */ s32 mWholeLength;
    /* 28 */ struct PRCiBoundingBox *mStrokeBoxes;
    /* 2c */ struct PRCiBoundingBox mWholeBox;
};

// A pattern made from a prototype.
struct PRCiPrototypeData {
    /* 00 */ struct PRCiPatternData mData;
    /* 34 */ struct PRCPrototypeEntry *mEntry;
};

// A pattern made from the strokes that were drawn.
struct PRCInputPattern {
    /* 00 */ struct PRCiPatternData mData;
    /* 34 */ s32 mNormalizeSize;
    /* 38 */ void *mBuffer;
    /* 3c */ s32 mBufferSize;
};

// The patterns of a prototype list and the arrays they share.
struct PRCPrototypeDB {
    /* 00 */ struct PRCiPrototypeData *mPatterns;
    /* 04 */ s32 mPatternCount;
    /* 08 */ s32 *mLineSegmentLengths;
    /* 0c */ u16 *mLineSegmentRatios;
    /* 10 */ u16 *mLineSegmentAngles;
    /* 14 */ s32 mPointCount;
    /* 18 */ s32 *mStrokes;
    /* 1c */ s32 *mStrokeSizes;
    /* 20 */ s32 *mStrokeLengths;
    /* 24 */ u16 *mStrokeRatios;
    /* 28 */ struct PRCiBoundingBox *mStrokeBoxes;
    /* 2c */ s32 mStrokeCount;
    /* 30 */ s32 mMaxPointCount;
    /* 34 */ s32 mMaxStrokeCount;
    /* 38 */ s32 mNormalizeSize;
    /* 3c */ struct PRCPrototypeList *mPrototypeList;
    /* 40 */ void *mBuffer;
    /* 44 */ s32 mBufferSize;
};

// Where the arrays of a PRCPrototypeDB lie in its buffer.
struct PRCPrototypeDBBuffer {
    /* 00 */ struct PRCiPrototypeData *mPatterns;
    /* 04 */ s32 *mLineSegmentLengths;
    /* 08 */ u16 *mLineSegmentRatios;
    /* 0c */ u16 *mLineSegmentAngles;
    /* 10 */ s32 *mStrokes;
    /* 14 */ s32 *mStrokeSizes;
    /* 18 */ s32 *mStrokeLengths;
    /* 1c */ u16 *mStrokeRatios;
    /* 20 */ struct PRCiBoundingBox *mStrokeBoxes;
};

// Where the arrays of a PRCInputPattern lie in its buffer.
struct PRCInputPatternBuffer {
    /* 00 */ struct PRCPoint *mPoints;
    /* 04 */ s32 *mStrokes;
    /* 08 */ s32 *mStrokeSizes;
    /* 0c */ s32 *mLineSegmentLengths;
    /* 10 */ u16 *mLineSegmentRatios;
    /* 14 */ u16 *mLineSegmentAngles;
    /* 18 */ s32 *mStrokeLengths;
    /* 1c */ u16 *mStrokeRatios;
    /* 20 */ struct PRCiBoundingBox *mStrokeBoxes;
};

s32 func_02081844(struct PRCInputPattern *a0, struct PRCStrokes *a1, s32 a2, s32 a3, struct PRCInputPatternParam *a4);
void func_02081d64(struct PRCiPatternData *a0);
void func_02082174(struct PRCStrokes *a0, struct PRCInputPattern *a1);
s32 func_02082190(s32 a0, s32 a1, struct PRCPrototypeDB *a2, s32 a3);

#ifdef __cplusplus
}
#endif
