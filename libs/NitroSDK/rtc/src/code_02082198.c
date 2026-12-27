#include "code_02082198.h"
#include "code_02081290.h"
#include "code_02081844.h"

s32 FX_Atan2Idx();

s32 RecognizeStrokePattern(struct PrototypeEntry **a0, s32 *a1, s32 a2, void *a3, struct PatternData *a4,
                           struct PrototypePatternSet *a5, s32 a6, s32 unused) {
    struct PrototypeEntry *v8;
    s32 v10;
    s32 v16;
    s32 v17;
    s16 *v22;
    s16 v18;
    s32 v1;
    s32 v11;
    struct PrototypePattern *v7;
    s32 v28;
    s32 v9;
    s16 *v23;
    s32 v2;
    s32 j;
    s32 v6;
    s32 i;
    s16 v19;
    s32 v5;
    s32 v25;
    s32 v24;
    struct PrototypeEntry *v26;
    s32 v12;
    u16 *v20;
    u16 *v21;
    s32 v13;
    s32 v15;
    s32 k;
    s16 v14;
    s32 v27;

    for (i = 0; i < a2; i++) {
        a0[i] = NULL;
        a1[i] = 0x8000000;
    }
    v1 = 0;
    v2 = 0x1000;
    v2 *= 0x8000;
    v7 = a5->mPatterns;
    for (v28 = 0; v28 < a5->mPatternCount; v28++) {
        v8 = v7->mEntry;
        if (v8->mEnabled != 0 && (v8->mKind & a6)) {
            if (a4->mStrokeCount == v7->mData.mStrokeCount) {
                v5 = v2;
                v6 = 0;
                if (v8->mCorrection != 0) {
                    if (v8->mCorrection < v6 - 0x1000) {
                        v5 = v2 >> 1;
                    } else if (v8->mCorrection < 0) {
                        v5 = MUL_FIXED12_ROUNDED(v2, v8->mCorrection / 2 + 0x1000);
                    } else if (v8->mCorrection >= 0x800) {
                        v5 = 0x8000000;
                    } else {
                        v5 = MUL_FIXED12_ROUNDED(v2, v8->mCorrection * 2 + 0x1000);
                    }
                }
                for (j = 0; j < a4->mStrokeCount; j++) {
                    v9 = v7->mData.mStrokes[j];
                    v10 = a4->mStrokes[j];
                    v11 = v7->mData.mStrokeSizes[j];
                    v12 = a4->mStrokeSizes[j];
                    v13 = 0;
                    v20 = &v7->mData.mLineSegmentAngles[v9];
                    v21 = &a4->mLineSegmentAngles[v10];
                    v22 = &v7->mData.mLineSegmentRatios[v9];
                    v23 = &a4->mLineSegmentRatios[v10];
                    v14 = v7->mData.mStrokeRatios[j];
                    if (v14 == 0x1000) {
                        v15 = v5;
                    } else if (v14 >= 0x800) {
                        v15 = v5 * 2;
                    } else if (v14 >= 0x555) {
                        v15 = v5 * 3;
                    } else {
                        v15 = 0x8000000;
                    }
                    v27 = v11 + v12 - 3;
                    v17 = 1;
                    v16 = 1;
                    v18 = v22[1];
                    v19 = v23[1];
                    for (k = 0; k < v27; k++) {
                        v24 = (s16) (v20[v16] - v21[v17]);

                        if (v24 < 0) {
                            v24 = -v24;
                        }
                        if (v18 <= v19) {
                            v13 += v18 * v24;
                            v16++;
                            v19 -= v18;
                            v18 = v22[v16];
                        } else {
                            v13 += v19 * v24;
                            v17++;
                            v18 -= v19;
                            v19 = v23[v17];
                        }
                        if (v13 > v15) {
                            v6 = 0x8000000;
                            goto _02082198_1;
                        }
                    }
                    v6 += MUL_FIXED12_ROUNDED(v13, v14);
                }
                if (v8->mCorrection != 0) {
                    v6 = MUL_FIXED12_ROUNDED(v6, 0x1000 - v8->mCorrection);
                }
            _02082198_1:
                v1++;
                if (a1[a2 - 1] > v6) {
                    a1[a2 - 1] = v6;
                    a0[a2 - 1] = v7->mEntry;
                    for (j = a2 - 2; j >= 0; j--) {
                        if (a1[j] > a1[j + 1]) {
                            v25 = a1[j];
                            a1[j] = a1[j + 1];
                            a1[j + 1] = v25;
                            v26 = a0[j];
                            a0[j] = a0[j + 1];
                            a0[j + 1] = v26;
                        }
                    }
                    v2 = a1[a2 - 1];
                }
            }
        }
        v7++;
    }
    for (i = 0; i < a2; i++) {
        if (!a0[i]) {
            break;
        }
        v2 = 0x1000 - a1[i] / 0x8000;
        if (v2 < 0) {
            v2 = 0;
        }
        if (v2 >= 0x1000) {
            v2 = 0x1000;
        }
        a1[i] = v2;
    }
    return v1;
}

s32 TerminateResampledStrokes(u16 *a0, s32 *a1, s32 a2, struct StrokePoint **a3) {
    s32 v1;
    struct StrokePoint *v2;

    v1 = *a1;
    v2 = *a3;
    if (v1 < 2) {
        *a1 = 0;
        return 0;
    }
    if (v2[a0[v1 - 1]].mX != -1) {
        if (v2[a0[v1 - 2]].mX != -1) {
            if (v1 < a2) {
                a0[v1] = 0xffff;
                v1++;
            } else if (v1 >= 3 && v2[a0[v1 - 3]].mX != -1) {
                a0[v1 - 1] = 0xffff;
            } else {
                v1 -= 2;
            }
        } else {
            v1--;
        }
    }
    *a1 = v1;
    return 1;
}

s32 ResampleStrokesNone(u16 *a0, s32 *a1, s32 a2, s32 a3, struct StrokePointList *a4, s32 a5, struct StrokePoint *a6) {
    s32 v1;
    u16 i;

    v1 = a4->mCount > a2 ? a2 : a4->mCount;
    if (v1 < 2) {
        *a1 = 0;
    } else {
        for (i = 0; i < v1; i++) {
            a0[i] = i;
        }
        *a1 = i;
        if (a4->mPoints[v1 - 1].mX != -1) {
            TerminateResampledStrokes(a0, a1, a2, &a4->mPoints);
        }
    }
    return *a1 > 0;
}

static inline BOOL ResampleStrokesByDistance_inline(const struct StrokePoint *a0) {
    return a0->mX == -1;
}

static inline s32 ResampleStrokesByDistance_inline2(s32 v) {
    if (v < 0) {
        v = -v;
    }
    return v;
}

s32 ResampleStrokesByDistance(u16 *a0, s32 *a1, s32 a2, s32 a3, struct StrokePointList *a4, s32 a5,
                              struct StrokePoint *a6) {
    s32 n;
    s32 penUps;
    s32 i;
    struct StrokePoint *point;
    BOOL isNew;
    s32 length;
    s32 count;
    struct StrokePoint prev;

    n = 0;
    penUps = 0;
    point = a4->mPoints;
    count = a4->mCount;
    i = 0;
    isNew = 1;
    while (i < count && n < a2) {
        if (!ResampleStrokesByDistance_inline(point)) {
            if (isNew) {
                a0[n] = i;
                n++;
                length = 0;
                isNew = 0;
            } else {
                s32 dy = ResampleStrokesByDistance_inline2(point->mY - prev.mY);
                s32 dx = ResampleStrokesByDistance_inline2(point->mX - prev.mX);

                length += dx + dy;
                if (length >= a5) {
                    a0[n] = i;
                    n++;
                    length = 0;
                }
            }
            prev = *point;
        } else if (!isNew) {
            if (i - 1 != a0[n - 1]) {
                a0[n] = i - 1;
                n++;
                if (n >= a2) {
                    break;
                }
            }
            a0[n] = i;
            n++;
            isNew = 1;
            penUps++;
            if (penUps >= a3) {
                i++;
                break;
            }
        }
        i++;
        point++;
    }
    *a1 = n;
    if (!isNew) {
        if (n > 0 && i - 1 != a0[n - 1] && n < a2) {
            a0[*a1] = i - 1;
            (*a1)++;
        }
        TerminateResampledStrokes(a0, a1, a2, &a4->mPoints);
    }
    return *a1 > 0;
}

static inline s32 ResampleStrokesByAngle_inline(struct StrokePoint *a0, s32 a1, s32 a2) {
    return (a0->mX - a1 >= 0 ? a0->mX - a1 : -(a0->mX - a1)) + (a0->mY - a2 >= 0 ? a0->mY - a2 : -(a0->mY - a2));
}

s32 ResampleStrokesByAngle(u16 *a0, s32 *a1, s32 a2, s32 a3, struct StrokePointList *a4, s32 a5,
                           struct StrokePoint *a6) {
    s32 n;
    s32 i;
    s32 count;
    struct StrokePoint *point;
    BOOL isNew;
    s32 angle;
    s32 penUps;
    BOOL isFirst;
    struct StrokePoint prev;

    n = 0;
    count = a4->mCount;
    point = a4->mPoints;
    penUps = 0;
    i = 0;
    isNew = 1;
    while (i < count && n < a2) {
        if (!ResampleStrokesByDistance_inline(point)) {
            if (isNew) {
                a0[n] = i;
                n++;
                prev = *point;
                isNew = 0;
                isFirst = 1;
                if (i + 1 < count) {
                    angle = FX_Atan2Idx(point[1].mY - point->mY << 0xc, point[1].mX - point->mX << 0xc);
                }
            } else {
                s16 x0 = prev.mX;
                s16 y0 = prev.mY;

                if (ResampleStrokesByAngle_inline(point, x0, y0) >= 6) {
                    if (isFirst) {
                        if (i + 1 < count && !ResampleStrokesByDistance_inline(&point[1])) {
                            s16 turn =
                                angle - FX_Atan2Idx(point[1].mY - point->mY << 0xc, point[1].mX - point->mX << 0xc);
                            if (ResampleStrokesByDistance_inline2(turn) >= a5) {
                                angle = FX_Atan2Idx(point->mY - y0 << 0xc, point->mX - x0 << 0xc);
                                a0[n] = i;
                                n++;
                            }
                        }
                        isFirst = 0;
                    } else {
                        s32 next = FX_Atan2Idx(point->mY - y0 << 0xc, point->mX - x0 << 0xc);
                        s16 turn = angle - next;
                        if (ResampleStrokesByDistance_inline2(turn) >= a5) {
                            angle = next;
                            a0[n] = i;
                            n++;
                        }
                    }
                    prev = *point;
                }
            }
        } else if (!isNew) {
            if (i - 1 != a0[n - 1]) {
                a0[n] = i - 1;
                n++;
                if (n >= a2) {
                    break;
                }
            }
            a0[n] = i;
            n++;
            isNew = 1;
            penUps++;
            if (penUps >= a3) {
                i++;
                break;
            }
        }
        i++;
        point++;
    }
    *a1 = n;
    if (!isNew) {
        if (n > 0 && i - 1 != a0[n - 1] && n < a2) {
            a0[*a1] = i - 1;
            (*a1)++;
        }
        TerminateResampledStrokes(a0, a1, a2, &a4->mPoints);
    }
    return *a1 > 0;
}
