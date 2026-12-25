#include "types.h"
#include "main/code_0200148c.h"
#include "main/code_0200191c.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "main/code_02016094.h"
#include "main/code_0200910c.h"
#include "main/code_02016d6c.h"

struct Unkov018_020d190cZ {
    /* 00 */ s32 mUnk_00[4];
};

struct E190c {
    s32 a;
    s32 b;
};
struct T190c {
    E190c m[8][2];
};
// non-matching: size, frame
void func_ov018_020d190c(void *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v4;

    v1 = *(s32 *) ((u8 *) a0 + 0x18);
    T190c t = {190, 31, 219, 31, 190, 47,  219, 47,  190, 63,  219, 63,  190, 79,  219, 79,
               190, 95, 219, 95, 190, 111, 219, 111, 190, 127, 219, 127, 29,  146, 141, 146};
    if (v1 != a2) {
        if (v1 >= 0 && v1 < 7) {
            func_02016900((struct Unk02016900 *) ((s32) a0 + 0x30), 0, v1 + 0xd);
            func_02016750((struct Unk02016750 *) ((s32) a0 + 0x30), 0, v1 + 0x48,
                          (void *) ((s32) func_0200918c((void *) *(s32 *) ((u8 *) a0 + 0x23bc),
                                                        (struct Unk02026704Y *) 0x10000e7, v1 + 2)),
                          2, 1, 0xb, 0, 0);
            func_02016900((struct Unk02016900 *) ((s32) a0 + 0x30), 1, v1);
            func_02016750((struct Unk02016750 *) ((s32) a0 + 0x30), 1, v1 + 0x2c,
                          (void *) ((s32) func_0200918c((void *) *(s32 *) ((u8 *) a0 + 0x23bc),
                                                        (struct Unk02026704Y *) 0x10000e7, v1 + 0x16)),
                          5, 1, 1, 0, 0);
        }
        if (a2 < 7) {
            func_02016900((struct Unk02016900 *) ((s32) a0 + 0x30), 0, (s32) a2 + 6);
            func_02016750((struct Unk02016750 *) ((s32) a0 + 0x30), 0, (s32) a2 + 0x48,
                          (void *) ((s32) func_0200918c((void *) *(s32 *) ((u8 *) a0 + 0x23bc),
                                                        (struct Unk02026704Y *) 0x10000e7, (s32) a2 + 2)),
                          2, 1, 5, 0, 0);
            func_02016900((struct Unk02016900 *) ((s32) a0 + 0x30), 1, (s32) a2 + 7);
            func_02016750((struct Unk02016750 *) ((s32) a0 + 0x30), 1, (s32) a2 + 0x2c,
                          (void *) ((s32) func_0200918c((void *) *(s32 *) ((u8 *) a0 + 0x23bc),
                                                        (struct Unk02026704Y *) 0x10000e7, (s32) a2 + 0x16)),
                          5, 1, 5, 0, 0);
            func_02016c84((struct Unk02016c84Y *) ((s32) a0 + 0x30), 0, 0xf, 0);
        } else if (a2 < 7) {
            func_02016c84((struct Unk02016c84Y *) ((s32) a0 + 0x30), 0, 0xf, 0);
        } else {
            func_02016c84((struct Unk02016c84Y *) ((s32) a0 + 0x30), 0, 0xf, 1);
        }
    } else if (a2 < 7) {
        func_02016c84((struct Unk02016c84Y *) ((s32) a0 + 0x30), 0, 0xf, 0);
    } else {
        func_02016c84((struct Unk02016c84Y *) ((s32) a0 + 0x30), 0, 0xf, 1);
    }
    func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 0x30), 0, 0xf, t.m[a2][a1].a, t.m[a2][a1].b);
    *(s32 *) ((u8 *) a0 + 0x14) = a1;
    *(s32 *) ((u8 *) a0 + 0x18) = a2;
    func_02016878((struct Unk02016750 *) ((s32) a0 + 0x30), 0, 0x52, 0);
    v4 = *(s32 *) ((u8 *) a0 + 0x18);
    if (v4 < 7) {
        func_02016750((struct Unk02016750 *) ((s32) a0 + 0x30), 0, 0x52,
                      (void *) ((s32) func_0200918c((void *) *(s32 *) ((u8 *) a0 + 0x23bc),
                                                    (struct Unk02026704Y *) 0x10000e7, v4 + 0xb)),
                      2, 5, 0xb, 0, 0);
        return;
    }
    func_02016750(
        (struct Unk02016750 *) ((s32) a0 + 0x30), 0, 0x52,
        (void *) ((s32) func_0200918c((void *) *(s32 *) ((u8 *) a0 + 0x23bc), (struct Unk02026704Y *) 0x10000e7,
                                      v4 + 0xb + *(s32 *) ((u8 *) a0 + 0x14))),
        2, 5, 0xb, 0, 0);
}

struct Unkov018_020d1be0A {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov018_020d1be0B {
    struct Unkov018_020d1be0A mUnk_00[7];
};

struct Unkov018_020d1be0 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x8];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ u8 pad_2c[0x238c];
    /* 23b8 */ class UnkStruct_020b617c *mUnk_23b8;
};

static inline BOOL func_ov018_020d1be0_inline(const struct Unkov018_020d1be0A *a0, s32 x, s32 y) {
    if (x >= a0->mUnk_00 && x < a0->mUnk_00 + a0->mUnk_08 && y >= a0->mUnk_04 && y < a0->mUnk_04 + a0->mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

// non-matching: regs, sched
s32 func_ov018_020d1be0(struct Unkov018_020d1be0 *a0) {
    UnkStruct_020aa0f4 *k = &data_020aa0f4;
    struct Unk02001d9c *t = (struct Unk02001d9c *) func_02001d9c((s32) &data_020aa19c);

    s32 v1 = -1;
    s32 v2 = -1;

    if (k->func_ov016_020d0b0c_inline(0x40) || k->func_ov016_020d0b0c_inline2(0x40)) {
        if (a0->mUnk_18 > 0) {
            if (a0->mUnk_24 == 0 && a0->mUnk_18 == 7) {
                v1 = a0->mUnk_14;
                v2 = 2;
            } else {
                v1 = a0->mUnk_14;
                v2 = a0->mUnk_18 - 1;
            }
            if (a0->mUnk_18 == 7) {
                v1 = 0;
            }
        }
    } else if (k->func_ov016_020d0b0c_inline(0x80) || k->func_ov016_020d0b0c_inline2(0x80)) {
        if (a0->mUnk_18 < 7) {
            if (a0->mUnk_24 == 0 && a0->mUnk_18 == 2) {
                v1 = a0->mUnk_14;
                v2 = 7;
            } else {
                v2 = a0->mUnk_18 + 1;
                v1 = a0->mUnk_14;
            }
            if (v2 == 7) {
                if (a0->mUnk_28 == 1) {
                    v1 = 1;
                } else {
                    v1 = -1;
                    v2 = v1;
                }
            }
        }
    } else if (k->func_ov016_020d0b0c_inline(0x20) || k->func_ov016_020d0b0c_inline2(0x20)) {
        if (a0->mUnk_14 == 1) {
            v2 = a0->mUnk_18;
            v1 = 0;
        }
    } else if (k->func_ov016_020d0b0c_inline(0x10) || k->func_ov016_020d0b0c_inline2(0x10)) {
        if (a0->mUnk_14 == 0) {
            v2 = a0->mUnk_18;
            v1 = 1;
        }
    } else if (t->mUnk_0c) {
        struct Unkov018_020d1be0B b0 = {8,   32, 176, 16, 8,   48, 176, 16,  8,   64, 176, 16,  8,   80,
                                        176, 16, 8,   96, 176, 16, 8,   112, 176, 16, 8,   128, 176, 16};
        s32 n = 7;
        if (a0->mUnk_24 == 0) {
            n = 3;
        }
        s32 i;
        s32 x = t->mUnk_04;
        s32 y = t->mUnk_06;

        for (i = 0; i < n; i++) {
            if (func_ov018_020d1be0_inline(&b0.mUnk_00[i], x, y)) {
                if (i != a0->mUnk_18) {
                    v1 = a0->mUnk_18 == 7 ? 0 : a0->mUnk_14;
                    v2 = i;
                }
                break;
            }
        }
    }
    if (v1 < 0 || v2 < 0) {
        return 0;
    }
    a0->mUnk_23b8->func_0202208c(0xf2);
    func_ov018_020d190c(a0, v1, v2);
    return 1;
}
