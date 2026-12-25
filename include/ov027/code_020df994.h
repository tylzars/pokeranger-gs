#pragma once

#include "types.h"
#include "code_0208e290.h"

struct Unkov027_020e00fc;
class UnkStruct_020dae58;

struct Unkov027_020dfe50C {};

struct Unkov027_020dec64;

struct Unkov027_020e1298 {
    Unkov027_020e1298(s32 **a, const Unkov027_020dec64 &b);
    Unkov027_020e1298(const Unkov027_020e1298 &a)
        : mUnk_00(a.mUnk_00), mUnk_04(a.mUnk_04), mUnk_08(a.mUnk_08), mUnk_0c(a.mUnk_0c) {}
    Unkov027_020e1298 &func_ov027_020e1298(s32 a);
    s32 func_ov027_020e12dc(const Unkov027_020e1298 &a) const;

    void func_ov027_020e1298_inline() {
        if (++mUnk_00 == mUnk_0c) {
            mUnk_00 = mUnk_04;
        }
    }
    void func_ov027_020e1298_inline2(s32 a) {
        mUnk_00 += a - 1;
        func_ov027_020e1298_inline();
    }
    Unkov027_020e1298 func_ov027_020e1298_inline4(s32 a) const {
        Unkov027_020e1298 b(*this);
        return b.func_ov027_020e1298(a);
    }
    Unkov027_020e1298 func_ov027_020e1298_inline5(s32 a) const {
        Unkov027_020e1298 b = *this;
        b.func_ov027_020e1298(a);
        return b;
    }
    void func_ov027_020e1298_inline3() {
        if (mUnk_00 == mUnk_04) {
            mUnk_00 = mUnk_0c;
        }
        --mUnk_00;
    }

    /* 0 */ s32 **mUnk_00;
    /* 4 */ s32 **mUnk_04;
    /* 8 */ s32 **mUnk_08;
    /* c */ s32 **mUnk_0c;
};

struct Unkov027_020e16e0 {
    Unkov027_020e16e0(s32 **a, const Unkov027_020dec64 &b);
    Unkov027_020e16e0 &func_ov027_020e169c(s32 a);
    s32 func_ov027_020e16e0(const Unkov027_020e16e0 &a) const;

    void func_ov027_020e16e0_inline() {
        if (++mUnk_00 == mUnk_0c) {
            mUnk_00 = mUnk_04;
        }
    }
    void func_ov027_020e16e0_inline2(s32 a) {
        mUnk_00 += a - 1;
        func_ov027_020e16e0_inline();
    }

    /* 0 */ s32 **mUnk_00;
    /* 4 */ s32 **mUnk_04;
    /* 8 */ s32 **mUnk_08;
    /* c */ s32 **mUnk_0c;
};

struct Unkov027_020dec64 {
    Unkov027_020dec64() : mUnk_00(0), mUnk_04(0), mUnk_08(0), mUnk_0c(0) {}
    Unkov027_020dec64(s32 a) {}
    Unkov027_020dec64(const Unkov027_020dec64 &a);

    /* 0 */ s32 **mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ u32 mUnk_08;
    /* c */ u32 mUnk_0c;

    s32 *func_ov027_020dec64_inline(u32 a) {
        return mUnk_00[(mUnk_04 + a) % mUnk_0c];
    }
    const u32 &func_ov027_020dec64_inline9() const {
        return mUnk_04;
    }
    const u32 &func_ov027_020dec64_inline8() const {
        return mUnk_0c;
    }
    u32 func_ov027_020dec64_inline2() const {
        if (mUnk_0c == 0) {
            return 0;
        }
        return (mUnk_04 + mUnk_08) % mUnk_0c;
    }
    Unkov027_020e1298 func_ov027_020dec64_inline3() const {
        return Unkov027_020e1298(mUnk_00 + func_ov027_020dec64_inline9(), *this);
    }
    Unkov027_020e1298 func_ov027_020dec64_inline4() const {
        u32 a = func_ov027_020dec64_inline2();
        return Unkov027_020e1298(mUnk_00 + a, *this);
    }
    u32 func_ov027_020dec64_inline5() const {
        return mUnk_0c == 0 ? 0 : mUnk_0c - 1;
    }
    u32 func_ov027_020dec64_inline6() const {
        return mUnk_08;
    }
    Unkov027_020e16e0 func_ov027_020dec64_inline10() const {
        return Unkov027_020e16e0(mUnk_00 + func_ov027_020dec64_inline9(), *this);
    }
    Unkov027_020e16e0 func_ov027_020dec64_inline11() const {
        u32 a = func_ov027_020dec64_inline2();
        return Unkov027_020e16e0(mUnk_00 + a, *this);
    }
    s32 *&func_ov027_020dec64_inline12() {
        return mUnk_00[(mUnk_04 + mUnk_08 - 1) % mUnk_0c];
    }
    void func_ov027_020dec64_inline13(Unkov027_020dfe50C a) {
        if (++mUnk_04 == mUnk_0c) {
            mUnk_04 = 0;
        }
        --mUnk_08;
    }
    void func_ov027_020dec64_inline14(Unkov027_020dec64 &a) {
        func_ov027_020dec64_inline15(mUnk_00, a.mUnk_00);
        func_ov027_020dec64_inline16(mUnk_04, a.mUnk_04);
        func_ov027_020dec64_inline16(mUnk_08, a.mUnk_08);
        func_ov027_020dec64_inline16(func_ov027_020dec64_inline18(), a.func_ov027_020dec64_inline18());
    }
    u32 &func_ov027_020dec64_inline18() {
        return mUnk_0c;
    }
    static void func_ov027_020dec64_inline15(s32 **&a, s32 **&b) {
        s32 **c = a;
        a = b;
        b = c;
    }
    static void func_ov027_020dec64_inline16(u32 &a, u32 &b) {
        u32 c = a;
        a = b;
        b = c;
    }
    void func_ov027_020dec64_inline17(Unkov027_020dfe50C a) {
        mUnk_08 = 0;
    }
    void func_ov027_020dec64_inline7(u32 a, Unkov027_020dfe50C b) {
        mUnk_08 = mUnk_08 - a;
    }
};

inline Unkov027_020e1298::Unkov027_020e1298(s32 **a, const Unkov027_020dec64 &b)
    : mUnk_00(a), mUnk_04(b.mUnk_00), mUnk_08(mUnk_04 + b.mUnk_04), mUnk_0c(mUnk_04 + b.func_ov027_020dec64_inline8()) {
}

inline Unkov027_020e16e0::Unkov027_020e16e0(s32 **a, const Unkov027_020dec64 &b)
    : mUnk_00(a), mUnk_04(b.mUnk_00), mUnk_08(b.mUnk_00 + b.mUnk_04), mUnk_0c(b.mUnk_00 + b.mUnk_0c) {}

void func_ov027_020e1350(struct Unkov027_020dec64 *a0, struct Unkov027_020e16e0 a1, const struct Unkov027_020e16e0 &a2,
                         struct Unkov027_020dfe50C a3);

inline Unkov027_020dec64::Unkov027_020dec64(const Unkov027_020dec64 &a) {
    Unkov027_020dec64 *c = this;
    Unkov027_020dfe50C b;

    c->mUnk_00 = 0;
    c->mUnk_04 = 0;
    c->mUnk_08 = 0;
    c->mUnk_0c = 0;
    func_ov027_020e1350(c, a.func_ov027_020dec64_inline10(), a.func_ov027_020dec64_inline11(), b);
}

struct Unkov027_020dec64 *func_ov027_020e1254(struct Unkov027_020dec64 *a0);

struct Unkov027_020e1254 : public Unkov027_020dec64 {
    ~Unkov027_020e1254() {
        func_ov027_020e1254(this);
    }
};

struct Unkov027_020e03e4 : public Unkov027_020dec64 {
    Unkov027_020e03e4(u32 *a) : mUnk_10(a) {}

    /* 10 */ u32 *mUnk_10;
};

struct Unkov027_020e4408Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov027_020e0ef8 {
    Unkov027_020e0ef8(const Unkov027_020e1298 &a, s32 *b) : mUnk_00(a), mUnk_10(b) {}

    /* 00 */ Unkov027_020e1298 mUnk_00;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov027_020e4408Y {
    Unkov027_020e4408Y(const Unkov027_020e1298 &a, Unkov027_020e4408Z *b) : mUnk_00(a), mUnk_10(b) {}

    /* 00 */ Unkov027_020e1298 mUnk_00;
    /* 10 */ Unkov027_020e4408Z *mUnk_10;
};

struct Unkov027_020dfe50 {
    Unkov027_020dfe50() : mUnk_00(0), mUnk_04(0), mUnk_08(Unkov027_020e1254()) {}
    Unkov027_020dfe50(s32 a) : mUnk_00(a), mUnk_08(a) {
        Unkov027_020dfe50 *c = this;

        c->mUnk_04 = 0;
        c->mUnk_08.mUnk_00 = 0;
        c->mUnk_08.mUnk_04 = 0;
        c->mUnk_08.mUnk_08 = 0;
        c->mUnk_08.mUnk_0c = 0;
    }

    Unkov027_020e0ef8 func_ov027_020e0ef8(s32 a1);
    Unkov027_020e4408Y func_ov027_020e52d0(u32 a1);
    void func_ov027_020dfe50(s32 a1, Unkov027_020dfe50C a2);

    void func_ov027_020dfe50_inline() {
        func_ov027_020dfe50(1, Unkov027_020dfe50C());
    }
    void func_ov027_020dfe50_inline2(Unkov027_020dfe50C a) {
        mUnk_04 = 0;
    }

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unkov027_020dec64 mUnk_08;
};

struct Unkov027_020dfef4 : public Unkov027_020dfe50 {
    Unkov027_020dfef4() : Unkov027_020dfe50(0) {}
    ~Unkov027_020dfef4();
};

extern u32 data_ov027_020eaaa0;
extern u32 data_ov027_020eaaa8;
extern u8 data_ov027_020eaacc[];
extern u8 data_ov027_020eab7c[];
extern u8 data_ov027_020eab94[];
extern s32 data_ov027_020eadc8;
extern s32 data_ov027_020eadcc;

static inline const s32 &func_ov027_020e0ce8_inline(const s32 &a, const s32 &b) {
    return b < a ? b : a;
}

static inline const u32 &func_ov027_020e02bc_inline(const u32 &a, const u32 &b) {
    return a < b ? b : a;
}

static inline s32 **func_ov027_020e0ce8_inline2(s32 *const *a, s32 *const *b, s32 **c) {
    s32 d = b - a;

    func_0208e290(c, a, d * 4);
    return c + d;
}

static inline s32 **func_ov027_020e0ce8_inline3(s32 **a, s32 **b, s32 **c) {
    return func_ov027_020e0ce8_inline2(a, b, c);
}

static inline s32 **func_ov027_020e0b54_inline(s32 *const *a, s32 *const *b, s32 **c) {
    s32 d = b - a;

    c -= d;
    func_0208e290(c, a, d * 4);
    return c;
}

void func_ov027_020df994(struct Unkov027_020dfe50 *a0, u32 a1);
void func_ov027_020dff90(u8 *a0);
void func_ov027_020dffa0(struct Unkov027_020dec64 *a0, u32 a1);
void func_ov027_020e00fc(struct Unkov027_020e00fc *a0, s32 *a1);
u32 func_ov027_020e02bc(struct Unkov027_020dec64 *a0, u32 a1);
void func_ov027_020e03cc(void);
