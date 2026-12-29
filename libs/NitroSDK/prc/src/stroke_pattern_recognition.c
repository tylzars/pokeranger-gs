#include "stroke_pattern_recognition.h"
#include "pattern_database_and_input_init.h"
#include "input_pattern_build.h"
#include "fixed_arctangent.h"

s32 RecognizeStrokePattern(struct PrototypeEntry **entries, s32 *scores, s32 resultCount, void *workBuffer,
                           struct PatternData *input, struct PrototypePatternSet *patternSet, s32 kindMask,
                           s32 unused) {
    struct PrototypeEntry *entry;
    s32 inputStart;
    s32 patternSegment;
    s32 inputSegment;
    s16 *patternRatios;
    s16 patternRatio;
    s32 comparedCount;
    s32 patternSize;
    struct PrototypePattern *pattern;
    s32 patternIndex;
    s32 patternStart;
    s16 *inputRatios;
    s32 score;
    s32 j;
    s32 distance;
    s32 i;
    s16 inputRatio;
    s32 limit;
    s32 swapScore;
    s32 angleDiff;
    struct PrototypeEntry *swapEntry;
    s32 inputSize;
    u16 *patternAngles;
    u16 *inputAngles;
    s32 angleSum;
    s32 strokeLimit;
    s32 k;
    s16 strokeRatio;
    s32 stepCount;

    for (i = 0; i < resultCount; i++) {
        entries[i] = NULL;
        scores[i] = 0x8000000;
    }
    comparedCount = 0;
    score = 0x1000;
    score *= 0x8000;
    pattern = patternSet->mPatterns;
    for (patternIndex = 0; patternIndex < patternSet->mPatternCount; patternIndex++) {
        entry = pattern->mEntry;
        if (entry->mEnabled != 0 && (entry->mKind & kindMask)) {
            if (input->mStrokeCount == pattern->mData.mStrokeCount) {
                limit = score;
                distance = 0;
                if (entry->mCorrection != 0) {
                    if (entry->mCorrection < distance - 0x1000) {
                        limit = score >> 1;
                    } else if (entry->mCorrection < 0) {
                        limit = MUL_FIXED12_ROUNDED(score, entry->mCorrection / 2 + 0x1000);
                    } else if (entry->mCorrection >= 0x800) {
                        limit = 0x8000000;
                    } else {
                        limit = MUL_FIXED12_ROUNDED(score, entry->mCorrection * 2 + 0x1000);
                    }
                }
                for (j = 0; j < input->mStrokeCount; j++) {
                    patternStart = pattern->mData.mStrokes[j];
                    inputStart = input->mStrokes[j];
                    patternSize = pattern->mData.mStrokeSizes[j];
                    inputSize = input->mStrokeSizes[j];
                    angleSum = 0;
                    patternAngles = &pattern->mData.mLineSegmentAngles[patternStart];
                    inputAngles = &input->mLineSegmentAngles[inputStart];
                    patternRatios = &pattern->mData.mLineSegmentRatios[patternStart];
                    inputRatios = &input->mLineSegmentRatios[inputStart];
                    strokeRatio = pattern->mData.mStrokeRatios[j];
                    if (strokeRatio == 0x1000) {
                        strokeLimit = limit;
                    } else if (strokeRatio >= 0x800) {
                        strokeLimit = limit * 2;
                    } else if (strokeRatio >= 0x555) {
                        strokeLimit = limit * 3;
                    } else {
                        strokeLimit = 0x8000000;
                    }
                    stepCount = patternSize + inputSize - 3;
                    inputSegment = 1;
                    patternSegment = 1;
                    patternRatio = patternRatios[1];
                    inputRatio = inputRatios[1];
                    for (k = 0; k < stepCount; k++) {
                        angleDiff = (s16) (patternAngles[patternSegment] - inputAngles[inputSegment]);

                        if (angleDiff < 0) {
                            angleDiff = -angleDiff;
                        }
                        if (patternRatio <= inputRatio) {
                            angleSum += patternRatio * angleDiff;
                            patternSegment++;
                            inputRatio -= patternRatio;
                            patternRatio = patternRatios[patternSegment];
                        } else {
                            angleSum += inputRatio * angleDiff;
                            inputSegment++;
                            patternRatio -= inputRatio;
                            inputRatio = inputRatios[inputSegment];
                        }
                        if (angleSum > strokeLimit) {
                            distance = 0x8000000;
                            goto rankPattern;
                        }
                    }
                    distance += MUL_FIXED12_ROUNDED(angleSum, strokeRatio);
                }
                if (entry->mCorrection != 0) {
                    distance = MUL_FIXED12_ROUNDED(distance, 0x1000 - entry->mCorrection);
                }
            rankPattern:
                comparedCount++;
                if (scores[resultCount - 1] > distance) {
                    scores[resultCount - 1] = distance;
                    entries[resultCount - 1] = pattern->mEntry;
                    for (j = resultCount - 2; j >= 0; j--) {
                        if (scores[j] > scores[j + 1]) {
                            swapScore = scores[j];
                            scores[j] = scores[j + 1];
                            scores[j + 1] = swapScore;
                            swapEntry = entries[j];
                            entries[j] = entries[j + 1];
                            entries[j + 1] = swapEntry;
                        }
                    }
                    score = scores[resultCount - 1];
                }
            }
        }
        pattern++;
    }
    for (i = 0; i < resultCount; i++) {
        if (!entries[i]) {
            break;
        }
        score = 0x1000 - scores[i] / 0x8000;
        if (score < 0) {
            score = 0;
        }
        if (score >= 0x1000) {
            score = 0x1000;
        }
        scores[i] = score;
    }
    return comparedCount;
}

s32 TerminateResampledStrokes(u16 *indices, s32 *countPtr, s32 maxPointCount, struct StrokePoint **points) {
    s32 count;
    struct StrokePoint *pointArray;

    count = *countPtr;
    pointArray = *points;
    if (count < 2) {
        *countPtr = 0;
        return 0;
    }
    if (pointArray[indices[count - 1]].mX != -1) {
        if (pointArray[indices[count - 2]].mX != -1) {
            if (count < maxPointCount) {
                indices[count] = 0xffff;
                count++;
            } else if (count >= 3 && pointArray[indices[count - 3]].mX != -1) {
                indices[count - 1] = 0xffff;
            } else {
                count -= 2;
            }
        } else {
            count--;
        }
    }
    *countPtr = count;
    return 1;
}

s32 ResampleStrokesNone(u16 *indices, s32 *countPtr, s32 maxPointCount, s32 maxStrokeCount,
                        struct StrokePointList *strokes, s32 threshold, struct StrokePoint *destPoints) {
    s32 sourceCount;
    u16 i;

    sourceCount = strokes->mCount > maxPointCount ? maxPointCount : strokes->mCount;
    if (sourceCount < 2) {
        *countPtr = 0;
    } else {
        for (i = 0; i < sourceCount; i++) {
            indices[i] = i;
        }
        *countPtr = i;
        if (strokes->mPoints[sourceCount - 1].mX != -1) {
            TerminateResampledStrokes(indices, countPtr, maxPointCount, &strokes->mPoints);
        }
    }
    return *countPtr > 0;
}

static inline BOOL IsStrokeEndMarker(const struct StrokePoint *point) {
    return point->mX == -1;
}

static inline s32 AbsInt(s32 value) {
    if (value < 0) {
        value = -value;
    }
    return value;
}

s32 ResampleStrokesByDistance(u16 *indices, s32 *countPtr, s32 maxPointCount, s32 maxStrokeCount,
                              struct StrokePointList *strokes, s32 threshold, struct StrokePoint *destPoints) {
    s32 resultCount;
    s32 penUps;
    s32 i;
    struct StrokePoint *point;
    BOOL isNew;
    s32 length;
    s32 count;
    struct StrokePoint prev;

    resultCount = 0;
    penUps = 0;
    point = strokes->mPoints;
    count = strokes->mCount;
    i = 0;
    isNew = 1;
    while (i < count && resultCount < maxPointCount) {
        if (!IsStrokeEndMarker(point)) {
            if (isNew) {
                indices[resultCount] = i;
                resultCount++;
                length = 0;
                isNew = 0;
            } else {
                s32 dy = AbsInt(point->mY - prev.mY);
                s32 dx = AbsInt(point->mX - prev.mX);

                length += dx + dy;
                if (length >= threshold) {
                    indices[resultCount] = i;
                    resultCount++;
                    length = 0;
                }
            }
            prev = *point;
        } else if (!isNew) {
            if (i - 1 != indices[resultCount - 1]) {
                indices[resultCount] = i - 1;
                resultCount++;
                if (resultCount >= maxPointCount) {
                    break;
                }
            }
            indices[resultCount] = i;
            resultCount++;
            isNew = 1;
            penUps++;
            if (penUps >= maxStrokeCount) {
                i++;
                break;
            }
        }
        i++;
        point++;
    }
    *countPtr = resultCount;
    if (!isNew) {
        if (resultCount > 0 && i - 1 != indices[resultCount - 1] && resultCount < maxPointCount) {
            indices[*countPtr] = i - 1;
            (*countPtr)++;
        }
        TerminateResampledStrokes(indices, countPtr, maxPointCount, &strokes->mPoints);
    }
    return *countPtr > 0;
}

static inline s32 CalcAxisDistanceSum(struct StrokePoint *point, s32 x, s32 y) {
    return (point->mX - x >= 0 ? point->mX - x : -(point->mX - x)) +
           (point->mY - y >= 0 ? point->mY - y : -(point->mY - y));
}

s32 ResampleStrokesByAngle(u16 *indices, s32 *countPtr, s32 maxPointCount, s32 maxStrokeCount,
                           struct StrokePointList *strokes, s32 threshold, struct StrokePoint *destPoints) {
    s32 resultCount;
    s32 i;
    s32 count;
    struct StrokePoint *point;
    BOOL isNew;
    s32 angle;
    s32 penUps;
    BOOL isFirst;
    struct StrokePoint prev;

    resultCount = 0;
    count = strokes->mCount;
    point = strokes->mPoints;
    penUps = 0;
    i = 0;
    isNew = 1;
    while (i < count && resultCount < maxPointCount) {
        if (!IsStrokeEndMarker(point)) {
            if (isNew) {
                indices[resultCount] = i;
                resultCount++;
                prev = *point;
                isNew = 0;
                isFirst = 1;
                if (i + 1 < count) {
                    angle = FX_Atan2Idx(point[1].mY - point->mY << 0xc, point[1].mX - point->mX << 0xc);
                }
            } else {
                s16 prevX = prev.mX;
                s16 prevY = prev.mY;

                if (CalcAxisDistanceSum(point, prevX, prevY) >= 6) {
                    if (isFirst) {
                        if (i + 1 < count && !IsStrokeEndMarker(&point[1])) {
                            s16 turn =
                                angle - FX_Atan2Idx(point[1].mY - point->mY << 0xc, point[1].mX - point->mX << 0xc);
                            if (AbsInt(turn) >= threshold) {
                                angle = FX_Atan2Idx(point->mY - prevY << 0xc, point->mX - prevX << 0xc);
                                indices[resultCount] = i;
                                resultCount++;
                            }
                        }
                        isFirst = 0;
                    } else {
                        s32 next = FX_Atan2Idx(point->mY - prevY << 0xc, point->mX - prevX << 0xc);
                        s16 turn = angle - next;
                        if (AbsInt(turn) >= threshold) {
                            angle = next;
                            indices[resultCount] = i;
                            resultCount++;
                        }
                    }
                    prev = *point;
                }
            }
        } else if (!isNew) {
            if (i - 1 != indices[resultCount - 1]) {
                indices[resultCount] = i - 1;
                resultCount++;
                if (resultCount >= maxPointCount) {
                    break;
                }
            }
            indices[resultCount] = i;
            resultCount++;
            isNew = 1;
            penUps++;
            if (penUps >= maxStrokeCount) {
                i++;
                break;
            }
        }
        i++;
        point++;
    }
    *countPtr = resultCount;
    if (!isNew) {
        if (resultCount > 0 && i - 1 != indices[resultCount - 1] && resultCount < maxPointCount) {
            indices[*countPtr] = i - 1;
            (*countPtr)++;
        }
        TerminateResampledStrokes(indices, countPtr, maxPointCount, &strokes->mPoints);
    }
    return *countPtr > 0;
}
