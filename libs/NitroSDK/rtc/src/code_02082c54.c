#include "code_02082c54.h"
#include "code_02081290.h"

s32 func_02082c54(struct Unk02082c54Z *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a4, s32 a5,
                  struct Unk02082c54W *a6) {
    s32 count;
    s32 read;
    s32 write;
    s32 strokes;
    s32 n;
    s32 size;
    u16 *starts;
    u16 *ends;
    s32 limit;
    struct Unk02082c54B *points;
    u16 cur;
    s32 i;
    s32 j;

    limit = a5 * a5;
    cur = 0;
    points = a4->mUnk_00;
    starts = (u16 *) a6;
    size = a4->mUnk_04;
    strokes = 0;
    n = 0;
    ends = (u16 *) a6 + a2;
    while (TRUE) {
        u16 first;
        u16 last;

        if (n + 3 > a2 || strokes > a3) {
            break;
        }
        while (cur < size && points[cur].mUnk_00 == -1) {
            cur++;
        }
        first = cur;
        if (cur >= size) {
            break;
        }
        while (cur < size && points[cur].mUnk_00 != -1) {
            cur++;
        }
        if (cur < size) {
            a0->mUnk_00[n] = cur;
            n++;
        } else {
            a0->mUnk_00[n] = 0xffff;
            n++;
        }
        last = cur - 1;
        a0->mUnk_00[n] = first;
        a0->mUnk_00[n + 1] = last;
        n += 2;
        strokes++;
        if (n >= a2) {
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
                if (read >= a2) {
                    read = 0;
                }
                count--;
                if (end - start > 1) {
                    x0 = points[start].mUnk_00;
                    y0 = points[start].mUnk_02;
                    x1 = points[end].mUnk_00;
                    y1 = points[end].mUnk_02;
                    dx = x1 - x0;
                    dy = y1 - y0;
                    c = -(x0 * y1 - x1 * y0);
                    max = -1;
                    found = -1;
                    px = -1;
                    py = -1;
                    for (k = start + 1; k < end; k++) {
                        x = points[k].mUnk_00;
                        y = points[k].mUnk_02;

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
                        a0->mUnk_00[n] = found;
                        n++;
                        starts[write] = found;
                        ends[write] = end;
                        write++;
                        if (write >= a2) {
                            write = 0;
                        }
                        starts[write] = start;
                        ends[write] = found;
                        write++;
                        if (write >= a2) {
                            write = 0;
                        }
                        count += 2;
                        if (n >= a2) {
                            break;
                        }
                    }
                }
            } while (count > 0);
        }
    }
    *a1 = n;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (a0->mUnk_00[i] > a0->mUnk_00[j]) {
                u16 t = a0->mUnk_00[i];
                a0->mUnk_00[i] = a0->mUnk_00[j];
                a0->mUnk_00[j] = t;
            }
        }
    }
    return *a1 > 0;
}
