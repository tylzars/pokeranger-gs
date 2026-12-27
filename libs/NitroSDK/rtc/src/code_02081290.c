#include "code_02081290.h"
#include "code_02081844.h"

s32 SetupPrototypePatterns(struct PrototypePatternSet *patternSet, u32 kindMask, s32 onlyEnabled);
s32 SetPrototypeSetArrays(struct PrototypePatternSetArrays *arrays, void *buffer, s32 pointCount, s32 strokeCount,
                          s32 patternCount);

s32 gIsPatternRecognitionInitialized;

void InitPatternRecognition(void) {
    if (gIsPatternRecognitionInitialized != 1) {
        gIsPatternRecognitionInitialized = 1;
    }
}

void GetPrototypeStrokePoints(struct StrokePointList *strokes, struct PrototypeList *prototypes,
                              struct PrototypeEntry *entry) {
    if (entry) {
        strokes->mPoints = &prototypes->mPoints[entry->mPointIndex];
        strokes->mCount = entry->mPointCount;
        strokes->mCapacity = entry->mPointCount;
    } else {
        strokes->mPoints = 0;
        strokes->mCount = 0;
        strokes->mCapacity = 0;
    }
}

BOOL CopyStrokePointList(struct StrokePointList *source, struct StrokePointList *dest) {
    s32 n;
    s32 i;
    struct StrokePoint *d;
    struct StrokePoint *s;

    n = source->mCount;
    if (n > dest->mCapacity) {
        return FALSE;
    }
    dest->mCount = n;
    s = source->mPoints;
    d = dest->mPoints;
    for (i = 0; i < n; i++) {
        *d = *s;
        d++;
        s++;
    }
    return TRUE;
}

s32 GetPrototypeSetBufferSize(struct PrototypeList *prototypes, s32 kindMask, s32 onlyEnabled, s32 unused) {
    s32 pointCount;
    s32 strokeCount;
    s32 patternCount;
    u8 maxPointCount[4];
    u8 maxStrokeCount[4];

    CountPrototypeListSizes(&pointCount, &strokeCount, &patternCount, maxPointCount, maxStrokeCount, prototypes,
                            kindMask, onlyEnabled);
    return CalcPrototypeSetBufferSize(pointCount, strokeCount, patternCount);
}

s32 InitPrototypePatternSet(struct PrototypePatternSet *patternSet, void *buffer, struct PrototypeList *prototypes,
                            s32 kindMask, s32 onlyEnabled, s32 unused) {
    s32 *maxStrokeCountPtr;
    s32 bufferSize;
    struct PrototypePatternSetArrays arrays;

    maxStrokeCountPtr = &patternSet->mMaxStrokeCount;
    CountPrototypeListSizes(&patternSet->mPointCount, &patternSet->mStrokeCount, &patternSet->mPatternCount,
                            &patternSet->mMaxPointCount, maxStrokeCountPtr, prototypes, kindMask, onlyEnabled);
    bufferSize = SetPrototypeSetArrays(&arrays, buffer, patternSet->mPointCount, patternSet->mStrokeCount,
                                       patternSet->mPatternCount);
    patternSet->mPatterns = arrays.mPatterns;
    patternSet->mLineSegmentLengths = arrays.mLineSegmentLengths;
    patternSet->mLineSegmentRatios = arrays.mLineSegmentRatios;
    patternSet->mLineSegmentAngles = arrays.mLineSegmentAngles;
    patternSet->mStrokes = arrays.mStrokes;
    patternSet->mStrokeSizes = arrays.mStrokeSizes;
    patternSet->mStrokeLengths = arrays.mStrokeLengths;
    patternSet->mStrokeRatios = arrays.mStrokeRatios;
    patternSet->mStrokeBoxes = arrays.mStrokeBoxes;
    patternSet->mNormalizeSize = prototypes->mNormalizeSize;
    patternSet->mPrototypeList = prototypes;
    patternSet->mBuffer = buffer;
    patternSet->mBufferSize = bufferSize;
    return SetupPrototypePatterns(patternSet, kindMask, onlyEnabled);
}

s32 GetInputPatternBufferSize(s32 maxPointCount, s32 maxStrokeCount) {
    return CalcInputPatternBufferSize(maxPointCount, maxStrokeCount);
}

s32 InitInputPattern(struct InputPattern *pattern, void *buffer, struct StrokePointList *strokes, s32 maxPointCount,
                     s32 maxStrokeCount, struct InputPatternParam *param) {
    s32 bufferSize;
    struct InputPatternArrays arrays;

    bufferSize = SetInputPatternArrays(&arrays, buffer, maxPointCount, maxStrokeCount);
    pattern->mData.mPoints = arrays.mPoints;
    pattern->mData.mStrokes = arrays.mStrokes;
    pattern->mData.mStrokeSizes = arrays.mStrokeSizes;
    pattern->mData.mLineSegmentLengths = arrays.mLineSegmentLengths;
    pattern->mData.mLineSegmentRatios = arrays.mLineSegmentRatios;
    pattern->mData.mLineSegmentAngles = arrays.mLineSegmentAngles;
    pattern->mData.mStrokeLengths = arrays.mStrokeLengths;
    pattern->mData.mStrokeRatios = arrays.mStrokeRatios;
    pattern->mData.mStrokeBoxes = arrays.mStrokeBoxes;
    pattern->mBuffer = buffer;
    pattern->mBufferSize = bufferSize;
    return BuildInputPattern(pattern, strokes, maxPointCount, maxStrokeCount, param);
}

void GetInputPatternStrokes(struct StrokePointList *strokes, struct InputPattern *pattern) {
    SetStrokeListFromPattern(strokes, pattern);
}

// non-matching: size
void CountPrototypeListSizes(s32 *pointCount, s32 *strokeCount, s32 *patternCount, s32 *maxPointCount,
                             s32 *maxStrokeCount, struct PrototypeList *prototypes, s32 kindMask, s32 onlyEnabled) {
    s32 i;
    s32 pointTotal;
    s32 strokeTotal;
    s32 patternTotal;
    s32 pointPeak;
    s32 strokePeak;
    struct PrototypeEntry *p;

    patternTotal = 0;
    strokeTotal = 0;
    pointTotal = 0;
    strokePeak = 0;
    pointPeak = 0;
    p = prototypes->mEntries;
    for (i = 0; prototypes->mEntryCount > i; i++, p++) {
        if ((p->mEnabled != 0 || onlyEnabled == 0) && (p->mKind & kindMask) != 0) {
            patternTotal++;
            pointTotal += p->mPointCount;
            strokeTotal += p->mStrokeCount;
            if (pointPeak < p->mPointCount) {
                pointPeak = p->mPointCount;
            }
            if (strokePeak < p->mStrokeCount) {
                strokePeak = p->mStrokeCount;
            }
        }
    }
    *pointCount = pointTotal;
    *strokeCount = strokeTotal;
    *patternCount = patternTotal;
    *maxPointCount = pointPeak;
    *maxStrokeCount = strokePeak;
}

#pragma opt_propagation off
s32 CalcPrototypeSetBufferSize(s32 pointCount, s32 strokeCount, s32 patternCount) {
    s32 patternBytes;
    s32 pointSlots;
    s32 total;

    patternBytes = 0;
    patternBytes += patternCount * 0x38;
    total = patternBytes;
    pointSlots = pointCount + 1;
    total += pointSlots << 2;
    total += strokeCount << 2;
    total += strokeCount << 2;
    total += strokeCount << 2;
    total += strokeCount << 3;
    total += pointSlots << 1;
    total += pointSlots << 1;
    total += strokeCount << 1;
    return total;
}
#pragma opt_propagation reset

static inline void *reserveAddress(u32 *size, u32 length, void *base) {
    *size += length;
    return (u8 *) base + *size;
}

s32 SetPrototypeSetArrays(struct PrototypePatternSetArrays *arrays, void *buffer, s32 pointCount, s32 strokeCount,
                          s32 patternCount) {
    u32 size = 0;
    void *lineSegmentLengths;
    void *strokes;
    void *strokeSizes;
    void *strokeLengths;
    void *strokeBoxes;
    void *lineSegmentRatios;
    void *lineSegmentAngles;
    void *strokeRatios;

    lineSegmentLengths = reserveAddress(&size, patternCount * 0x38, buffer);
    strokes = reserveAddress(&size, (pointCount + 1) * 4, buffer);
    strokeSizes = reserveAddress(&size, strokeCount * 4, buffer);
    strokeLengths = reserveAddress(&size, strokeCount * 4, buffer);
    strokeBoxes = reserveAddress(&size, strokeCount * 4, buffer);
    lineSegmentRatios = reserveAddress(&size, strokeCount * 8, buffer);
    lineSegmentAngles = reserveAddress(&size, (pointCount + 1) * 2, buffer);
    strokeRatios = reserveAddress(&size, (pointCount + 1) * 2, buffer);
    arrays->mPatterns = buffer;
    arrays->mLineSegmentLengths = lineSegmentLengths;
    arrays->mStrokes = strokes;
    arrays->mStrokeSizes = strokeSizes;
    arrays->mStrokeLengths = strokeLengths;
    arrays->mStrokeBoxes = strokeBoxes;
    arrays->mLineSegmentRatios = lineSegmentRatios;
    arrays->mLineSegmentAngles = lineSegmentAngles;
    arrays->mStrokeRatios = strokeRatios;
    return size + strokeCount * 2;
}

s32 SetupPrototypePatterns(struct PrototypePatternSet *patternSet, u32 kindMask, s32 onlyEnabled) {
    s32 i;
    s32 k;
    s32 j;
    s32 n;
    struct PrototypeEntry *p;
    struct PrototypePattern *d;

    n = patternSet->mPrototypeList->mEntryCount;
    p = patternSet->mPrototypeList->mEntries;
    d = patternSet->mPatterns;
    j = 0;
    k = 0;
    for (i = 0; i < n; i++, p++) {
        if ((p->mEnabled != 0 || onlyEnabled == 0) && (p->mKind & kindMask) != 0) {
            d->mEntry = p;
            d->mData.mStrokeCount = p->mStrokeCount;
            d->mData.mPointCount = p->mPointCount;
            d->mData.mPoints = &patternSet->mPrototypeList->mPoints[p->mPointIndex];
            d->mData.mStrokes = patternSet->mStrokes + j;
            d->mData.mStrokeSizes = patternSet->mStrokeSizes + j;
            d->mData.mStrokeLengths = patternSet->mStrokeLengths + j;
            d->mData.mStrokeRatios = patternSet->mStrokeRatios + j;
            d->mData.mStrokeBoxes = patternSet->mStrokeBoxes + j;
            d->mData.mLineSegmentLengths = patternSet->mLineSegmentLengths + k;
            d->mData.mLineSegmentRatios = patternSet->mLineSegmentRatios + k;
            d->mData.mLineSegmentAngles = patternSet->mLineSegmentAngles + k;
            CalcPatternGeometry(&d->mData);
            k += p->mPointCount;
            j += p->mStrokeCount;
            d++;
        }
    }
    return 1;
}

s32 CalcInputPatternBufferSize(s32 maxPointCount, s32 maxStrokeCount) {
    s32 n = 0;
    s32 v;

    n += maxPointCount << 2;
    n += maxStrokeCount << 2;
    n += maxStrokeCount << 2;
    v = maxPointCount + 1;
    n += v << 2;
    n += maxStrokeCount << 2;
    n += maxStrokeCount << 3;
    n += v << 1;
    n += v << 1;
    n += maxStrokeCount << 1;
    return n;
}

s32 SetInputPatternArrays(struct InputPatternArrays *arrays, void *buffer, s32 maxPointCount, s32 maxStrokeCount) {
    u32 size = 0;
    void *strokes;
    void *strokeSizes;
    void *lineSegmentLengths;
    void *strokeLengths;
    void *strokeBoxes;
    void *lineSegmentRatios;
    void *lineSegmentAngles;
    void *strokeRatios;

    strokes = reserveAddress(&size, maxPointCount * 4, buffer);
    strokeSizes = reserveAddress(&size, maxStrokeCount * 4, buffer);
    lineSegmentLengths = reserveAddress(&size, maxStrokeCount * 4, buffer);
    strokeLengths = reserveAddress(&size, (maxPointCount + 1) * 4, buffer);
    strokeBoxes = reserveAddress(&size, maxStrokeCount * 4, buffer);
    lineSegmentRatios = reserveAddress(&size, maxStrokeCount * 8, buffer);
    lineSegmentAngles = reserveAddress(&size, (maxPointCount + 1) * 2, buffer);
    strokeRatios = reserveAddress(&size, (maxPointCount + 1) * 2, buffer);
    arrays->mPoints = buffer;
    arrays->mStrokes = strokes;
    arrays->mStrokeSizes = strokeSizes;
    arrays->mLineSegmentLengths = lineSegmentLengths;
    arrays->mStrokeLengths = strokeLengths;
    arrays->mStrokeBoxes = strokeBoxes;
    arrays->mLineSegmentRatios = lineSegmentRatios;
    arrays->mLineSegmentAngles = lineSegmentAngles;
    arrays->mStrokeRatios = strokeRatios;
    return size + maxStrokeCount * 2;
}
