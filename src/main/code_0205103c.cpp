#include "main/code_0205103c.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"

static inline s32 func_0205103c_inline5(u16 a) {
    return ((const s16 *) data_0209cb44)[(a >> 4) * 2];
}

static inline s32 func_0205103c_inline6(u16 a) {
    return ((const s16 *) data_0209cb44)[(a >> 4) * 2 + 1];
}

static inline void func_0205103c_inline(struct Unk0205103c *a, u16 b) {
    a->mUnk_16a = b;
    a->mUnk_16c = func_0205103c_inline5(a->mUnk_16a);
    a->mUnk_170 = func_0205103c_inline6(a->mUnk_16a);
}

static inline BOOL func_0205103c_inline2(struct Unk0205103c *a) {
    return (a->mUnk_f0 & 0x80000000) != 0;
}

static inline void func_0205103c_inline3(struct Unk0205103c *a, u16 b, s32 c) {
    s32 d = func_0205103c_inline6(b);
    a->mUnk_210.mUnk_00 = a->mUnk_208.mUnk_00 + MUL_FIXED12_ROUNDED(d, c);
    d = func_0205103c_inline5(b);
    a->mUnk_210.mUnk_04 = a->mUnk_208.mUnk_04 + MUL_FIXED12_ROUNDED(d, c);
}

static inline void func_0205103c_inline4(UnkStruct_020507c0 *a, struct Unk0205103c *b, u16 c, s32 d) {
    s32 e = func_0205103c_inline6(c);
    s32 f = func_0205103c_inline5(c);
    a->func_v9(b->mUnk_200.mUnk_00 + MUL_FIXED12_ROUNDED(e, d), b->mUnk_200.mUnk_04 + MUL_FIXED12_ROUNDED(f, d));
}

void UnkStruct_020507c0::func_v25() {
    struct Unk0205103c *a = (struct Unk0205103c *) this;

    if (a->mUnk_240 == 0 && a->mUnk_1ec != 0) {
        func_0205103c_inline(a, a->mUnk_1ec + a->mUnk_16a);
    }
    if (a->mUnk_24c == 1) {
        if (a->mUnk_1f0 == a->mUnk_248) {
            a->mUnk_244 = 0;
            a->mUnk_248 = 0;
            a->mUnk_24c = 0;
        } else {
            a->mUnk_1f0 += a->mUnk_244;
            if (a->mUnk_244 >= 0) {
                if (a->mUnk_1f0 >= a->mUnk_248) {
                    a->mUnk_1f0 = a->mUnk_248;
                }
            } else if (a->mUnk_1f0 <= a->mUnk_248) {
                a->mUnk_1f0 = a->mUnk_248;
            }
        }
    }
    switch (a->mUnk_242) {
        case 0:
            break;
        case 1:
            if (a->mUnk_24c == 1) {
                func_02013a88(a->mUnk_b0, a->mUnk_124, a->mUnk_1f0);
            }
            break;
        case 4: {
            struct Unk0205103cB *b = &a->mUnk_224_B;
            b->mUnk_04 += b->mUnk_06;
            func_02013a88(a->mUnk_b0, b->mUnk_04, a->mUnk_1f0);
            if (a->mUnk_240 != 0) {
                func_0205103c_inline(a, b->mUnk_04 - 0x4000);
            }
            break;
        }
        case 9:
            if (a->mUnk_1fc != a->mUnk_224_E.mUnk_0c) {
                a->mUnk_1fc += a->mUnk_224_E.mUnk_10;
                if (a->mUnk_1fc >= a->mUnk_224_E.mUnk_0c) {
                    a->mUnk_1fc = a->mUnk_224_E.mUnk_0c;
                }
                s32 b = a->mUnk_1fc;
                s32 c = MUL_FIXED12_ROUNDED(b, a->mUnk_224_E.mUnk_14);
                a->mUnk_dc = b;
                a->mUnk_e0 = c;
            }
            break;
        case 10: {
            struct Unk0205103cF *b = &a->mUnk_224_F;
            b->mUnk_04 += b->mUnk_08;
            s32 c = func_0205103c_inline6(b->mUnk_0c);
            a->mUnk_200.mUnk_00 += MUL_FIXED12_ROUNDED(c, a->mUnk_1f0);
            c = func_0205103c_inline5(b->mUnk_0c);
            a->mUnk_200.mUnk_04 += MUL_FIXED12_ROUNDED(c, a->mUnk_1f0);
            a->mUnk_1ea += b->mUnk_0e;
            c = func_0205103c_inline5(a->mUnk_1ea);
            func_0205103c_inline4(this, a, b->mUnk_0c + 0x4000, MUL_FIXED12_ROUNDED(c, b->mUnk_04));
            break;
        }
    }
    if (a->mUnk_1e6 == 2) {
        switch (a->mUnk_242) {
            case 0:
                break;
            case 5: {
                struct Unk0205103cC *b = &a->mUnk_224_C;
                if (!func_0205103c_inline2(a)) {
                    func_02013a88(a->mUnk_b0, b->mUnk_08, 0);
                }
                break;
            }
            case 6:
            case 8:
                a = (struct Unk0205103c *) this;
                break;
            case 7: {
                struct Unk0205103cD *b = &a->mUnk_224_D;
                if (a->mUnk_160 < b->mUnk_10) {
                    a->mUnk_1ea += b->mUnk_16;
                    func_02010968(a->mUnk_1ea);
                    func_0205103c_inline(a, a->mUnk_1ea);
                    s32 c = b->mUnk_0c + a->mUnk_160;
                    if (c >= b->mUnk_10) {
                        c = b->mUnk_10;
                    }
                    a->mUnk_160 = c;
                    a->mUnk_164 = 0x1000;
                    func_0205103c_inline3(a, a->mUnk_1ea, c << 7);
                } else if (b->mUnk_16 != 0) {
                    a->mUnk_1ea += b->mUnk_16;
                    func_02010968(a->mUnk_1ea);
                    func_0205103c_inline(a, a->mUnk_1ea);
                    func_0205103c_inline3(a, a->mUnk_1ea, b->mUnk_10 << 7);
                }
                break;
            }
        }
    }
    if (a->mUnk_1e6 == 3) {
        switch (a->mUnk_242) {
            case 7: {
                struct Unk0205103cD *b = &a->mUnk_224_D;
                func_02013a88(a->mUnk_b0, b->mUnk_14, b->mUnk_08);
                a->mUnk_208 = *(struct Unk0205103cG *) func_v11();
                func_0205103c_inline3(a, a->mUnk_124, a->mUnk_160 << 7);
                break;
            }
        }
    }
}
