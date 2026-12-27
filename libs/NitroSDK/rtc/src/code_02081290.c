#include "code_02081290.h"
#include "code_02081844.h"

s32 gIsPatternRecognitionInitialized;

void InitPatternRecognition(void) {
    if (gIsPatternRecognitionInitialized != 1) {
        gIsPatternRecognitionInitialized = 1;
    }
}

void GetPrototypeStrokePoints(struct StrokePointList *a0, struct PrototypeList *a1, struct PrototypeEntry *a2) {
    if (a2) {
        a0->mPoints = &a1->mPoints[a2->mPointIndex];
        a0->mCount = a2->mPointCount;
        a0->mCapacity = a2->mPointCount;
    } else {
        a0->mPoints = 0;
        a0->mCount = 0;
        a0->mCapacity = 0;
    }
}

BOOL CopyStrokePointList(struct StrokePointList *a0, struct StrokePointList *a1) {
    s32 n;
    s32 i;
    struct StrokePoint *d;
    struct StrokePoint *s;

    n = a0->mCount;
    if (n > a1->mCapacity) {
        return FALSE;
    }
    a1->mCount = n;
    s = a0->mPoints;
    d = a1->mPoints;
    for (i = 0; i < n; i++) {
        *d = *s;
        d++;
        s++;
    }
    return TRUE;
}

s32 GetPrototypeSetBufferSize(struct PrototypeList *a0, s32 a1, s32 a2, s32 a3) {
    s32 b32;
    s32 b28;
    s32 b24;
    u8 b20[4];
    u8 b16[4];

    CountPrototypeListSizes(&b32, &b28, &b24, b20, b16, a0, a1, a2);
    return CalcPrototypeSetBufferSize(b32, b28, b24);
}

s32 SetPrototypeSetArrays();
s32 SetupPrototypePatterns();

s32 InitPrototypePatternSet(struct PrototypePatternSet *a0, void *a1, struct PrototypeList *a2, s32 a3, s32 a4,
                            s32 unused) {
    s32 *v1;
    s32 v2;
    struct PrototypePatternSetArrays sp10;

    v1 = &a0->mMaxStrokeCount;
    CountPrototypeListSizes(&a0->mPointCount, &a0->mStrokeCount, &a0->mPatternCount, &a0->mMaxPointCount, v1, a2, a3,
                            a4);
    v2 = SetPrototypeSetArrays(&sp10, a1, a0->mPointCount, a0->mStrokeCount, a0->mPatternCount);
    a0->mPatterns = sp10.mPatterns;
    a0->mLineSegmentLengths = sp10.mLineSegmentLengths;
    a0->mLineSegmentRatios = sp10.mLineSegmentRatios;
    a0->mLineSegmentAngles = sp10.mLineSegmentAngles;
    a0->mStrokes = sp10.mStrokes;
    a0->mStrokeSizes = sp10.mStrokeSizes;
    a0->mStrokeLengths = sp10.mStrokeLengths;
    a0->mStrokeRatios = sp10.mStrokeRatios;
    a0->mStrokeBoxes = sp10.mStrokeBoxes;
    a0->mNormalizeSize = a2->mNormalizeSize;
    a0->mPrototypeList = a2;
    a0->mBuffer = a1;
    a0->mBufferSize = v2;
    return SetupPrototypePatterns(a0, a3, a4);
}

s32 GetInputPatternBufferSize(s32 a0, s32 a1) {
    return CalcInputPatternBufferSize(a0, a1);
}

s32 InitInputPattern(struct InputPattern *a0, void *a1, struct StrokePointList *a2, s32 a3, s32 a4,
                     struct InputPatternParam *a5) {
    s32 v1;
    struct InputPatternArrays b4;

    v1 = SetInputPatternArrays(&b4, a1, a3, a4);
    a0->mData.mPoints = b4.mPoints;
    a0->mData.mStrokes = b4.mStrokes;
    a0->mData.mStrokeSizes = b4.mStrokeSizes;
    a0->mData.mLineSegmentLengths = b4.mLineSegmentLengths;
    a0->mData.mLineSegmentRatios = b4.mLineSegmentRatios;
    a0->mData.mLineSegmentAngles = b4.mLineSegmentAngles;
    a0->mData.mStrokeLengths = b4.mStrokeLengths;
    a0->mData.mStrokeRatios = b4.mStrokeRatios;
    a0->mData.mStrokeBoxes = b4.mStrokeBoxes;
    a0->mBuffer = a1;
    a0->mBufferSize = v1;
    return BuildInputPattern(a0, a2, a3, a4, a5);
}

void GetInputPatternStrokes(struct StrokePointList *a0, struct InputPattern *a1) {
    SetStrokeListFromPattern(a0, a1);
}

// non-matching: size
void CountPrototypeListSizes(s32 *a0, s32 *a1, s32 *a2, s32 *a3, s32 *a4, struct PrototypeList *a5, s32 a6, s32 a7) {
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
    p = a5->mEntries;
    for (i = 0; a5->mEntryCount > i; i++, p++) {
        if ((p->mEnabled != 0 || a7 == 0) && (p->mKind & a6) != 0) {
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
    *a0 = sum1;
    *a1 = sum2;
    *a2 = n2;
    *a3 = max1;
    *a4 = max2;
}

#pragma opt_propagation off
s32 CalcPrototypeSetBufferSize(s32 a0, s32 a1, s32 a2) {
    s32 v0;
    s32 v1;
    s32 v2;

    v0 = 0;
    v0 += a2 * 0x38;
    v2 = v0;
    v1 = a0 + 1;
    v2 += v1 << 2;
    v2 += a1 << 2;
    v2 += a1 << 2;
    v2 += a1 << 2;
    v2 += a1 << 3;
    v2 += v1 << 1;
    v2 += v1 << 1;
    v2 += a1 << 1;
    return v2;
}
#pragma opt_propagation reset

static inline void *reserveAddress(u32 *size, u32 length, void *base) {
    *size += length;
    return (u8 *) base + *size;
}

s32 SetPrototypeSetArrays(struct PrototypePatternSetArrays *a0, void *a1, s32 a2, s32 a3, s32 a4) {
    u32 size = 0;
    void *address0;
    void *address1;
    void *address2;
    void *address3;
    void *address4;
    void *address5;
    void *address6;
    void *address7;

    address0 = reserveAddress(&size, a4 * 0x38, a1);
    address1 = reserveAddress(&size, (a2 + 1) * 4, a1);
    address2 = reserveAddress(&size, a3 * 4, a1);
    address3 = reserveAddress(&size, a3 * 4, a1);
    address4 = reserveAddress(&size, a3 * 4, a1);
    address5 = reserveAddress(&size, a3 * 8, a1);
    address6 = reserveAddress(&size, (a2 + 1) * 2, a1);
    address7 = reserveAddress(&size, (a2 + 1) * 2, a1);
    a0->mPatterns = a1;
    a0->mLineSegmentLengths = address0;
    a0->mStrokes = address1;
    a0->mStrokeSizes = address2;
    a0->mStrokeLengths = address3;
    a0->mStrokeBoxes = address4;
    a0->mLineSegmentRatios = address5;
    a0->mLineSegmentAngles = address6;
    a0->mStrokeRatios = address7;
    return size + a3 * 2;
}

s32 SetupPrototypePatterns(struct PrototypePatternSet *a0, u32 a1, s32 a2) {
    s32 i;
    s32 k;
    s32 j;
    s32 n;
    struct PrototypeEntry *p;
    struct PrototypePattern *d;

    n = a0->mPrototypeList->mEntryCount;
    p = a0->mPrototypeList->mEntries;
    d = a0->mPatterns;
    j = 0;
    k = 0;
    for (i = 0; i < n; i++, p++) {
        if ((p->mEnabled != 0 || a2 == 0) && (p->mKind & a1) != 0) {
            d->mEntry = p;
            d->mData.mStrokeCount = p->mStrokeCount;
            d->mData.mPointCount = p->mPointCount;
            d->mData.mPoints = &a0->mPrototypeList->mPoints[p->mPointIndex];
            d->mData.mStrokes = a0->mStrokes + j;
            d->mData.mStrokeSizes = a0->mStrokeSizes + j;
            d->mData.mStrokeLengths = a0->mStrokeLengths + j;
            d->mData.mStrokeRatios = a0->mStrokeRatios + j;
            d->mData.mStrokeBoxes = a0->mStrokeBoxes + j;
            d->mData.mLineSegmentLengths = a0->mLineSegmentLengths + k;
            d->mData.mLineSegmentRatios = a0->mLineSegmentRatios + k;
            d->mData.mLineSegmentAngles = a0->mLineSegmentAngles + k;
            CalcPatternGeometry(&d->mData);
            k += p->mPointCount;
            j += p->mStrokeCount;
            d++;
        }
    }
    return 1;
}

s32 CalcInputPatternBufferSize(s32 a0, s32 a1) {
    s32 n = 0;
    s32 v;

    n += a0 << 2;
    n += a1 << 2;
    n += a1 << 2;
    v = a0 + 1;
    n += v << 2;
    n += a1 << 2;
    n += a1 << 3;
    n += v << 1;
    n += v << 1;
    n += a1 << 1;
    return n;
}

s32 SetInputPatternArrays(struct InputPatternArrays *a0, void *a1, s32 a2, s32 a3) {
    u32 size = 0;
    void *address1;
    void *address2;
    void *address3;
    void *address4;
    void *address5;
    void *address6;
    void *address7;
    void *address8;

    address1 = reserveAddress(&size, a2 * 4, a1);
    address2 = reserveAddress(&size, a3 * 4, a1);
    address3 = reserveAddress(&size, a3 * 4, a1);
    address4 = reserveAddress(&size, (a2 + 1) * 4, a1);
    address5 = reserveAddress(&size, a3 * 4, a1);
    address6 = reserveAddress(&size, a3 * 8, a1);
    address7 = reserveAddress(&size, (a2 + 1) * 2, a1);
    address8 = reserveAddress(&size, (a2 + 1) * 2, a1);
    a0->mPoints = a1;
    a0->mStrokes = address1;
    a0->mStrokeSizes = address2;
    a0->mLineSegmentLengths = address3;
    a0->mStrokeLengths = address4;
    a0->mStrokeBoxes = address5;
    a0->mLineSegmentRatios = address6;
    a0->mLineSegmentAngles = address7;
    a0->mStrokeRatios = address8;
    return size + a3 * 2;
}
