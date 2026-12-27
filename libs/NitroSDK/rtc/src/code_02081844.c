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

s32 BuildInputPattern(struct InputPattern *pattern, struct StrokePointList *strokes, s32 maxPointCount,
                      s32 maxStrokeCount, struct InputPatternParam *param) {
    u16 strokeCount;
    s32 originX;
    s32 method;
    s32 normalizeSize;
    u16 pointCount;
    u16 scanIndex;
    s32 originY;
    struct StrokePoint *scanPoint;
    s32 sourceCount;
    s32 threshold;
    s32 b40;
    s16 scaledY;
    s32 pointX;
    s32 pointY;
    s16 scaledX;
    s32 i;
    s32 sampleIndex;
    s32 isResampled;
    u16 *indices;
    u32 scale;
    s32 maxX;
    s32 extent;
    s32 width;
    s32 height;
    struct StrokePoint *destPoint;
    s32 minX;
    struct StrokePoint *point;
    struct StrokePoint *unscaledPoint;
    struct StrokePoint *sourcePoints;
    s32 maxY;
    s32 minY;
    s32 j;
    s32 dropIndex;
    struct StrokePoint b36;
    s32 runLength;

    if (!param) {
        normalizeSize = 0;
        method = 3;
        threshold = 5;
    } else {
        normalizeSize = param->mNormalizeSize;
        method = param->mResampleMethod;
        threshold = param->mResampleThreshold;
    }
    if (normalizeSize > 0) {
        minX = 0x200;
        minY = 0x200;
        maxX = -0x200;
        maxY = -0x200;
        sourceCount = strokes->mCount;
        scanPoint = strokes->mPoints;
        for (scanIndex = 0; scanIndex < sourceCount; scanIndex++, scanPoint++) {
            if (!BuildInputPattern_inline(scanPoint)) {
                pointX = scanPoint->mX;
                if (pointX < minX) {
                    minX = pointX;
                }
                if (pointX > maxX) {
                    maxX = pointX;
                }
                pointY = scanPoint->mY;
                if (pointY < minY) {
                    minY = pointY;
                }
                if (pointY > maxY) {
                    maxY = pointY;
                }
            }
        }
        width = maxX - minX;
        height = maxY - minY;
        extent = width >= height ? width : height;
        originX = (minX + maxX) / 2 - extent / 2;
        originY = (minY + maxY) / 2 - extent / 2;
    }
    indices = pattern->mData.mLineSegmentAngles;
    isResampled = 0;
    b40 = 0;
    if (method == 0) {
        if (!ResampleStrokesNone(indices, &b40, maxPointCount, maxStrokeCount, strokes, 0, pattern->mData.mPoints)) {
            b40 = 0;
        }
    } else {
        if (normalizeSize > 0 && (method == 1 || method == 3) && threshold > 0) {
            threshold = threshold * extent / normalizeSize;
            if (threshold == 0) {
                threshold = 1;
            }
        }
        switch (method) {
            case 1:
                isResampled = ResampleStrokesByDistance(indices, &b40, maxPointCount, maxStrokeCount, strokes,
                                                        threshold, pattern->mData.mPoints);
                break;
            case 2:
                isResampled = ResampleStrokesByAngle(indices, &b40, maxPointCount, maxStrokeCount, strokes, threshold,
                                                     pattern->mData.mPoints);
                break;
            case 3:
                isResampled = ResampleStrokesBySplitting(indices, &b40, maxPointCount, maxStrokeCount, strokes,
                                                         threshold, pattern->mData.mPoints);
                break;
        }
        if (isResampled == 0) {
            b40 = 0;
        }
    }
    pointCount = 0;
    strokeCount = 0;
    if (b40 > 0) {
        b36.mX = -1;
        b36.mY = -1;
        sourcePoints = strokes->mPoints;
        destPoint = pattern->mData.mPoints;
        runLength = 0;
        if (normalizeSize > 0) {
            scale = (normalizeSize << 16) / (u32) (extent + 1);
            for (i = 0; i < b40; i++) {
                point = &sourcePoints[indices[i]];

                if (indices[i] == 0xffff || BuildInputPattern_inline(point)) {
                    if (runLength >= 2) {
                        destPoint->mX = b36.mX = -1;
                        destPoint->mY = b36.mY = -1;
                        destPoint++;
                        pointCount++;
                        strokeCount++;
                    } else {
                        for (j = 0; j < runLength; j++) {
                            destPoint--;
                            pointCount--;
                        }
                    }
                    runLength = 0;
                } else {
                    scaledX = (scale * (point->mX - originX)) >> 16;
                    scaledY = (scale * (point->mY - originY)) >> 16;

                    if (b36.mX != scaledX || b36.mY != scaledY) {
                        destPoint->mX = b36.mX = scaledX;
                        destPoint->mY = b36.mY = scaledY;
                        destPoint++;
                        pointCount++;
                        runLength++;
                    }
                }
            }
        } else {
            for (sampleIndex = 0; sampleIndex < b40; sampleIndex++) {
                unscaledPoint = &sourcePoints[indices[sampleIndex]];

                if (indices[sampleIndex] == 0xffff || BuildInputPattern_inline(unscaledPoint)) {
                    if (runLength >= 2) {
                        destPoint->mX = b36.mX = -1;
                        destPoint->mY = b36.mY = -1;
                        destPoint++;
                        pointCount++;
                        strokeCount++;
                    } else {
                        for (dropIndex = 0; dropIndex < runLength; dropIndex++) {
                            destPoint--;
                            pointCount--;
                        }
                    }
                    runLength = 0;
                } else {
                    if (b36.mX != unscaledPoint->mX || b36.mY != unscaledPoint->mY) {
                        *destPoint = b36 = *unscaledPoint;
                        destPoint++;
                        pointCount++;
                        runLength++;
                    }
                }
            }
        }
    }
    pattern->mData.mPointCount = pointCount;
    pattern->mData.mStrokeCount = strokeCount;
    if (pointCount == 0) {
        pattern->mNormalizeSize = normalizeSize > 0 ? normalizeSize : 1;
        return 0;
    }
    CalcPatternGeometry(&pattern->mData);
    if (normalizeSize > 0) {
        pattern->mNormalizeSize = normalizeSize;
    } else {
        pattern->mNormalizeSize = pattern->mData.mWholeBox.mX2 - pattern->mData.mWholeBox.mX1;
        if (pattern->mNormalizeSize < pattern->mData.mWholeBox.mY2 - pattern->mData.mWholeBox.mY1) {
            pattern->mNormalizeSize = pattern->mData.mWholeBox.mY2 - pattern->mData.mWholeBox.mY1;
        }
    }
    return 1;
}

void CalcPatternGeometry(struct PatternData *data) {
    s32 i;
    s32 pointCount;
    s32 strokeLength;
    struct StrokePoint *point;
    s32 segmentLength;
    s32 strokeIndex;
    s32 isStrokeStart;
    s32 strokeSize;
    u16 segmentAngle;
    struct BoundingBox b44;
    struct StrokePoint b40;

    data->mWholeLength = 0;
    data->mWholeBox.mX1 = 0x200;
    data->mWholeBox.mY1 = 0x200;
    data->mWholeBox.mX2 = -0x200;
    data->mWholeBox.mY2 = -0x200;
    pointCount = data->mPointCount;
    point = data->mPoints;
    if (pointCount >= 2 && point[1].mX != -1) {
        b40.mX = point[0].mX * 2 - point[1].mX;
        b40.mY = point[0].mY * 2 - point[1].mY;
    } else {
        b40 = *point;
    }
    strokeIndex = 0;
    isStrokeStart = 1;
    for (i = 0; i < pointCount; i++) {
        if (point->mX != -1) {
            if (isStrokeStart) {
                data->mStrokes[strokeIndex] = i;
                strokeLength = 0;
                strokeSize = 0;
                b44.mX1 = point->mX;
                b44.mY1 = point->mY;
                b44.mX2 = point->mX;
                b44.mY2 = point->mY;
                segmentLength = 0;
                segmentAngle = FX_Atan2Idx(point->mY - b40.mY, point->mX - b40.mX);
            } else {
                if (point->mX < b44.mX1) {
                    b44.mX1 = point->mX;
                }
                if (point->mX > b44.mX2) {
                    b44.mX2 = point->mX;
                }
                if (point->mY < b44.mY1) {
                    b44.mY1 = point->mY;
                }
                if (point->mY > b44.mY2) {
                    b44.mY2 = point->mY;
                }
                segmentLength = FX_Sqrt(
                    ((b40.mX - point->mX) * (b40.mX - point->mX) + (b40.mY - point->mY) * (b40.mY - point->mY)) << 12);
                if (segmentLength == 0) {
                    segmentLength = 1;
                }
                segmentAngle = FX_Atan2Idx(point->mY - b40.mY, point->mX - b40.mX);
            }
            strokeSize++;
            strokeLength += segmentLength;
            b40 = *point;
            isStrokeStart = 0;
        } else {
            if (strokeLength == 0) {
                strokeLength = 1;
            }
            data->mStrokeLengths[strokeIndex] = strokeLength;
            data->mStrokeSizes[strokeIndex] = strokeSize;
            if (i + 1 < pointCount) {
                segmentLength = FX_Sqrt(
                    ((b40.mX - point[1].mX) * (b40.mX - point[1].mX) + (b40.mY - point[1].mY) * (b40.mY - point[1].mY))
                    << 12);
                if (segmentLength == 0) {
                    segmentLength = 1;
                }
                segmentAngle = FX_Atan2Idx(point[1].mY - b40.mY, point[1].mX - b40.mX);
            } else {
                segmentLength = 0;
                if (i >= 2 && point[-2].mX == -1 && point[-1].mX == -1) {
                    segmentAngle = FX_Atan2Idx(point[-1].mY - point[-2].mY, point[-1].mX - point[-2].mX);
                } else {
                    segmentAngle = 0;
                }
            }
            data->mStrokeBoxes[strokeIndex] = b44;
            if (b44.mX1 < data->mWholeBox.mX1) {
                data->mWholeBox.mX1 = b44.mX1;
            }
            if (b44.mX2 > data->mWholeBox.mX2) {
                data->mWholeBox.mX2 = b44.mX2;
            }
            if (b44.mY1 < data->mWholeBox.mY1) {
                data->mWholeBox.mY1 = b44.mY1;
            }
            if (b44.mY2 > data->mWholeBox.mY2) {
                data->mWholeBox.mY2 = b44.mY2;
            }
            data->mWholeLength += strokeLength;
            strokeIndex++;
            isStrokeStart = 1;
        }
        data->mLineSegmentLengths[i] = segmentLength;
        data->mLineSegmentAngles[i] = segmentAngle;
        point++;
    }
    if (data->mWholeLength == 0) {
        data->mWholeLength = 1;
    }
    {
        s32 lengthSum;
        s32 strokeLengthSum;
        s32 prevSegmentRatio;
        s32 prevStrokeRatio;
        struct StrokePoint *ratioPoint;
        s32 ratioStroke;
        s32 isFirstPoint;

        ratioStroke = 0;
        ratioPoint = data->mPoints;
        strokeLengthSum = 0;
        lengthSum = 0;
        prevStrokeRatio = 0;
        prevSegmentRatio = 0;
        isFirstPoint = 1;
        for (i = 0; i < pointCount; i++) {
            s16 ratio;

            lengthSum += data->mLineSegmentLengths[i];
            ratio = FX_Div(lengthSum, data->mStrokeLengths[ratioStroke]);
            data->mLineSegmentRatios[i] = ratio - prevSegmentRatio;
            prevSegmentRatio = ratio;
            if (ratioPoint->mX != -1) {
                if (isFirstPoint) {
                    strokeLengthSum += data->mStrokeLengths[ratioStroke];
                    ratio = FX_Div(strokeLengthSum, data->mWholeLength);
                    data->mStrokeRatios[ratioStroke] = ratio - prevStrokeRatio;
                    prevStrokeRatio = ratio;
                    isFirstPoint = 0;
                }
            } else {
                isFirstPoint = 1;
                ratioStroke++;
            }
            ratioPoint++;
        }
    }
}

void SetStrokeListFromPattern(struct StrokePointList *strokes, struct InputPattern *pattern) {
    strokes->mCount = pattern->mData.mPointCount;
    strokes->mCapacity = pattern->mData.mPointCount;
    strokes->mPoints = pattern->mData.mPoints;
}

s32 GetRecognitionWorkBufferSize(s32 maxPointCount, s32 maxStrokeCount, struct PrototypePatternSet *patternSet,
                                 s32 unused) {
    return 1;
}
