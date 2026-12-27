#include "code_02082c54.h"
#include "code_02081290.h"

s32 ResampleStrokesBySplitting(u16 *indices, s32 *countPtr, s32 maxPointCount, s32 maxStrokeCount,
                               struct StrokePointList *strokeList, s32 threshold, void *workBuffer) {
    s32 count;
    s32 read;
    s32 write;
    s32 strokes;
    s32 n;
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
    n = 0;
    ends = starts + maxPointCount;
    while (TRUE) {
        u16 first;
        u16 last;

        if (n + 3 > maxPointCount || strokes > maxStrokeCount) {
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
            indices[n] = cur;
            n++;
        } else {
            indices[n] = 0xffff;
            n++;
        }
        last = cur - 1;
        indices[n] = first;
        indices[n + 1] = last;
        n += 2;
        strokes++;
        if (n >= maxPointCount) {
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
                s32 x0;
                s32 y0;
                s32 x1;
                s32 y1;
                s32 dx;
                s32 dy;
                s32 c;
                u16 found;
                s32 x;
                s32 y;
                s32 d;
                s32 end;

                start = starts[read];
                end = ends[read];

                read++;
                if (read >= maxPointCount) {
                    read = 0;
                }
                count--;
                if (end - start > 1) {
                    x0 = points[start].mX;
                    y0 = points[start].mY;
                    x1 = points[end].mX;
                    y1 = points[end].mY;
                    dx = x1 - x0;
                    dy = y1 - y0;
                    c = -(x0 * y1 - x1 * y0);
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
                            d = c + (x * dy - y * dx);
                            if (d < 0) {
                                d = -d;
                            }
                            if (max < d) {
                                max = d;
                                found = k;
                            }
                        }
                    }
                    if (max * max >= limit * (dx * dx + dy * dy)) {
                        indices[n] = found;
                        n++;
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
                        if (n >= maxPointCount) {
                            break;
                        }
                    }
                }
            } while (count > 0);
        }
    }
    *countPtr = n;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (indices[i] > indices[j]) {
                u16 t = indices[i];
                indices[i] = indices[j];
                indices[j] = t;
            }
        }
    }
    return *countPtr > 0;
}
