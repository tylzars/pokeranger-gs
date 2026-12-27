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
    s32 b32;
    s32 b28;
    s32 b24;
    u8 b20[4];
    u8 b16[4];

    CountPrototypeListSizes(&b32, &b28, &b24, b20, b16, prototypes, kindMask, onlyEnabled);
    return CalcPrototypeSetBufferSize(b32, b28, b24);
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
    struct InputPatternArrays b4;

    bufferSize = SetInputPatternArrays(&b4, buffer, maxPointCount, maxStrokeCount);
    pattern->mData.mPoints = b4.mPoints;
    pattern->mData.mStrokes = b4.mStrokes;
    pattern->mData.mStrokeSizes = b4.mStrokeSizes;
    pattern->mData.mLineSegmentLengths = b4.mLineSegmentLengths;
    pattern->mData.mLineSegmentRatios = b4.mLineSegmentRatios;
    pattern->mData.mLineSegmentAngles = b4.mLineSegmentAngles;
    pattern->mData.mStrokeLengths = b4.mStrokeLengths;
    pattern->mData.mStrokeRatios = b4.mStrokeRatios;
    pattern->mData.mStrokeBoxes = b4.mStrokeBoxes;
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
    s32 sum1;
    s32 sum2;
    s32 n2;
    s32 max1;
    s32 max2;
    struct PrototypeEntry *p;

    n2 = 0;
    sum2 = 0;
    sum1 = 0;
    max2 = 0;
    max1 = 0;
    p = prototypes->mEntries;
    for (i = 0; prototypes->mEntryCount > i; i++, p++) {
        if ((p->mEnabled != 0 || onlyEnabled == 0) && (p->mKind & kindMask) != 0) {
            n2++;
            sum1 += p->mPointCount;
            sum2 += p->mStrokeCount;
            if (max1 < p->mPointCount) {
                max1 = p->mPointCount;
            }
            if (max2 < p->mStrokeCount) {
                max2 = p->mStrokeCount;
            }
        }
    }
    *pointCount = sum1;
    *strokeCount = sum2;
    *patternCount = n2;
    *maxPointCount = max1;
    *maxStrokeCount = max2;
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
    void *address0;
    void *address1;
    void *address2;
    void *address3;
    void *address4;
    void *address5;
    void *address6;
    void *address7;

    address0 = reserveAddress(&size, patternCount * 0x38, buffer);
    address1 = reserveAddress(&size, (pointCount + 1) * 4, buffer);
    address2 = reserveAddress(&size, strokeCount * 4, buffer);
    address3 = reserveAddress(&size, strokeCount * 4, buffer);
    address4 = reserveAddress(&size, strokeCount * 4, buffer);
    address5 = reserveAddress(&size, strokeCount * 8, buffer);
    address6 = reserveAddress(&size, (pointCount + 1) * 2, buffer);
    address7 = reserveAddress(&size, (pointCount + 1) * 2, buffer);
    arrays->mPatterns = buffer;
    arrays->mLineSegmentLengths = address0;
    arrays->mStrokes = address1;
    arrays->mStrokeSizes = address2;
    arrays->mStrokeLengths = address3;
    arrays->mStrokeBoxes = address4;
    arrays->mLineSegmentRatios = address5;
    arrays->mLineSegmentAngles = address6;
    arrays->mStrokeRatios = address7;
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
    void *address1;
    void *address2;
    void *address3;
    void *address4;
    void *address5;
    void *address6;
    void *address7;
    void *address8;

    address1 = reserveAddress(&size, maxPointCount * 4, buffer);
    address2 = reserveAddress(&size, maxStrokeCount * 4, buffer);
    address3 = reserveAddress(&size, maxStrokeCount * 4, buffer);
    address4 = reserveAddress(&size, (maxPointCount + 1) * 4, buffer);
    address5 = reserveAddress(&size, maxStrokeCount * 4, buffer);
    address6 = reserveAddress(&size, maxStrokeCount * 8, buffer);
    address7 = reserveAddress(&size, (maxPointCount + 1) * 2, buffer);
    address8 = reserveAddress(&size, (maxPointCount + 1) * 2, buffer);
    arrays->mPoints = buffer;
    arrays->mStrokes = address1;
    arrays->mStrokeSizes = address2;
    arrays->mLineSegmentLengths = address3;
    arrays->mStrokeLengths = address4;
    arrays->mStrokeBoxes = address5;
    arrays->mLineSegmentRatios = address6;
    arrays->mLineSegmentAngles = address7;
    arrays->mStrokeRatios = address8;
    return size + maxStrokeCount * 2;
}
