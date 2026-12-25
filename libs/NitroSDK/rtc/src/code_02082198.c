#include "code_02082198.h"
#include "code_02081290.h"
#include "code_02081844.h"

s32 FX_Atan2Idx();

s32 func_02082198(struct Unk02081684 **a0, s32 *a1, s32 a2, s32 a3, struct Unk02081684B *a4, struct Unk02082198B *a5,
                  s32 a6) {
    struct Unk02081684 *v8;
    s32 v10;
    s32 v16;
    s32 v17;
    s16 *v22;
    s16 v18;
    s32 v1;
    s32 v11;
    struct Unk02081684B *v7;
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
    struct Unk02081684 *v26;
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
    v7 = a5->mUnk_00;
    for (v28 = 0; v28 < a5->mUnk_04; v28++) {
        v8 = v7->mUnk_34;
        if (v8->mUnk_00 != 0 && (v8->mUnk_04 & a6)) {
            if (a4->mUnk_00 == v7->mUnk_00) {
                v5 = v2;
                v6 = 0;
                if (v8->mUnk_0a != 0) {
                    if (v8->mUnk_0a < v6 - 0x1000) {
                        v5 = v2 >> 1;
                    } else if (v8->mUnk_0a < 0) {
                        v5 = MUL_FIXED12_ROUNDED(v2, v8->mUnk_0a / 2 + 0x1000);
                    } else if (v8->mUnk_0a >= 0x800) {
                        v5 = 0x8000000;
                    } else {
                        v5 = MUL_FIXED12_ROUNDED(v2, v8->mUnk_0a * 2 + 0x1000);
                    }
                }
                for (j = 0; j < a4->mUnk_00; j++) {
                    v9 = v7->mUnk_08[j];
                    v10 = a4->mUnk_08[j];
                    v11 = v7->mUnk_0c[j];
                    v12 = a4->mUnk_0c[j];
                    v13 = 0;
                    v20 = &v7->mUnk_18[v9];
                    v21 = &a4->mUnk_18[v10];
                    v22 = (s16 *) &v7->mUnk_14[v9];
                    v23 = (s16 *) &a4->mUnk_14[v10];
                    v14 = ((s16 *) v7->mUnk_20)[j];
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
                if (v8->mUnk_0a != 0) {
                    v6 = MUL_FIXED12_ROUNDED(v6, 0x1000 - v8->mUnk_0a);
                }
            _02082198_1:
                v1++;
                if (a1[a2 - 1] > v6) {
                    a1[a2 - 1] = v6;
                    a0[a2 - 1] = v7->mUnk_34;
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

s32 func_02082678(u16 *a0, s32 *a1, s32 a2, struct Unk02082678Z **a3) {
    s32 v1;
    struct Unk02082678Z *v2;

    v1 = *a1;
    v2 = *a3;
    if (v1 < 2) {
        *a1 = 0;
        return 0;
    }
    if (v2[a0[v1 - 1]].mUnk_00 != -1) {
        if (v2[a0[v1 - 2]].mUnk_00 != -1) {
            if (v1 < a2) {
                a0[v1] = 0xffff;
                v1++;
            } else if (v1 >= 3 && v2[a0[v1 - 3]].mUnk_00 != -1) {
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

struct Unk02082730Z {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unk02082730Y {
    /* 00 */ struct Unk02082730Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02082730(u16 *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a7, s32 a5, struct Unk02081844C *a6) {
    struct Unk02082730Y *a4 = (struct Unk02082730Y *) a7;
    s32 v1;
    u16 i;

    v1 = a4->mUnk_04 > a2 ? a2 : a4->mUnk_04;
    if (v1 < 2) {
        *a1 = 0;
    } else {
        for (i = 0; i < v1; i++) {
            a0[i] = i;
        }
        *a1 = i;
        if (a4->mUnk_00[v1 - 1].mUnk_00 != -1) {
            func_02082678((u16 *) a0, (s32 *) a1, a2, (struct Unk02082678Z **) a4);
        }
    }
    return *a1 > 0;
}

static inline BOOL func_020827bc_inline(const struct Unk02082c54B *a0) {
    return a0->mUnk_00 == -1;
}

static inline s32 func_020827bc_inline2(s32 v) {
    if (v < 0) {
        v = -v;
    }
    return v;
}

s32 func_020827bc(u16 *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a4, s32 a5, struct Unk02081844C *a6) {
    s32 n;
    s32 penUps;
    s32 i;
    struct Unk02082c54B *point;
    BOOL isNew;
    s32 length;
    s32 count;
    struct Unk02082c54B prev;

    n = 0;
    penUps = 0;
    point = a4->mUnk_00;
    count = a4->mUnk_04;
    i = 0;
    isNew = 1;
    while (i < count && n < a2) {
        if (!func_020827bc_inline(point)) {
            if (isNew) {
                a0[n] = i;
                n++;
                length = 0;
                isNew = 0;
            } else {
                s32 dy = func_020827bc_inline2(point->mUnk_02 - prev.mUnk_02);
                s32 dx = func_020827bc_inline2(point->mUnk_00 - prev.mUnk_00);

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
        func_02082678(a0, a1, a2, (struct Unk02082678Z **) a4);
    }
    return *a1 > 0;
}

static inline s32 func_02082964_inline(s32 v) {
    return v >= 0 ? v : -v;
}

static inline s32 func_02082964_inline2(s32 x0, s32 y0, s32 x1, s32 y1) {
    return func_02082964_inline(x1 - x0) + func_02082964_inline(y1 - y0);
}

// non-matching: frame, regs, order
s32 func_02082964(u16 *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a4, s32 a5, struct Unk02081844C *a6) {
    s32 n;
    s32 i;
    s32 count;
    struct Unk02082c54B *point;
    BOOL isNew;
    s32 angle;
    s32 penUps;
    BOOL isFirst;
    struct Unk02082c54B prev;

    n = 0;
    count = a4->mUnk_04;
    point = a4->mUnk_00;
    penUps = 0;
    i = 0;
    isNew = 1;
    while (i < count && n < a2) {
        if (!func_020827bc_inline(point)) {
            if (isNew) {
                a0[n] = i;
                n++;
                prev = *point;
                isNew = 0;
                isFirst = 1;
                if (i + 1 < count) {
                    angle =
                        FX_Atan2Idx(point[1].mUnk_02 - point->mUnk_02 << 0xc, point[1].mUnk_00 - point->mUnk_00 << 0xc);
                }
            } else {
                s16 x0 = prev.mUnk_00;
                s32 y0 = prev.mUnk_02;

                if (func_02082964_inline2(x0, y0, point->mUnk_00, point->mUnk_02) >= 6) {
                    if (isFirst) {
                        if (i + 1 < count && !func_020827bc_inline(&point[1])) {
                            s16 turn = angle - FX_Atan2Idx(point[1].mUnk_02 - point->mUnk_02 << 0xc,
                                                           point[1].mUnk_00 - point->mUnk_00 << 0xc);
                            if (func_020827bc_inline2(turn) >= a5) {
                                angle = FX_Atan2Idx(point->mUnk_02 - y0 << 0xc, point->mUnk_00 - x0 << 0xc);
                                a0[n] = i;
                                n++;
                            }
                        }
                        isFirst = 0;
                    } else {
                        s32 next = FX_Atan2Idx(point->mUnk_02 - y0 << 0xc, point->mUnk_00 - x0 << 0xc);
                        s16 turn = angle - next;
                        if (func_020827bc_inline2(turn) >= a5) {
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
        func_02082678(a0, a1, a2, (struct Unk02082678Z **) a4);
    }
    return *a1 > 0;
}
