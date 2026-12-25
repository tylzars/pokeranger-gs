#pragma once

#include "types.h"
#include "ov027/code_020df994.h"

struct Unkov027_020e00fcC;
struct Unkov027_020e12dc;

struct Unkov027_020e00fcC {
    /* 0 */ s32 mUnk_00[1];
};

struct Unkov027_020e12dc {
    Unkov027_020e12dc(const Unkov027_020e1298 &a) : mUnk_00(a) {}

    Unkov027_020e12dc func_ov027_020e12dc_inline2(s32 a) const {
        Unkov027_020e12dc b = *this;
        return b.func_ov027_020e12dc_inline3(a);
    }
    Unkov027_020e12dc &func_ov027_020e12dc_inline3(s32 a) {
        mUnk_00.func_ov027_020e1298(a);
        return *this;
    }

    /* 00 */ struct Unkov027_020e1298 mUnk_00;
    /* 10 */ struct Unkov027_020dfe50C mUnk_10;
};

static inline Unkov027_020e12dc func_ov027_020df994_inline3(const Unkov027_020e1298 &a, Unkov027_020dfe50C b) {
    return Unkov027_020e12dc(a);
}

static inline Unkov027_020e12dc func_ov027_020df994_inline4(const Unkov027_020e1298 &a) {
    return func_ov027_020df994_inline3(a, Unkov027_020dfe50C());
}

static inline void func_ov027_020df994_inline5(Unkov027_020dec64 *a) {
    u32 b = a->mUnk_08;

    a->func_ov027_020dec64_inline7(b, Unkov027_020dfe50C());
}

static inline s32 *func_ov027_020e0984_inline2(void *a, Unkov027_020dfe50C b) {
    return *(s32 **) &a;
}

static inline s32 *func_ov027_020e0984_inline3(s32 *const &a) {
    return func_ov027_020e0984_inline2(a, Unkov027_020dfe50C());
}

static inline s32 **func_ov027_020e0984_inline(Unkov027_020e12dc a, Unkov027_020e12dc b, s32 **c) {
    for (; a.mUnk_00.mUnk_00 != b.mUnk_00.mUnk_00; a.mUnk_00.func_ov027_020e1298_inline(), ++c) {
        *c = func_ov027_020e0984_inline3(*a.mUnk_00.mUnk_00);
    }
    return c;
}

extern u32 data_ov027_020eaaa4;
extern u8 data_ov027_020eaae8[];
extern s32 data_ov027_020eadd0;

static inline s32 func_ov027_020e03e4_inline(Unkov027_020e12dc a, Unkov027_020e12dc b) {
    return b.mUnk_00.func_ov027_020e12dc(a.mUnk_00);
}

static inline s32 func_ov027_020e03e4_inline2(Unkov027_020e12dc a, Unkov027_020e12dc b) {
    return func_ov027_020e03e4_inline(a, b);
}

static inline u32 func_ov027_020e03e4_inline3(s32 **a, s32 **b, const u32 &c) {
    u32 d = a - b;

    if (a < b) {
        d += c;
    }
    return d;
}

static inline void func_ov027_020e03e4_inline4(Unkov027_020dec64 *a) {
    a->func_ov027_020dec64_inline17(Unkov027_020dfe50C());
}

void func_ov027_020e03e4(struct Unkov027_020dec64 *a0, struct Unkov027_020e1298 a1, struct Unkov027_020e12dc a2,
                         struct Unkov027_020e12dc a3, struct Unkov027_020dfe50C a4);
struct Unkov027_020e1298 func_ov027_020e0984(struct Unkov027_020e12dc a1, struct Unkov027_020e12dc a2,
                                             struct Unkov027_020e1298 a3);
struct Unkov027_020e1298 func_ov027_020e0b54(struct Unkov027_020e1298 a1, struct Unkov027_020e1298 a2,
                                             struct Unkov027_020e1298 a3);
struct Unkov027_020e1298 func_ov027_020e0ce8(struct Unkov027_020e1298 a1, struct Unkov027_020e1298 a2,
                                             struct Unkov027_020e1298 a3);
struct Unkov027_020dfe50 *func_ov027_020e0e5c(struct Unkov027_020dfe50 *a0);
struct Unkov027_020dec64 *func_ov027_020e0f84(struct Unkov027_020dec64 *a0);
void func_ov027_020e0fc8(struct Unkov027_020dec64 *a0, u32 a1, struct Unkov027_020dfe50C a2);
