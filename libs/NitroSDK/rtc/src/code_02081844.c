#include "code_02081844.h"
#include "code_0207233c.h"
#include "code_02081290.h"
#include "code_02082198.h"
#include "code_02082c54.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"

static inline BOOL BuildInputPattern_inline(const struct StrokePoint *a0) {
    return a0->mX == -1;
}

s32 BuildInputPattern(struct InputPattern *a0, struct StrokePointList *a1, s32 a2, s32 a3, struct InputPatternParam *a4) {
    u16 v10;
    s32 v7;
    s32 v2;
    s32 v1;
    u16 v9;
    u16 v25;
    s32 v8;
    struct StrokePoint *v24;
    s32 v34;
    s32 v3;
    s32 b40;
    s16 v18;
    s32 v26;
    s32 v31;
    s16 v17;
    s32 i;
    s32 v28;
    s32 v19;
    u16 *v12;
    u32 v15;
    s32 v22;
    s32 v4;
    s32 v32;
    s32 v33;
    struct StrokePoint *v14;
    s32 v20;
    struct StrokePoint *v16;
    struct StrokePoint *v30;
    struct StrokePoint *v13;
    s32 v23;
    s32 v21;
    s32 j;
    s32 v29;
    struct StrokePoint b36;
    s32 v11;

    if (!a4) {
        v1 = 0;
        v2 = 3;
        v3 = 5;
    } else {
        v1 = a4->mNormalizeSize;
        v2 = a4->mResampleMethod;
        v3 = a4->mResampleThreshold;
    }
    if (v1 > 0) {
        v20 = 0x200;
        v21 = 0x200;
        v22 = -0x200;
        v23 = -0x200;
        v34 = a1->mCount;
        v24 = a1->mPoints;
        for (v25 = 0; v25 < v34; v25++, v24++) {
            if (!BuildInputPattern_inline(v24)) {
                v26 = v24->mX;
                if (v26 < v20) {
                    v20 = v26;
                }
                if (v26 > v22) {
                    v22 = v26;
                }
                v31 = v24->mY;
                if (v31 < v21) {
                    v21 = v31;
                }
                if (v31 > v23) {
                    v23 = v31;
                }
            }
        }
        v32 = v22 - v20;
        v33 = v23 - v21;
        v4 = v32 >= v33 ? v32 : v33;
        v7 = (v20 + v22) / 2 - v4 / 2;
        v8 = (v21 + v23) / 2 - v4 / 2;
    }
    v12 = a0->mData.mLineSegmentAngles;
    v19 = 0;
    b40 = 0;
    if (v2 == 0) {
        if (!ResampleStrokesNone(v12, &b40, a2, a3, a1, 0, a0->mData.mPoints)) {
            b40 = 0;
        }
    } else {
        if (v1 > 0 && (v2 == 1 || v2 == 3) && v3 > 0) {
            v3 = v3 * v4 / v1;
            if (v3 == 0) {
                v3 = 1;
            }
        }
        switch (v2) {
            case 1:
                v19 = ResampleStrokesByDistance(v12, &b40, a2, a3, a1, v3, a0->mData.mPoints);
                break;
            case 2:
                v19 = ResampleStrokesByAngle(v12, &b40, a2, a3, a1, v3, a0->mData.mPoints);
                break;
            case 3:
                v19 = ResampleStrokesBySplitting(v12, &b40, a2, a3, a1, v3, a0->mData.mPoints);
                break;
        }
        if (v19 == 0) {
            b40 = 0;
        }
    }
    v9 = 0;
    v10 = 0;
    if (b40 > 0) {
        b36.mX = -1;
        b36.mY = -1;
        v13 = a1->mPoints;
        v14 = a0->mData.mPoints;
        v11 = 0;
        if (v1 > 0) {
            v15 = (v1 << 16) / (u32) (v4 + 1);
            for (i = 0; i < b40; i++) {
                v16 = &v13[v12[i]];

                if (v12[i] == 0xffff || BuildInputPattern_inline(v16)) {
                    if (v11 >= 2) {
                        v14->mX = b36.mX = -1;
                        v14->mY = b36.mY = -1;
                        v14++;
                        v9++;
                        v10++;
                    } else {
                        for (j = 0; j < v11; j++) {
                            v14--;
                            v9--;
                        }
                    }
                    v11 = 0;
                } else {
                    v17 = (v15 * (v16->mX - v7)) >> 16;
                    v18 = (v15 * (v16->mY - v8)) >> 16;

                    if (b36.mX != v17 || b36.mY != v18) {
                        v14->mX = b36.mX = v17;
                        v14->mY = b36.mY = v18;
                        v14++;
                        v9++;
                        v11++;
                    }
                }
            }
        } else {
            for (v28 = 0; v28 < b40; v28++) {
                v30 = &v13[v12[v28]];

                if (v12[v28] == 0xffff || BuildInputPattern_inline(v30)) {
                    if (v11 >= 2) {
                        v14->mX = b36.mX = -1;
                        v14->mY = b36.mY = -1;
                        v14++;
                        v9++;
                        v10++;
                    } else {
                        for (v29 = 0; v29 < v11; v29++) {
                            v14--;
                            v9--;
                        }
                    }
                    v11 = 0;
                } else {
                    if (b36.mX != v30->mX || b36.mY != v30->mY) {
                        *v14 = b36 = *v30;
                        v14++;
                        v9++;
                        v11++;
                    }
                }
            }
        }
    }
    a0->mData.mPointCount = v9;
    a0->mData.mStrokeCount = v10;
    if (v9 == 0) {
        a0->mNormalizeSize = v1 > 0 ? v1 : 1;
        return 0;
    }
    CalcPatternGeometry(&a0->mData);
    if (v1 > 0) {
        a0->mNormalizeSize = v1;
    } else {
        a0->mNormalizeSize = a0->mData.mWholeBox.mX2 - a0->mData.mWholeBox.mX1;
        if (a0->mNormalizeSize < a0->mData.mWholeBox.mY2 - a0->mData.mWholeBox.mY1) {
            a0->mNormalizeSize = a0->mData.mWholeBox.mY2 - a0->mData.mWholeBox.mY1;
        }
    }
    return 1;
}

void CalcPatternGeometry(struct PatternData *a0) {
    s32 i;
    s32 v1;
    s32 v4;
    struct StrokePoint *v12;
    s32 v6;
    s32 v2;
    s32 v3;
    s32 v5;
    u16 v11;
    struct BoundingBox b44;
    struct StrokePoint b40;

    a0->mWholeLength = 0;
    a0->mWholeBox.mX1 = 0x200;
    a0->mWholeBox.mY1 = 0x200;
    a0->mWholeBox.mX2 = -0x200;
    a0->mWholeBox.mY2 = -0x200;
    v1 = a0->mPointCount;
    v12 = a0->mPoints;
    if (v1 >= 2 && v12[1].mX != -1) {
        b40.mX = v12[0].mX * 2 - v12[1].mX;
        b40.mY = v12[0].mY * 2 - v12[1].mY;
    } else {
        b40 = *v12;
    }
    v2 = 0;
    v3 = 1;
    for (i = 0; i < v1; i++) {
        if (v12->mX != -1) {
            if (v3) {
                a0->mStrokes[v2] = i;
                v4 = 0;
                v5 = 0;
                b44.mX1 = v12->mX;
                b44.mY1 = v12->mY;
                b44.mX2 = v12->mX;
                b44.mY2 = v12->mY;
                v6 = 0;
                v11 = FX_Atan2Idx(v12->mY - b40.mY, v12->mX - b40.mX);
            } else {
                if (v12->mX < b44.mX1) {
                    b44.mX1 = v12->mX;
                }
                if (v12->mX > b44.mX2) {
                    b44.mX2 = v12->mX;
                }
                if (v12->mY < b44.mY1) {
                    b44.mY1 = v12->mY;
                }
                if (v12->mY > b44.mY2) {
                    b44.mY2 = v12->mY;
                }
                v6 = FX_Sqrt(((b40.mX - v12->mX) * (b40.mX - v12->mX) + (b40.mY - v12->mY) * (b40.mY - v12->mY)) << 12);
                if (v6 == 0) {
                    v6 = 1;
                }
                v11 = FX_Atan2Idx(v12->mY - b40.mY, v12->mX - b40.mX);
            }
            v5++;
            v4 += v6;
            b40 = *v12;
            v3 = 0;
        } else {
            if (v4 == 0) {
                v4 = 1;
            }
            a0->mStrokeLengths[v2] = v4;
            a0->mStrokeSizes[v2] = v5;
            if (i + 1 < v1) {
                v6 = FX_Sqrt(((b40.mX - v12[1].mX) * (b40.mX - v12[1].mX) + (b40.mY - v12[1].mY) * (b40.mY - v12[1].mY))
                             << 12);
                if (v6 == 0) {
                    v6 = 1;
                }
                v11 = FX_Atan2Idx(v12[1].mY - b40.mY, v12[1].mX - b40.mX);
            } else {
                v6 = 0;
                if (i >= 2 && v12[-2].mX == -1 && v12[-1].mX == -1) {
                    v11 = FX_Atan2Idx(v12[-1].mY - v12[-2].mY, v12[-1].mX - v12[-2].mX);
                } else {
                    v11 = 0;
                }
            }
            a0->mStrokeBoxes[v2] = b44;
            if (b44.mX1 < a0->mWholeBox.mX1) {
                a0->mWholeBox.mX1 = b44.mX1;
            }
            if (b44.mX2 > a0->mWholeBox.mX2) {
                a0->mWholeBox.mX2 = b44.mX2;
            }
            if (b44.mY1 < a0->mWholeBox.mY1) {
                a0->mWholeBox.mY1 = b44.mY1;
            }
            if (b44.mY2 > a0->mWholeBox.mY2) {
                a0->mWholeBox.mY2 = b44.mY2;
            }
            a0->mWholeLength += v4;
            v2++;
            v3 = 1;
        }
        a0->mLineSegmentLengths[i] = v6;
        a0->mLineSegmentAngles[i] = v11;
        v12++;
    }
    if (a0->mWholeLength == 0) {
        a0->mWholeLength = 1;
    }
    {
        s32 v16;
        s32 v15;
        s32 v14;
        s32 v13;
        struct StrokePoint *v19;
        s32 v17;
        s32 v18;

        v17 = 0;
        v19 = a0->mPoints;
        v15 = 0;
        v16 = 0;
        v13 = 0;
        v14 = 0;
        v18 = 1;
        for (i = 0; i < v1; i++) {
            s16 v20;

            v16 += a0->mLineSegmentLengths[i];
            v20 = FX_Div(v16, a0->mStrokeLengths[v17]);
            a0->mLineSegmentRatios[i] = v20 - v14;
            v14 = v20;
            if (v19->mX != -1) {
                if (v18) {
                    v15 += a0->mStrokeLengths[v17];
                    v20 = FX_Div(v15, a0->mWholeLength);
                    a0->mStrokeRatios[v17] = v20 - v13;
                    v13 = v20;
                    v18 = 0;
                }
            } else {
                v18 = 1;
                v17++;
            }
            v19++;
        }
    }
}

void SetStrokeListFromPattern(struct StrokePointList *a0, struct InputPattern *a1) {
    a0->mCount = a1->mData.mPointCount;
    a0->mCapacity = a1->mData.mPointCount;
    a0->mPoints = a1->mData.mPoints;
}

s32 GetRecognitionWorkBufferSize(s32 a0, s32 a1, struct PrototypePatternSet *a2, s32 a3) {
    return 1;
}
