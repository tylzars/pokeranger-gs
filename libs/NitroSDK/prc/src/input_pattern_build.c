#include "input_pattern_build.h"
#include "fixed_divide_and_inverse.h"
#include "pattern_database_and_input_init.h"
#include "stroke_pattern_recognition.h"
#include "stroke_resampling_by_splitting.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"

static inline BOOL IsStrokeEndMarker(const struct StrokePoint *point) {
    return point->mX == -1;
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
    s32 sampleCount;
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
    struct StrokePoint lastPoint;
    s32 runLength;

    if (!param) {
        normalizeSize = 0;
        method = STROKE_RESAMPLE_BY_SPLITTING;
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
            if (!IsStrokeEndMarker(scanPoint)) {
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
    sampleCount = 0;
    if (method == STROKE_RESAMPLE_NONE) {
        if (!ResampleStrokesNone(indices, &sampleCount, maxPointCount, maxStrokeCount, strokes, 0,
                                 pattern->mData.mPoints)) {
            sampleCount = 0;
        }
    } else {
        if (normalizeSize > 0 && (method == STROKE_RESAMPLE_BY_DISTANCE || method == STROKE_RESAMPLE_BY_SPLITTING) &&
            threshold > 0) {
            threshold = threshold * extent / normalizeSize;
            if (threshold == 0) {
                threshold = 1;
            }
        }
        switch (method) {
            case STROKE_RESAMPLE_BY_DISTANCE:
                isResampled = ResampleStrokesByDistance(indices, &sampleCount, maxPointCount, maxStrokeCount, strokes,
                                                        threshold, pattern->mData.mPoints);
                break;
            case STROKE_RESAMPLE_BY_ANGLE:
                isResampled = ResampleStrokesByAngle(indices, &sampleCount, maxPointCount, maxStrokeCount, strokes,
                                                     threshold, pattern->mData.mPoints);
                break;
            case STROKE_RESAMPLE_BY_SPLITTING:
                isResampled = ResampleStrokesBySplitting(indices, &sampleCount, maxPointCount, maxStrokeCount, strokes,
                                                         threshold, pattern->mData.mPoints);
                break;
        }
        if (isResampled == 0) {
            sampleCount = 0;
        }
    }
    pointCount = 0;
    strokeCount = 0;
    if (sampleCount > 0) {
        lastPoint.mX = -1;
        lastPoint.mY = -1;
        sourcePoints = strokes->mPoints;
        destPoint = pattern->mData.mPoints;
        runLength = 0;
        if (normalizeSize > 0) {
            scale = (normalizeSize << 16) / (u32) (extent + 1);
            for (i = 0; i < sampleCount; i++) {
                point = &sourcePoints[indices[i]];

                if (indices[i] == 0xffff || IsStrokeEndMarker(point)) {
                    if (runLength >= 2) {
                        destPoint->mX = lastPoint.mX = -1;
                        destPoint->mY = lastPoint.mY = -1;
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

                    if (lastPoint.mX != scaledX || lastPoint.mY != scaledY) {
                        destPoint->mX = lastPoint.mX = scaledX;
                        destPoint->mY = lastPoint.mY = scaledY;
                        destPoint++;
                        pointCount++;
                        runLength++;
                    }
                }
            }
        } else {
            for (sampleIndex = 0; sampleIndex < sampleCount; sampleIndex++) {
                unscaledPoint = &sourcePoints[indices[sampleIndex]];

                if (indices[sampleIndex] == 0xffff || IsStrokeEndMarker(unscaledPoint)) {
                    if (runLength >= 2) {
                        destPoint->mX = lastPoint.mX = -1;
                        destPoint->mY = lastPoint.mY = -1;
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
                    if (lastPoint.mX != unscaledPoint->mX || lastPoint.mY != unscaledPoint->mY) {
                        *destPoint = lastPoint = *unscaledPoint;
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
    struct BoundingBox strokeBox;
    struct StrokePoint previousPoint;

    data->mWholeLength = 0;
    data->mWholeBox.mX1 = 0x200;
    data->mWholeBox.mY1 = 0x200;
    data->mWholeBox.mX2 = -0x200;
    data->mWholeBox.mY2 = -0x200;
    pointCount = data->mPointCount;
    point = data->mPoints;
    if (pointCount >= 2 && point[1].mX != -1) {
        previousPoint.mX = point[0].mX * 2 - point[1].mX;
        previousPoint.mY = point[0].mY * 2 - point[1].mY;
    } else {
        previousPoint = *point;
    }
    strokeIndex = 0;
    isStrokeStart = 1;
    for (i = 0; i < pointCount; i++) {
        if (point->mX != -1) {
            if (isStrokeStart) {
                data->mStrokes[strokeIndex] = i;
                strokeLength = 0;
                strokeSize = 0;
                strokeBox.mX1 = point->mX;
                strokeBox.mY1 = point->mY;
                strokeBox.mX2 = point->mX;
                strokeBox.mY2 = point->mY;
                segmentLength = 0;
                segmentAngle = FX_Atan2Idx(point->mY - previousPoint.mY, point->mX - previousPoint.mX);
            } else {
                if (point->mX < strokeBox.mX1) {
                    strokeBox.mX1 = point->mX;
                }
                if (point->mX > strokeBox.mX2) {
                    strokeBox.mX2 = point->mX;
                }
                if (point->mY < strokeBox.mY1) {
                    strokeBox.mY1 = point->mY;
                }
                if (point->mY > strokeBox.mY2) {
                    strokeBox.mY2 = point->mY;
                }
                segmentLength = FX_Sqrt(((previousPoint.mX - point->mX) * (previousPoint.mX - point->mX) +
                                         (previousPoint.mY - point->mY) * (previousPoint.mY - point->mY))
                                        << 12);
                if (segmentLength == 0) {
                    segmentLength = 1;
                }
                segmentAngle = FX_Atan2Idx(point->mY - previousPoint.mY, point->mX - previousPoint.mX);
            }
            strokeSize++;
            strokeLength += segmentLength;
            previousPoint = *point;
            isStrokeStart = 0;
        } else {
            if (strokeLength == 0) {
                strokeLength = 1;
            }
            data->mStrokeLengths[strokeIndex] = strokeLength;
            data->mStrokeSizes[strokeIndex] = strokeSize;
            if (i + 1 < pointCount) {
                segmentLength = FX_Sqrt(((previousPoint.mX - point[1].mX) * (previousPoint.mX - point[1].mX) +
                                         (previousPoint.mY - point[1].mY) * (previousPoint.mY - point[1].mY))
                                        << 12);
                if (segmentLength == 0) {
                    segmentLength = 1;
                }
                segmentAngle = FX_Atan2Idx(point[1].mY - previousPoint.mY, point[1].mX - previousPoint.mX);
            } else {
                segmentLength = 0;
                if (i >= 2 && point[-2].mX == -1 && point[-1].mX == -1) {
                    segmentAngle = FX_Atan2Idx(point[-1].mY - point[-2].mY, point[-1].mX - point[-2].mX);
                } else {
                    segmentAngle = 0;
                }
            }
            data->mStrokeBoxes[strokeIndex] = strokeBox;
            if (strokeBox.mX1 < data->mWholeBox.mX1) {
                data->mWholeBox.mX1 = strokeBox.mX1;
            }
            if (strokeBox.mX2 > data->mWholeBox.mX2) {
                data->mWholeBox.mX2 = strokeBox.mX2;
            }
            if (strokeBox.mY1 < data->mWholeBox.mY1) {
                data->mWholeBox.mY1 = strokeBox.mY1;
            }
            if (strokeBox.mY2 > data->mWholeBox.mY2) {
                data->mWholeBox.mY2 = strokeBox.mY2;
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
