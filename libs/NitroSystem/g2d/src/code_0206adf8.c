#include "types.h"
#include "count_leading_zeros.h"
#include "code_0206adf8.h"

struct Unk0206aef0 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unk0209ca40 {
    /* 00 */ s32 mUnk_00[4];
};

struct Unk0209ca20 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

const struct Unk0209ca20 data_0209ca20[4][4] = {{{0, 0}, {1, 0}, {2, 0}, {2, 0}},
                                                {{0, 1}, {1, 1}, {2, 1}, {2, 1}},
                                                {{0, 2}, {1, 2}, {2, 2}, {3, 2}},
                                                {{0, 2}, {1, 2}, {2, 3}, {3, 3}}};

const struct Unk0209ca40 data_0209ca40[4] = {{{0, 0x4000, 0x40004000, 0}},
                                             {{0x8000, 0x40000000, -2147467264, 0}},
                                             {{0x40008000, -2147450880, -2147483648, -1073725440}},
                                             {{0, 0, -1073709056, -1073741824}}};

s32 func_0206adf8(u32 a0, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v3;
    s32 h;
    u32 v4;
    const struct Unk0209ca20 *p;
    u32 v2;
    u32 v1;
    s32 w;
    u32 m;

    w = a4;
    h = a5;
    v3 = 0;
    while (1) {
        v4 = -1;
        v2 = a2 & (v4 << w);
        v1 = a3 & (v4 << h);
        if (v1 <= a1) {
            v3 += a2 * v1;
            if (v2 <= a0) {
                v3 += v2 * (a3 - v1);
                a0 -= v2;
                a1 -= v1;
                a2 -= v2;
                a3 -= v1;
            } else {
                a2 = v2;
                a1 -= v1;
                a3 -= v1;
            }
        } else {
            m = ~(v4 << h);
            if (v2 <= a0) {
                v3 += v2 * v1;
                a3 = v1;
                a0 -= v2;
                a2 -= v2;
            } else {
                v3 += v2 * (a1 & (v4 << h));
                v2 = a0 & (v4 << w);
                v4 = ~(v4 << w);
                v2 = v3 + (v2 << h);
                a1 &= m;
                v2 += a1 << w;
                a0 &= v4;
                v2 += a0;
                return v2;
            }
        }
        if (a2 >= 8) {
            h = 3;
        } else {
            h = 31 - func_0206adf8_inline(a2);
        }
        if (a3 >= 8) {
            w = 3;
        } else {
            w = 31 - func_0206adf8_inline(a3);
        }
        p = &data_0209ca20[w][h];
        a4 = w = p->mUnk_00;
        a5 = h = p->mUnk_01;
    }
}


s32 func_0206aef0(struct Unk0206aef0 *a0) {
    return data_0209ca40[a0->mUnk_01].mUnk_00[a0->mUnk_00];
}
