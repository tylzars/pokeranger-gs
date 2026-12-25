#include "ov027/code_020df994.h"
#include "code_0208da10.h"
#include "code_02090508.h"
#include "main/code_02000b98.h"
#include "main/code_020179ac.h"
#include "code_02090620.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e1048_ov027.h"

static inline u32 func_ov027_020df994_inline() {
    s32 v1 = data_ov027_020eadcc;

    if ((v1 & 1) == 0) {
        data_ov027_020eaaa8 = -0x200;
        data_ov027_020eadcc = v1 | 1;
    }
    return data_ov027_020eaaa8;
}

static inline s32 *func_ov027_020df994_inline2() {
    s32 *v1 = (s32 *) func_02001164(0x400);

    if (!v1) {
        printf((const char *) data_ov027_020eaacc);
        func_0208da10();
    }
    return v1;
}

static inline void func_ov027_020df994_inline6(Unkov027_020dec64 *a, const Unkov027_020dec64 *b) {
    func_ov027_020e03e4(a, a->func_ov027_020dec64_inline3(),
                        func_ov027_020df994_inline4(b->func_ov027_020dec64_inline3()),
                        func_ov027_020df994_inline4(b->func_ov027_020dec64_inline4().func_ov027_020e1298_inline5(-1)),
                        Unkov027_020dfe50C());
}

// non-matching: frame, regs, order: 58 words differ (first +0x294)
void func_ov027_020df994(struct Unkov027_020dfe50 *a0, u32 a1) {
    u32 v1 = a1 / 0x100 + (a1 % 0x100 ? 1 : 0);

    for (; v1 != 0 && (u32) a0->mUnk_00 >= 0x100; --v1, a0->mUnk_00 -= 0x100) {
        s32 *v2 = a0->mUnk_08.mUnk_00[a0->mUnk_08.mUnk_04];
        a0->mUnk_08.func_ov027_020dec64_inline13(Unkov027_020dfe50C());
        a0->mUnk_08.func_ov027_020dec64_inline12() = v2;
        func_ov027_020e00fc(&a0->mUnk_08, 0);
    }
    if (v1 == 0) {
        return;
    }
    if (v1 * 0x100 > func_ov027_020df994_inline() ||
        (a0->mUnk_08.mUnk_08 == 0 ? 0 : (a0->mUnk_08.mUnk_08 - 1) * 0x100) >
            func_ov027_020df994_inline() - v1 * 0x100) {
        func_ov027_020dff90(data_ov027_020eab7c);
    }
    u32 v3 = a0->mUnk_08.func_ov027_020dec64_inline5();
    if (v1 + a0->mUnk_08.mUnk_08 <= v3) {
        for (; v1 != 0; --v1) {
            s32 *v4 = func_ov027_020df994_inline2();
            a0->mUnk_08.func_ov027_020dec64_inline12() = v4;
            func_ov027_020e00fc(&a0->mUnk_08, 0);
        }
        return;
    }
    Unkov027_020dfe50 v5;
    Unkov027_020dec64 &v7 = v5.mUnk_08;
    func_ov027_020dffa0(
        &v7, func_ov027_020e02bc_inline(a0->mUnk_08.func_ov027_020dec64_inline5() * 2, v1 + a0->mUnk_08.mUnk_08 + 1));
    func_ov027_020e00fc(&v7, 0);
    for (; v1 != 0; --v1) {
        s32 *v4 = func_ov027_020df994_inline2();
        v7.func_ov027_020dec64_inline12() = v4;
        func_ov027_020e00fc(&v7, 0);
    }
    if (a0->mUnk_08.mUnk_08 != 0) {
        func_ov027_020df994_inline6(&v7, &a0->mUnk_08);
    }
    a0->mUnk_08.func_ov027_020dec64_inline14(v7);
    func_ov027_020df994_inline5(&v7);
    func_ov027_020e0e5c(&v5);
}

void Unkov027_020dfe50::func_ov027_020dfe50(s32 a1, Unkov027_020dfe50C a2) {
    u32 v1;
    u8 *v2;
    s32 v3;
    u32 v4;
    u8 b0;

    if (a1 == 0) {
        return;
    }
    mUnk_04 = mUnk_04 - a1;
    v1 = mUnk_00 + a1;
    mUnk_00 = v1;
    if (v1 >= 0x200) {
        v2 = &b0;
        do {
            func_0200119c(mUnk_08.mUnk_00[mUnk_08.mUnk_04]);
            *v2 = 0;
            v3 = mUnk_08.mUnk_04 + 1;
            mUnk_08.mUnk_04 = v3;
            if (v3 == mUnk_08.mUnk_0c) {
                mUnk_08.mUnk_04 = 0;
            }
            mUnk_08.mUnk_08 = mUnk_08.mUnk_08 - 1;
            v4 = mUnk_00 - 0x100;
            mUnk_00 = v4;
        } while (v4 >= 0x200);
    }
    if (mUnk_04 == 0) {
        mUnk_00 = 0x80;
    }
}

struct Unkov027_020e1254_2 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern u8 data_ov027_020eaacc[];
extern u8 data_ov027_020eab7c[];
s32 func_ov027_020e00fc(...);
s32 _Znwm(...);
s32 func_ov027_020dffa0(...);
s32 func_ov027_020e03e4(...);

struct Unkov027_020dfef4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020e1254_2 mUnk_08;
    /* 14 */ s32 mUnk_14;
};

struct Unk02009064_3 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_3 *mUnk_28;
    /* 2c */ struct Unk02009064_3 *mUnk_2c;
};

// non-matching: size, frame: 20 bytes smaller (0x88 vs 0x9c); 28 words differ (first +0x0)
struct Unkov027_020dfef4 *func_ov027_020dfef4(struct Unkov027_020dfef4 *a0) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    s32 *v3;
    s32 *v4;
    s32 *v5;
    s32 *v6;
    s32 v7;
    u8 sp0;

    v1 = 0;
    a0->mUnk_04 = sp0 = v1;
    if (a0->mUnk_08.mUnk_08 != 0) {
        v2 = a0->mUnk_14;
        if (v2 != 0) {
            v1 = (u32) (a0->mUnk_08.mUnk_04 + a0->mUnk_08.mUnk_08) % v2;
        }
        v3 = a0->mUnk_08.mUnk_00;
        v4 = &v3[v1];
        v5 = &v3[a0->mUnk_08.mUnk_04];
        v6 = &v3[a0->mUnk_14];
        while (v5 != v4) {
            v7 = *v5;
            if (v7 != 0) {
                ((struct Unk02009064_3 * (*) (...)) func_0200119c)(v7);
            }
            v5++;
            if (v5 == v6) {
                v5 = v3;
            }
        }
    }
    ((struct Unkov027_020e1254_2 * (*) (...)) func_ov027_020e1254)(&a0->mUnk_08);
    return a0;
}

void func_ov027_020dff90(u8 *a0) {
    printf((const char *) a0);
    func_0208da10();
}

// non-matching: size, frame: 8 bytes smaller (0x154 vs 0x15c); 50 words differ (first +0x4)
void func_ov027_020dffa0(struct Unkov027_020dec64 *a0, u32 a1) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 sp0[1];
    u8 sp1[1];
    u8 sp2[2];
    u8 sp4[16];
    u8 sp14[16];
    u8 sp24[12];
    u8 sp30[8];
    u8 x1[64];
    u8 x2[64];

    v1 = *(s32 *) ((u8 *) a0 + 0xc);
    v2 = v1 == 0 ? 0 : v1 - 1;
    if (a1 <= v2) {
        return;
    }
    *(s32 *) ((u8 *) sp30 + 4) = (s32) a0 + 0xc;
    *(s32 *) ((u8 *) sp24) = 0;
    *(s32 *) ((u8 *) sp24 + 4) = 0;
    *(s32 *) ((u8 *) sp24 + 8) = 0;
    *(s32 *) ((u8 *) sp30) = 0;
    *(u8 *) ((u8 *) sp2) = 0;
    *(u8 *) ((u8 *) x1) = 0;
    ((s32(*)(...)) func_ov027_020e0fc8)((s32) sp24, a1, *(s32 *) ((u8 *) x1));
    v3 = *(s32 *) ((u8 *) a0 + 0xc);
    v4 = v3 == 0 ? 0 : (u32) (*(s32 *) ((u8 *) a0 + 4) + *(s32 *) ((u8 *) a0 + 8)) % v3;
    *(s32 *) ((u8 *) sp4) = *(s32 *) ((u8 *) a0) + (v4 << 2);
    v5 = *(s32 *) ((u8 *) a0);
    *(s32 *) ((u8 *) sp4 + 4) = v5;
    *(s32 *) ((u8 *) sp4 + 8) = v5 + (*(s32 *) ((u8 *) a0 + 4) << 2);
    *(s32 *) ((u8 *) sp4 + 0xc) = v5 + (*(s32 *) ((u8 *) a0 + 0xc) << 2);
    *(s32 *) ((u8 *) sp14) = *(s32 *) ((u8 *) a0) + (*(s32 *) ((u8 *) a0 + 4) << 2);
    v6 = *(s32 *) ((u8 *) a0);
    *(s32 *) ((u8 *) sp14 + 4) = v6;
    *(s32 *) ((u8 *) sp14 + 8) = v6 + (*(s32 *) ((u8 *) a0 + 4) << 2);
    *(s32 *) ((u8 *) sp14 + 0xc) = v6 + (*(s32 *) ((u8 *) a0 + 0xc) << 2);
    *(u8 *) ((u8 *) sp1) = 0;
    *(u8 *) ((u8 *) x2) = 0;
    ((s32(*)(...)) func_ov027_020e1154)((s32) sp24, (s32) sp14, (s32) sp4, x2);
    *(u8 *) ((u8 *) sp0) = 0;
    *(s32 *) ((u8 *) a0 + 8) = 0;
    v7 = (s32) sp30;
    v8 = *(s32 *) ((u8 *) a0);
    *(s32 *) ((u8 *) a0) = *(s32 *) ((u8 *) sp24);
    *(s32 *) ((u8 *) sp24) = v8;
    v9 = *(s32 *) ((u8 *) a0 + 4);
    *(s32 *) ((u8 *) a0 + 4) = *(s32 *) ((u8 *) sp24 + 4);
    *(s32 *) ((u8 *) sp24 + 4) = v9;
    v10 = *(s32 *) ((u8 *) a0 + 8);
    *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) sp24 + 8);
    *(s32 *) ((u8 *) sp24 + 8) = v10;
    v11 = *(s32 *) ((u8 *) a0 + 0xc);
    *(s32 *) ((u8 *) a0 + 0xc) = *(s32 *) ((u8 *) v7);
    *(s32 *) ((u8 *) v7) = v11;
    ((s32(*)(...)) func_ov027_020e0f84)((s32) sp24);
}

struct Unkov027_020e00fc {
    /* 00 */ struct Unkov027_020e00fcC_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov027_020e0f84_2 {
    /* 00 */ struct Unkov027_020e00fcC_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
};

struct Unkov027_020e00fcC_2 {
    /* 00 */ s32 mUnk_00[1];
};

struct Unkov027_020e00fcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u32 *mUnk_04;
};

struct Unkov027_020e00fcY {
    /* 00 */ struct Unkov027_020e00fcC_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov027_020e00fcX {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unkov027_020e00fcC_2 *mUnk_04;
    /* 08 */ struct Unkov027_020e00fcC_2 *mUnk_08;
    /* 0c */ struct Unkov027_020e00fcC_2 *mUnk_0c;
};

// non-matching: size, frame: 32 bytes smaller (0x1a0 vs 0x1c0); 57 words differ (first +0x60)
void func_ov027_020e00fc(struct Unkov027_020e00fc *a0, s32 *a1) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    s32 *v3;
    u32 *v4;
    s32 v5;
    s32 v6;
    s32 *v7;
    struct Unkov027_020e00fcC_2 *v8;
    struct Unkov027_020e00fcC_2 *v9;
    struct Unkov027_020e00fcZ *v10;
    struct Unkov027_020e00fcC_2 *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u8 x2;
    s32 x1;
    struct Unkov027_020e00fcZ sp30;
    struct Unkov027_020e00fcY sp24;
    struct Unkov027_020e00fcX sp14;
    struct Unkov027_020e00fcX sp4;
    u8 sp3;
    u8 sp2;
    u8 sp1;
    u8 sp0;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    if ((u32) (v1 + 1) < v2) {
        v3 = &a0->mUnk_00->mUnk_00[(u32) (a0->mUnk_04 + v1) % v2];
        if (v3) {
            *v3 = *a1;
        }
        a0->mUnk_08 = a0->mUnk_08 + 1;
        return;
    }
    v4 = (unsigned int *) (&a0->mUnk_0c);
    sp24.mUnk_00 = 0;
    sp24.mUnk_04 = 0;
    sp24.mUnk_08 = 0;
    sp30.mUnk_00 = 0;
    sp30.mUnk_04 = v4;
    v5 = ((s32(*)(...)) func_ov027_020e02bc)(a0, 1, v4, 0);
    sp2 = 0;
    *(u8 *) &x1 = 0;
    sp3 = 0;
    ((s32(*)(...)) func_ov027_020e0fc8)(&sp24, v5, x1);
    v6 = a0->mUnk_08;
    sp24.mUnk_04 = v6;
    v7 = &sp24.mUnk_00->mUnk_00[v6];
    if (v7) {
        *v7 = *a1;
    }
    sp24.mUnk_08 = sp24.mUnk_08 + 1;
    sp4.mUnk_00 = &a0->mUnk_00->mUnk_00[a0->mUnk_0c == 0 ? 0 : (u32) (a0->mUnk_04 + a0->mUnk_08) % a0->mUnk_0c];
    v8 = a0->mUnk_00;
    sp4.mUnk_04 = v8;
    sp4.mUnk_08 = &v8[a0->mUnk_04];
    sp4.mUnk_0c = &v8[a0->mUnk_0c];
    sp14.mUnk_00 = &a0->mUnk_00->mUnk_00[a0->mUnk_04];
    v9 = a0->mUnk_00;
    sp14.mUnk_04 = v9;
    sp14.mUnk_08 = &v9[a0->mUnk_04];
    sp14.mUnk_0c = &v9[a0->mUnk_0c];
    sp1 = 0;
    x2 = 0;
    ((s32(*)(...)) func_ov027_020e1048)(&sp24, &sp14, &sp4, x2);
    sp0 = 0;
    a0->mUnk_08 = 0;
    v10 = &sp30;
    v11 = a0->mUnk_00;
    a0->mUnk_00 = sp24.mUnk_00;
    sp24.mUnk_00 = v11;
    v12 = a0->mUnk_04;
    a0->mUnk_04 = sp24.mUnk_04;
    sp24.mUnk_04 = v12;
    v13 = a0->mUnk_08;
    a0->mUnk_08 = sp24.mUnk_08;
    sp24.mUnk_08 = v13;
    v14 = a0->mUnk_0c;
    a0->mUnk_0c = v10->mUnk_00;
    v10->mUnk_00 = v14;
    ((struct Unkov027_020e0f84_2 * (*) (...)) func_ov027_020e0f84)(&sp24);
}

static inline u32 func_ov027_020e02bc_inline2() {
    s32 v1 = data_ov027_020eadc8;

    if ((v1 & 1) == 0) {
        data_ov027_020eaaa0 = -0xc0000002;
        data_ov027_020eadc8 = v1 | 1;
    }
    return data_ov027_020eaaa0;
}

u32 func_ov027_020e02bc(struct Unkov027_020dec64 *a0, u32 a1) {
    u32 v1 = func_ov027_020e02bc_inline2();
    u32 v2 = a0->func_ov027_020dec64_inline5();

    if (a1 > v1 - v2) {
        func_ov027_020e03cc();
    }
    if (v2 < v1 / 3) {
        return v2 + func_ov027_020e02bc_inline((v2 + 1) * 3 / 5, a1);
    }
    if (v2 < v1 / 3 * 2) {
        return v2 + func_ov027_020e02bc_inline((v2 + 1) / 2, a1);
    }
    return v1;
}

void func_ov027_020e03cc(void) {
    printf((const char *) data_ov027_020eab94);
    func_0208da10();
}
