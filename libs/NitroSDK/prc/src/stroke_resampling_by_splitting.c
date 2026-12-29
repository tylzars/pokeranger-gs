#include "stroke_resampling_by_splitting.h"
#include "pattern_database_and_input_init.h"

s32 ResampleStrokesBySplitting(u16 *indices, s32 *countPtr, s32 maxPointCount, s32 maxStrokeCount,
                               struct StrokePointList *strokeList, s32 threshold, void *workBuffer) {
    s32 count;
    s32 read;
    s32 write;
    s32 strokes;
    s32 resultCount;
    s32 size;
    u16 *starts;
    u16 *ends;
    s32 limit;
    struct StrokePoint *points;
    u16 cur;
    s32 i;
    s32 j;

    limit = threshold * threshold;
    cur = 0;
    points = strokeList->mPoints;
    starts = workBuffer;
    size = strokeList->mCount;
    strokes = 0;
    resultCount = 0;
    ends = starts + maxPointCount;
    while (TRUE) {
        u16 first;
        u16 last;

        if (resultCount + 3 > maxPointCount || strokes > maxStrokeCount) {
            break;
        }
        while (cur < size && points[cur].mX == -1) {
            cur++;
        }
        first = cur;
        if (cur >= size) {
            break;
        }
        while (cur < size && points[cur].mX != -1) {
            cur++;
        }
        if (cur < size) {
            indices[resultCount] = cur;
            resultCount++;
        } else {
            indices[resultCount] = 0xffff;
            resultCount++;
        }
        last = cur - 1;
        indices[resultCount] = first;
        indices[resultCount + 1] = last;
        resultCount += 2;
        strokes++;
        if (resultCount >= maxPointCount) {
            break;
        }
        if (cur - first > 2) {
            read = 0;
            count = 1;
            write = 1;
            starts[0] = first;
            ends[0] = last;
            do {
                s32 px;
                s32 py;
                s32 k;
                s32 max;
                u16 start;
                s32 startX;
                s32 startY;
                s32 endX;
                s32 endY;
                s32 dx;
                s32 dy;
                s32 lineOffset;
                u16 found;
                s32 x;
                s32 y;
                s32 distance;
                s32 end;

                start = starts[read];
                end = ends[read];

                read++;
                if (read >= maxPointCount) {
                    read = 0;
                }
                count--;
                if (end - start > 1) {
                    startX = points[start].mX;
                    startY = points[start].mY;
                    endX = points[end].mX;
                    endY = points[end].mY;
                    dx = endX - startX;
                    dy = endY - startY;
                    lineOffset = -(startX * endY - endX * startY);
                    max = -1;
                    found = -1;
                    px = -1;
                    py = -1;
                    for (k = start + 1; k < end; k++) {
                        x = points[k].mX;
                        y = points[k].mY;

                        if (px != x || py != y) {
                            px = x;
                            py = y;
                            distance = lineOffset + (x * dy - y * dx);
                            if (distance < 0) {
                                distance = -distance;
                            }
                            if (max < distance) {
                                max = distance;
                                found = k;
                            }
                        }
                    }
                    if (max * max >= limit * (dx * dx + dy * dy)) {
                        indices[resultCount] = found;
                        resultCount++;
                        starts[write] = found;
                        ends[write] = end;
                        write++;
                        if (write >= maxPointCount) {
                            write = 0;
                        }
                        starts[write] = start;
                        ends[write] = found;
                        write++;
                        if (write >= maxPointCount) {
                            write = 0;
                        }
                        count += 2;
                        if (resultCount >= maxPointCount) {
                            break;
                        }
                    }
                }
            } while (count > 0);
        }
    }
    *countPtr = resultCount;
    for (i = 0; i < resultCount - 1; i++) {
        for (j = i + 1; j < resultCount; j++) {
            if (indices[i] > indices[j]) {
                u16 swapped = indices[i];
                indices[i] = indices[j];
                indices[j] = swapped;
            }
        }
    }
    return *countPtr > 0;
}
