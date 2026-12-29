#include "pattern_database_and_input_init.h"
#include "input_pattern_build.h"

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
    s32 count;
    s32 i;
    struct StrokePoint *destPoint;
    struct StrokePoint *srcPoint;

    count = source->mCount;
    if (count > dest->mCapacity) {
        return FALSE;
    }
    dest->mCount = count;
    srcPoint = source->mPoints;
    destPoint = dest->mPoints;
    for (i = 0; i < count; i++) {
        *destPoint = *srcPoint;
        destPoint++;
        srcPoint++;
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

void CountPrototypeListSizes(s32 *pointCount, s32 *strokeCount, s32 *patternCount, s32 *maxPointCount,
                             s32 *maxStrokeCount, const struct PrototypeList *prototypes, s32 kindMask,
                             s32 onlyEnabled) {
    s32 i;
    s32 pointTotal;
    s32 strokeTotal;
    s32 patternTotal;
    s32 pointPeak;
    s32 strokePeak;
    struct PrototypeEntry *entry;

    patternTotal = 0;
    strokeTotal = 0;
    pointTotal = 0;
    strokePeak = 0;
    pointPeak = 0;
    entry = prototypes->mEntries;
    for (i = 0; prototypes->mEntryCount > i; i++, entry++) {
        if ((entry->mEnabled != 0 || onlyEnabled == 0) && (entry->mKind & kindMask) != 0) {
            patternTotal++;
            pointTotal += entry->mPointCount;
            strokeTotal += entry->mStrokeCount;
            if (pointPeak < entry->mPointCount) {
                pointPeak = entry->mPointCount;
            }
            if (strokePeak < entry->mStrokeCount) {
                strokePeak = entry->mStrokeCount;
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
    s32 entryCount;
    struct PrototypeEntry *entry;
    struct PrototypePattern *pattern;

    entryCount = patternSet->mPrototypeList->mEntryCount;
    entry = patternSet->mPrototypeList->mEntries;
    pattern = patternSet->mPatterns;
    j = 0;
    k = 0;
    for (i = 0; i < entryCount; i++, entry++) {
        if ((entry->mEnabled != 0 || onlyEnabled == 0) && (entry->mKind & kindMask) != 0) {
            pattern->mEntry = entry;
            pattern->mData.mStrokeCount = entry->mStrokeCount;
            pattern->mData.mPointCount = entry->mPointCount;
            pattern->mData.mPoints = &patternSet->mPrototypeList->mPoints[entry->mPointIndex];
            pattern->mData.mStrokes = patternSet->mStrokes + j;
            pattern->mData.mStrokeSizes = patternSet->mStrokeSizes + j;
            pattern->mData.mStrokeLengths = patternSet->mStrokeLengths + j;
            pattern->mData.mStrokeRatios = patternSet->mStrokeRatios + j;
            pattern->mData.mStrokeBoxes = patternSet->mStrokeBoxes + j;
            pattern->mData.mLineSegmentLengths = patternSet->mLineSegmentLengths + k;
            pattern->mData.mLineSegmentRatios = patternSet->mLineSegmentRatios + k;
            pattern->mData.mLineSegmentAngles = patternSet->mLineSegmentAngles + k;
            CalcPatternGeometry(&pattern->mData);
            k += entry->mPointCount;
            j += entry->mStrokeCount;
            pattern++;
        }
    }
    return 1;
}

s32 CalcInputPatternBufferSize(s32 maxPointCount, s32 maxStrokeCount) {
    s32 size = 0;
    s32 slotCount;

    size += maxPointCount << 2;
    size += maxStrokeCount << 2;
    size += maxStrokeCount << 2;
    slotCount = maxPointCount + 1;
    size += slotCount << 2;
    size += maxStrokeCount << 2;
    size += maxStrokeCount << 3;
    size += slotCount << 1;
    size += slotCount << 1;
    size += maxStrokeCount << 1;
    return size;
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
