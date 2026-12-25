#include "types.h"
#include "code_0206a700.h"

struct Unk0206a700Z {
    /* 00 */ u16 mUnk_00[4];
};

struct Unk0206a700Y {
    union {
        /* 00 */ u32 mUnk_00;
        struct {
            /* 00 */ u16 mUnk_00;
            /* 02 */ u16 mUnk_02;
        } mUnk_00b;
    };
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unk0206a700X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unk0206a700W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk0206a700X *mUnk_04;
};

struct Unk0206a700V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0206a700U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unk0206a700Z data_0209c9c0[];
extern struct Unk0206a700Z data_0209c9d8[];

static inline s32 func_0206a700_width(u32 a0) {
    s32 shape = (s32) (a0 & 0xc000) >> 14;
    s32 size = (a0 & 0xc0000000) >> 30;
    return data_0209c9d8[shape].mUnk_00[size];
}

static inline s32 func_0206a700_height(u32 a0) {
    s32 shape = (s32) (a0 & 0xc000) >> 14;
    s32 size = (a0 & 0xc0000000) >> 30;
    return data_0209c9c0[shape].mUnk_00[size];
}

static inline u32 func_0206a700_shape(const struct Unk0206a700Y *a0) {
    return a0->mUnk_00 & 0xc000c000;
}

static inline s32 func_0206a700_effect(const struct Unk0206a700Y *a0) {
    s32 v = a0->mUnk_00 & 0x300;
    if (v != 0x100 && v != 0x300) {
        v |= a0->mUnk_00 & 0x30000000;
    }
    return v;
}

static inline s16 func_0206a700_x(const struct Unk0206a700Y *a0) {
    s16 v = (a0->mUnk_00 & 0x1ff0000) >> 16;
    if (v > 0xff) {
        v |= 0xff00;
    }
    return v;
}

static inline s16 func_0206a700_y(const struct Unk0206a700Y *a0) {
    s16 v = a0->mUnk_00 & 0xff;
    if (v > 0x7f) {
        v |= 0xff00;
    }
    return v;
}

static inline void func_0206a700_mul(const struct Unk0206a700V *a0, const struct Unk0206a700U *a1,
                                     struct Unk0206a700U *a2) {
    struct Unk0206a700U tmp;
    struct Unk0206a700U *p = a2;

    if (a1 == a2) {
        p = &tmp;
    }
    p->mUnk_00 = ((s64) a0->mUnk_00 * a1->mUnk_00 + ((s64) a0->mUnk_08 * a1->mUnk_04 + 0x1000)) >> 12;
    p->mUnk_04 = ((s64) a0->mUnk_04 * a1->mUnk_00 + ((s64) a0->mUnk_0c * a1->mUnk_04 + 0x1000)) >> 12;
    if (p == &tmp) {
        *a2 = tmp;
    }
}

static inline void func_0206a700_set_effect(struct Unk0206a700Y *a0, s32 a1, s32 a2) {
    if (a1 != 0x100 && a1 != 0x300) {
        a0->mUnk_00 = (a0->mUnk_00 & 0xc1fffcff) | a1;
    } else {
        a0->mUnk_00 = (a0->mUnk_00 & 0xc1fffcff) | a1 | (a2 << 25);
    }
}

static inline void func_0206a700_rotate(s32 a, s32 b, s32 c, s32 d, s32 w, s32 h, s32 wx, s32 hy,
                                        struct Unk0206a700U *q) {
    s32 r = -wx;
    r += a * w;
    r += c * h;
    q->mUnk_00 += r;
    r = -hy;
    r += b * w;
    r += d * h;
    q->mUnk_04 += r;
}
static inline void func_0206a700_origin(const struct Unk0206a700V *a0, const struct Unk0206a700Y *a1,
                                        struct Unk0206a700U *a2, BOOL a3) {
    u32 shape = func_0206a700_shape(a1);
    s32 w = func_0206a700_width(shape) >> 1;
    s32 h = func_0206a700_height(shape) >> 1;

    s32 wx = w << 12;
    s32 hy = h << 12;
    func_0206a700_rotate(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, w, h, wx, hy, a2);
    if (a3) {
        a2->mUnk_00 -= wx;
        a2->mUnk_04 -= hy;
    }
}

static inline void func_0206a700_set_pos(struct Unk0206a700Y *a0, s32 a1, s32 a2) {
    a0->mUnk_00 = (a0->mUnk_00 & 0xfe00ff00) | (a2 & 0xff) | ((u32) (a1 << 23) >> 7);
}

static inline void func_0206a700_copy(const struct Unk0206a700W *a0, u16 a1, struct Unk0206a700Y *a2) {
    const struct Unk0206a700X *p = &a0->mUnk_04[a1];

    a2->mUnk_00b.mUnk_00 = p->mUnk_00;
    a2->mUnk_00b.mUnk_02 = p->mUnk_02;
    a2->mUnk_04 = p->mUnk_04;
}

// non-matching: frame, regs, order: the four members of a3 read before the first store to t vs a3->mUnk_04 and mUnk_0c
// behind it (+0x214); p r9 and a4 sl vs r8 and r9
u16 func_0206a700(struct Unk0206a700Y *a0, u16 a1, const struct Unk0206a700W *a2, const struct Unk0206a700V *a3,
                  const struct Unk0206a700U *a4, u16 a5, BOOL a6) {
    u16 i;

    if (a1 >= a2->mUnk_00) {
        a1 = a2->mUnk_00;
    }
    for (i = 0; i < a1; i++) {
        struct Unk0206a700Y *p = &a0[i];

        func_0206a700_copy(a2, i, p);
        if (a3 != NULL || a4 != NULL) {
            struct Unk0206a700U t;

            t.mUnk_00 = func_0206a700_x(p) << 12;
            t.mUnk_04 = func_0206a700_y(p) << 12;
            if (a3 != NULL) {
                s32 effect;
                BOOL b;

                if (func_0206a700_effect(p) == 0x300) {
                    u32 shape = func_0206a700_shape(p);

                    t.mUnk_00 += func_0206a700_width(shape) << 11;
                    t.mUnk_04 += func_0206a700_height(shape) << 11;
                }
                effect = a6 ? 0x300 : 0x100;
                b = effect == 0x300;
                func_0206a700_mul(a3, &t, &t);
                func_0206a700_set_effect(p, effect, a5);
                func_0206a700_origin(a3, p, &t, b);
            }
            if (a4 != NULL) {
                t.mUnk_00 += a4->mUnk_00;
                t.mUnk_04 += a4->mUnk_04;
            }
            func_0206a700_set_pos(p, (t.mUnk_00 + 0x800) >> 12, (t.mUnk_04 + 0x800) >> 12);
        }
    }
    return a1;
}
