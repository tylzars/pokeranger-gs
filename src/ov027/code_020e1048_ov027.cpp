#include "ov027/code_020e1048_ov027.h"
#include "code_0208da10.h"
#include "ov027/code_020db13c.h"
#include "code_0208e290.h"
#include "code_02090508.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205c000.h"
#include "ov027/code_020e1c48.h"
#include "ov027/code_020df458.h"
#include "ov027/code_020df994.h"
#include "ov027/code_020e03e4.h"
#include "code_02090620.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016d6c.h"

s32 func_ov027_020e169c(...);

const s32 data_ov027_020e9fe8[7] = {0x973, 0x81e, 0x824, 0x7ac, 0x7ad, 0x7ae, 0x7af};

void func_ov027_020e1048(struct Unkov027_020dec64 *a0, const struct Unkov027_020e1298 &a1,
                         const struct Unkov027_020e1298 &a2, struct Unkov027_020dfe50C a3) {
    s32 **v1 = a0->mUnk_00 + a0->mUnk_04;

    if (a1.mUnk_00 <= a2.mUnk_00) {
        func_ov027_020e0b54_inline(a1.mUnk_00, a2.mUnk_00, v1);
        s32 v2 = a2.mUnk_00 - a1.mUnk_00;
        a0->mUnk_08 += v2;
        a0->mUnk_04 -= v2;
    } else {
        v1 = func_ov027_020e0b54_inline(a2.mUnk_04, a2.mUnk_00, v1);
        func_ov027_020e0b54_inline(a1.mUnk_00, a1.mUnk_0c, v1);
        s32 v2 = (a2.mUnk_00 - a2.mUnk_04) + (a1.mUnk_0c - a1.mUnk_00);
        a0->mUnk_04 -= v2;
        a0->mUnk_08 += v2;
    }
}

void func_ov027_020e1154(struct Unkov027_020dec64 *a0, const struct Unkov027_020e1298 &a1,
                         const struct Unkov027_020e1298 &a2, struct Unkov027_020dfe50C a3) {
    s32 **v1 = a0->mUnk_00 + (a0->mUnk_04 + a0->mUnk_08) % a0->mUnk_0c;

    if (a1.mUnk_00 <= a2.mUnk_00) {
        func_ov027_020e0ce8_inline2(a1.mUnk_00, a2.mUnk_00, v1);
        a0->mUnk_08 += a2.mUnk_00 - a1.mUnk_00;
    } else {
        v1 = func_ov027_020e0ce8_inline2(a1.mUnk_00, a1.mUnk_0c, v1);
        func_ov027_020e0ce8_inline2(a2.mUnk_04, a2.mUnk_00, v1);
        a0->mUnk_08 += (a1.mUnk_0c - a1.mUnk_00) + (a2.mUnk_00 - a2.mUnk_04);
    }
}

struct Unkov027_020dec64 *func_ov027_020e1254(struct Unkov027_020dec64 *a0) {
    if (a0->mUnk_00 != 0) {
        u32 v1 = a0->func_ov027_020dec64_inline6();
        a0->func_ov027_020dec64_inline7(v1, Unkov027_020dfe50C());
        func_0200119c(a0->mUnk_00);
    }
    return a0;
}

struct Unkov027_020e1298 &Unkov027_020e1298::func_ov027_020e1298(s32 a) {
    s32 v1 = mUnk_0c - mUnk_04;

    a += mUnk_00 - mUnk_04;
    if (a < 0) {
        a += v1;
    } else if (a >= v1) {
        a -= v1;
    }
    mUnk_00 = mUnk_04 + a;
    return *this;
}

s32 Unkov027_020e1298::func_ov027_020e12dc(const Unkov027_020e1298 &a) const {
    s32 **v1 = mUnk_08;
    s32 v2 = mUnk_00 - a.mUnk_00;

    if (mUnk_00 >= v1) {
        if (a.mUnk_00 < v1) {
            v2 -= mUnk_0c - mUnk_04;
        }
    } else if (a.mUnk_00 >= v1) {
        v2 += mUnk_0c - mUnk_04;
    }
    return v2;
}

static inline s32 func_ov027_020e1350_inline(struct Unkov027_020e16e0 a, struct Unkov027_020e16e0 b) {
    return b.func_ov027_020e16e0(a);
}

static inline s32 func_ov027_020e1350_inline2(struct Unkov027_020e16e0 a, struct Unkov027_020e16e0 b) {
    return func_ov027_020e1350_inline(a, b);
}

void func_ov027_020e1350(struct Unkov027_020dec64 *a0, struct Unkov027_020e16e0 a1, const struct Unkov027_020e16e0 &a2,
                         struct Unkov027_020dfe50C a3) {
    s32 v1 = func_ov027_020e1350_inline2(a1, a2);

    if (v1 == 0) {
        return;
    }
    func_ov027_020e161c(a0, v1, Unkov027_020dfe50C());
    func_ov027_020e13f0(a0, a1, a2, Unkov027_020dfe50C());
}

struct Unkov027_020e169c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov027_020e13f0Z {
    /* 00 */ s32 pad_00[4];
};

struct Unkov027_020e13f0Y {
    /* 00 */ struct Unkov027_020e13f0Z mUnk_00;
};

struct Unkov027_020e13f0X {
    /* 00 */ struct Unkov027_020e13f0Z mUnk_00;
    /* 10 */ s32 pad_10[1];
};

struct Unkov027_020e13f0W {
    /* 00 */ struct Unkov027_020e13f0Z mUnk_00;
};

static inline const s32 &func_ov027_020e13f0_inline(const s32 &a, const s32 &b) {
    return a < b ? a : b;
}

static inline Unkov027_020e16e0 func_ov027_020e13f0_inline2(const Unkov027_020e16e0 &a, s32 n) {
    Unkov027_020e16e0 t = a;
    return t.func_ov027_020e169c(n);
}

void func_ov027_020e13f0(struct Unkov027_020dec64 *a0, const struct Unkov027_020e16e0 &a1,
                         const struct Unkov027_020e16e0 &a2, struct Unkov027_020dfe50C a3) {
    const struct Unkov027_020e16e0 *v1;
    if (a0->mUnk_00 == 0) {
        return;
    }
    s32 **dst = a0->mUnk_00 + (a0->mUnk_04 + a0->mUnk_08) % a0->mUnk_0c;
    s32 count = (v1 = &a2)->func_ov027_020e16e0(a1);
    s32 first = a0->mUnk_00 + a0->mUnk_0c - dst;
    first = func_ov027_020e13f0_inline(count, first);
    a0->mUnk_08 += count;
    func_ov027_020e1568(a1, func_ov027_020e13f0_inline2(a1, first), dst);
    count -= first;
    if (count == 0) {
        return;
    }
    func_ov027_020e1568(func_ov027_020e13f0_inline2(a1, first), a2, a0->mUnk_00);
}

// non-matching: frame, regs, sched
s32 **func_ov027_020e1568(struct Unkov027_020e16e0 a0, struct Unkov027_020e16e0 a1, s32 **a2) {
    while (a0.mUnk_00 != a1.mUnk_00) {
        s32 v1 = (a0.mUnk_00 >= a0.mUnk_08) == (a1.mUnk_00 >= a1.mUnk_08) ? a1.mUnk_00 - a0.mUnk_00
                                                                          : a0.mUnk_0c - a0.mUnk_00;
        a2 = func_ov027_020e0ce8_inline2(a0.mUnk_00, a0.mUnk_00 + v1, a2);
        a0.func_ov027_020e16e0_inline2(v1);
    }
    return a2;
}

void func_ov027_020e161c(struct Unkov027_020dec64 *a0, u32 a1, struct Unkov027_020dfe50C a2) {
    s32 v1;
    s32 **v2;

    v1 = data_ov027_020eadc8;
    if ((v1 & 1) == 0) {
        data_ov027_020eaaa0 = -0xc0000002;
        data_ov027_020eadc8 = v1 | 1;
    }
    if (a1 > data_ov027_020eaaa0) {
        func_ov027_020e03cc();
    }
    v2 = (s32 **) operator new(a1 + 1 << 2);
    if (v2 == 0) {
        printf((const char *) data_ov027_020eaae8);
        func_0208da10();
    }
    a0->mUnk_00 = v2;
    a0->mUnk_0c = a1 + 1;
}

struct Unkov027_020e16e0 &Unkov027_020e16e0::func_ov027_020e169c(s32 a) {
    s32 v1 = mUnk_0c - mUnk_04;

    a += mUnk_00 - mUnk_04;
    if (a < 0) {
        a += v1;
    } else if (a >= v1) {
        a -= v1;
    }
    mUnk_00 = mUnk_04 + a;
    return *this;
}

s32 Unkov027_020e16e0::func_ov027_020e16e0(const Unkov027_020e16e0 &a) const {
    s32 **v1 = mUnk_08;
    s32 v2 = mUnk_00 - a.mUnk_00;

    if (mUnk_00 >= v1) {
        if (a.mUnk_00 < v1) {
            v2 -= mUnk_0c - mUnk_04;
        }
    } else if (a.mUnk_00 >= v1) {
        v2 += mUnk_0c - mUnk_04;
    }
    return v2;
}

UnkStruct_ov027_020e1754::UnkStruct_ov027_020e1754()
    : mUnk_00(0), mUnk_04(0), mUnk_54(0), mUnk_58(0), mUnk_78(0), mUnk_80(1), mUnk_84(0), mUnk_88(0) {
    MI_CpuFill8(mUnk_5c, 0, 0x1c);
}

UnkStruct_ov027_020e1754::~UnkStruct_ov027_020e1754() {
    func_ov027_020e1bd4((struct Unkov027_020e1bd4X *) this);
}

void func_ov027_020e17ec(struct Unkov027_020e17ec *a0, s32 a1, UnkStruct_02016094 *a2) {
    s32 v1;
    struct Unk02010668 *v2;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08[0] = 0;
    a0->mUnk_08[1] = 0;
    func_0200cee4((struct Unk0200ce64 *) &data_020ab4a0, (struct Unk0200d0a8 *) a0->mUnk_08);
    ((UnkStruct_ov027_020e1754 *) a0)->func_ov027_020e2194();
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_1c, 8);
    v2 = func_0200e724((struct Unk0200e724Z *) a0->mUnk_1c, data_020bd32c.func_0205c3a4_inline2() == 0 ? 0x6a1 : 0x6ac,
                       0x22, 0xc, 0, 0, 0, 0, 0, 0);
    a0->mUnk_54 = new CActor();
    a0->mUnk_54->func_02010668(v2, 0);
    for (v1 = 0; v1 < 7; v1++) {
        struct Unk02010668 *v3 =
            func_0200e724((struct Unk0200e724Z *) a0->mUnk_1c, data_ov027_020e9fe8[v1], 1, 0xd, 0, 0, 0, 0, 0, 0);
        a0->mUnk_5c[v1] = new CActor();
        a0->mUnk_5c[v1]->func_02010668(v3, 0);
    }
    a0->mUnk_04->func_02016dfc(0, 0x2f, 3);
    a0->mUnk_04->func_02016d6c(0, 0x2f, 0);
}

void func_ov027_020e1bd4(struct Unkov027_020e1bd4X *a0) {
    s32 v1;
    struct Unkov027_020e1bd4Y **v2;
    struct Unkov027_020e1bd4Z **v3;

    func_0200e588((struct Unk0200e724Z *) a0->mUnk_1c);
    for (v1 = 0; v1 < 7; v1++) {
        v2 = a0->mUnk_5c[v1];
        if (v2) {
            if (v2) {
                (*v2)->mUnk_04(v2);
            }
            a0->mUnk_5c[v1] = 0;
        }
    }
    v3 = a0->mUnk_54;
    if (!v3) {
        return;
    }
    if (v3) {
        (*v3)->mUnk_04(v3);
    }
    a0->mUnk_54 = 0;
}

#pragma explicit_zero_data on
u32 data_ov027_020eaaa0 = 0;
#pragma explicit_zero_data reset
