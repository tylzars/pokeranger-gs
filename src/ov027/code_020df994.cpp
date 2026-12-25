#include "ov027/code_020df994.h"
#include "code_0208da10.h"
#include "code_02090508.h"
#include "main/code_02000b98.h"
#include "main/code_020179ac.h"
#include "code_02090620.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e1048_ov027.h"

s32 data_ov027_020eadc8;

#pragma explicit_zero_data on
u32 data_ov027_020eaaa8 = 0;
#pragma explicit_zero_data reset

#pragma explicit_zero_data on
#pragma explicit_zero_data reset

u8 data_ov027_020eaacc[] = "Memory allocation failure";
u8 data_ov027_020eab7c[] = "deque:: length error";
u8 data_ov027_020eab94[] = "cdeque length error";

static inline u32 func_ov027_020df994_inline() {
    s32 v1 = data_ov027_020eadcc;

    if ((v1 & 1) == 0) {
        data_ov027_020eaaa8 = -0x200;
        data_ov027_020eadcc = v1 | 1;
    }
    return data_ov027_020eaaa8;
}

static inline s32 *func_ov027_020df994_inline2() {
    s32 *v1 = (s32 *) operator new(0x400);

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

// non-matching: frame, regs, order
void func_ov027_020df994(struct Unkov027_020dfe50 *a0, u32 a1) {
    u32 v1 = a1 / 0x100 + (a1 % 0x100 ? 1 : 0);

    for (; v1 != 0 && (u32) a0->mUnk_00 >= 0x100; --v1, a0->mUnk_00 -= 0x100) {
        s32 *v2 = a0->mUnk_08.mUnk_00[a0->mUnk_08.mUnk_04];
        a0->mUnk_08.func_ov027_020dec64_inline13(Unkov027_020dfe50C());
        a0->mUnk_08.func_ov027_020dec64_inline12() = v2;
        func_ov027_020e00fc(&a0->mUnk_08, (s32 *) 0);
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
            func_ov027_020e00fc(&a0->mUnk_08, (s32 *) 0);
        }
        return;
    }
    Unkov027_020dfe50 v5;
    Unkov027_020dec64 &v7 = v5.mUnk_08;
    func_ov027_020dffa0(
        &v7, func_ov027_020e02bc_inline(a0->mUnk_08.func_ov027_020dec64_inline5() * 2, v1 + a0->mUnk_08.mUnk_08 + 1));
    func_ov027_020e00fc(&v7, (s32 *) 0);
    for (; v1 != 0; --v1) {
        s32 *v4 = func_ov027_020df994_inline2();
        v7.func_ov027_020dec64_inline12() = v4;
        func_ov027_020e00fc(&v7, (s32 *) 0);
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

struct Unkov027_020dfef4Tag {};

static inline void func_ov027_020dfef4_inline(struct Unkov027_020dfef4 *self, Unkov027_020dfef4Tag tag) {
    self->mUnk_04 = 0;
    struct Unkov027_020dec64 *q = &self->mUnk_08;
    if (q->mUnk_08 != 0) {
        u32 tail = q->func_ov027_020dec64_inline2();
        s32 **limit;
        s32 **base;
        s32 **p;
        s32 **end;
        base = q->mUnk_00;
        end = &base[tail];
        limit = &base[q->mUnk_0c];
        p = &base[q->mUnk_04];
        while (p != end) {
            if (*p != 0) {
                func_0200119c(*p);
            }
            p++;
            if (p == limit) {
                p = base;
            }
        }
    }
}

Unkov027_020dfef4::~Unkov027_020dfef4() {
    func_ov027_020dfef4_inline(this, Unkov027_020dfef4Tag());
    func_ov027_020e1254(&mUnk_08);
}

void func_ov027_020dff90(u8 *a0) {
    printf((const char *) a0);
    func_0208da10();
}

void func_ov027_020dffa0(struct Unkov027_020dec64 *a0, u32 a1) {
    if (a1 <= a0->func_ov027_020dec64_inline5()) {
        return;
    }
    Unkov027_020e03e4 v1(&a0->func_ov027_020dec64_inline18());
    func_ov027_020e0fc8(&v1, a1, Unkov027_020dfe50C());
    func_ov027_020e1154(&v1, a0->func_ov027_020dec64_inline3(), a0->func_ov027_020dec64_inline4(),
                        Unkov027_020dfe50C());
    a0->func_ov027_020dec64_inline17(Unkov027_020dfe50C());
    a0->func_ov027_020dec64_inline14(v1);
    func_ov027_020e0f84(&v1);
}

static inline void func_ov027_020e00fc_inline(Unkov027_020dec64 *a, u32 n,
                                              Unkov027_020dfe50C b = Unkov027_020dfe50C()) {
    func_ov027_020e0fc8(a, n, b);
}

static inline void func_ov027_020e00fc_inline2(Unkov027_020dec64 *a, u32 n) {
    func_ov027_020e00fc_inline(a, n);
}

static inline void func_ov027_020e00fc_inline3(Unkov027_020dec64 *a, Unkov027_020e1298 b, Unkov027_020e1298 c) {
    func_ov027_020e1048(a, b, c, Unkov027_020dfe50C());
}

static inline void func_ov027_020e00fc_inline4(Unkov027_020dec64 *a) {
    a->func_ov027_020dec64_inline17(Unkov027_020dfe50C());
}

void func_ov027_020e00fc(struct Unkov027_020dec64 *a0, s32 *const &a1) {
    if (a0->mUnk_08 + 1 < a0->mUnk_0c) {
        s32 **slot = &a0->mUnk_00[(a0->mUnk_04 + a0->mUnk_08) % a0->mUnk_0c];
        if (slot) {
            *slot = a1;
        }
        a0->mUnk_08++;
        return;
    }
    Unkov027_020e03e4 v1(&a0->func_ov027_020dec64_inline18());
    u32 size = func_ov027_020e02bc(a0, 1);
    func_ov027_020e00fc_inline2(&v1, size);
    v1.mUnk_04 = a0->mUnk_08;
    s32 **slot = &v1.mUnk_00[v1.mUnk_04];
    if (slot) {
        *slot = a1;
    }
    v1.mUnk_08++;
    func_ov027_020e00fc_inline3(&v1, a0->func_ov027_020dec64_inline3(), a0->func_ov027_020dec64_inline4());
    func_ov027_020e00fc_inline4(a0);
    a0->func_ov027_020dec64_inline14(v1);
    func_ov027_020e0f84(&v1);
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
