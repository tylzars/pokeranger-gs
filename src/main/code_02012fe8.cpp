#include "main/code_02012fe8.h"
#include "code_02074a94.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_02011414.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"

extern "C" void func_02074bb4(struct Unk02013018V *a0);
extern "C" void func_02074da0(struct Unk02013018V *a0, s16 a1, s16 a2, s32 a3);

s32 func_02012fe8(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    if (a1 != 0) {
        v1 = a2 != 0 ? 0x38 : 0x3c;
        return a0 * v1 + 0x10;
    }
    return a0 * 0x28 + 0x24;
}

struct Unk02013018S {
    /* 00 */ u32 mUnk_00_0 : 8;
    /* 01 */ u32 mUnk_00_8 : 8;
    /* 02 */ u32 mUnk_00_16 : 9;
    /* 03 */ u32 mUnk_00_25 : 3;
    /* 03 */ u32 mUnk_00_28 : 1;
    /* 03 */ u32 mUnk_00_29 : 1;
    /* 03 */ u32 mUnk_00_30 : 2;
    /* 04 */ u32 mUnk_04_0 : 10;
    /* 05 */ u32 mUnk_04_10 : 2;
    /* 05 */ u32 mUnk_04_12 : 4;
};

union Unk02013018R {
    /* 00 */ struct Unk02013018Z a;
    /* 00 */ struct Unk02013018S b;
    /* 00 */ u32 c;
};

static inline u32 func_02013018_shape(const union Unk02013018R *a0) {
    return a0->c & 0xc000c000;
}

static inline s32 func_02013018_inline(u32 a0) {
    s32 shape = (s32) (a0 & 0xc000) >> 14;
    s32 size = (a0 & 0xc0000000) >> 30;
    return data_0209c9d8[shape].mUnk_00[size];
}

static inline s32 func_02013018_inline2(u32 a0) {
    s32 shape = (s32) (a0 & 0xc000) >> 14;
    s32 size = (a0 & 0xc0000000) >> 30;
    return data_0209c9c0[shape].mUnk_00[size];
}

static inline u32 func_02013018_inline3(const union Unk02013018R *a0) {
    return (a0->c & 0x1ff0000) >> 16;
}

static inline u32 func_02013018_inline4(const union Unk02013018R *a0) {
    return a0->c & 0xff;
}

static inline s16 func_02013018_inline7(s16 a0) {
    if (a0 > 0xff) {
        a0 |= 0xff00;
    }
    return a0;
}

static inline s16 func_02013018_inline8(s16 a0) {
    if (a0 > 0x7f) {
        a0 |= 0xff00;
    }
    return a0;
}

static inline s32 func_02013018_inline5(s32 a0) {
    switch (a0) {
        case 8:
            return 0;
        case 16:
            return 1;
        case 32:
            return 2;
        case 64:
            return 3;
    }
    return 0;
}

static inline void func_02013018_inline6(struct Unk02013018V *a0) {
    switch (a0->mUnk_00 & 3) {
        case 0:
            break;
        case 1:
            func_02074bb4(a0);
        case 2:
            func_02074bb4(a0);
        case 3:
            func_02074bb4(a0);
    }
}

s32 func_02013018(struct Unk02013018Y *a0, struct Unk02013018X *a1, struct Unk02013018W *a2, struct Unk02013018V *a3,
                  s32 a4, s32 *a5) {
    if (a0 != NULL && a3 != NULL) {
        func_0200cdd8((struct Unk0200cdd8 *) a3);
        if (a1 == NULL) {
            func_02074e1c(a3, 0, 0, 0, 0, 0, 0, 1, 0);
        }
        func_02074ddc(a3, 0, 0, 3, 0, 0x1f, 0);
        func_02074cc8(a3, 0x7fff);
        func_02013018_inline6(a3);
        if (a5 != NULL) {
            *a5 = (a3->mUnk_00 - a3->mUnk_08) / 4;
        }

        s32 px = 0;
        s32 py = 0;
        u32 offset = 0;

        for (u16 i = 0; i < a0->mUnk_00; i++) {
            union Unk02013018R oam;

            oam.a = a0->mUnk_04[i];

            s32 s0 = 0;
            s32 t0 = 0;
            u32 shape = func_02013018_shape(&oam);
            s32 w = func_02013018_inline(shape);
            s32 h = func_02013018_inline2(shape);
            s32 s1 = w << 12;
            s32 t1 = h << 12;

            if (oam.b.mUnk_00_28) {
                s0 = s1 - 0x1000;
                s1 = -0x1000;
            }
            if (oam.b.mUnk_00_29) {
                t0 = t1 - 0x1000;
                t1 = -0x1000;
            }

            u32 x0 = func_02013018_inline3(&oam);
            u32 y0 = func_02013018_inline4(&oam);
            s32 x = func_02013018_inline7(x0);
            s32 y = func_02013018_inline8(y0);

            if (a1 != NULL) {
                u32 addr;
                s32 base = a1->mUnk_0c;

                if (a4 != 0) {
                    u32 size = w * h;

                    addr = offset + ((u16) base << 3);
                    if (a1->mUnk_04 == 3) {
                        size >>= 1;
                    }
                    offset += size;
                } else {
                    addr = (oam.b.mUnk_04_0 + (oam.b.mUnk_04_10 << 10)) << 5;
                    addr += (u16) base << 3;
                }
                func_02074e1c(a3, a1->mUnk_04, 0, func_02013018_inline5(w), func_02013018_inline5(h), 0, 0, 1, addr);
                if (a2 != NULL) {
                    func_02074e70(a3, (((oam.a.mUnk_04 & 0xf000) >> 12) << 5) + ((u16) a2->mUnk_04 << 3), a1->mUnk_04);
                }
            }
            func_02074ea8(a3, 1);
            func_02074cec(a3, s0, t0);
            if (i == 0) {
                func_02074d30(a3, (s16) x, y, 0);
            } else {
                func_02074da0(a3, x - px, y - py, -0x1000 >> 12);
            }
            func_02074cec(a3, s0, t1);
            func_02074d6c(a3, x, y + h);
            func_02074cec(a3, s1, t1);
            func_02074d6c(a3, x + w, y + h);
            func_02074cec(a3, s1, t0);
            func_02074d6c(a3, x + w, y);
            func_02074ecc(a3);
            func_02013018_inline6(a3);
            px = x + w;
            py = y;
        }
        func_0200cdec((struct Unk0200cdd8 *) a3);
        s32 end = a3->mUnk_00;
        if ((end & 3) != 0) {
            end = a3->mUnk_04;
        }
        return end - a3->mUnk_08;
    }
    return 0;
}

// non-matching: size: 16 bytes smaller (0xf4 vs 0x104); 51 words differ (first +0x4)
void func_02013568(struct Unk02013568Z *a0, struct Unk02013568Y *a1, struct Unk02013568X *a2, s32 a3) {
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    u32 v6;
    u32 v5;
    u32 v4;
    u16 *v3;
    s32 v2;
    u32 *v1;

    v1 = a0->mUnk_14 + 4;
    v2 = 0;
    v3 = a2->mUnk_08;
    v4 = a1->mUnk_0c << 0x10;
    v5 = a2->mUnk_04;
    v6 = 0;
    if (a3 != 0) {
        if (v5 > 0) {
            do {
                *v1 = (*v1 & ~0xffff) | (u32) (v2 + (v4 >> 0xd)) >> 3;
                v6++;
                v9 = *v3;
                v3++;
                v2 += 1 << (v9 >> 0xc) + 5;
                v10 = v6 == 0 ? 0xf : 0xe;
                v1 += v10;
            } while (v6 < v5);
        }
    } else if (v5 > 0) {
        do {
            *v1 = (*v1 & ~0xffff) | (u32) (v2 + (v4 >> 0xd)) >> 3;
            v6++;
            v7 = *v3;
            v3++;
            v2 += 1 << (v7 >> 0xc) + 5;
            v8 = v6 == 0 ? 0x10 : 0xf;
            v1 += v8;
        } while (v6 < v5);
    }
    DC_StoreRange(a0->mUnk_14, a0->mUnk_18);
}

struct Unk0201366c *func_0201366c(struct Unk0201366c *a0, u16 *a1) {
    s32 v3;
    u16 *v2;
    u32 v1;

    a0->mUnk_08 = a1;
    v1 = 0;
    a0->mUnk_0c = v1;
    v2 = a0->mUnk_08;
    if (!v2) {
        return a0;
    }
    if (v1 >= a0->mUnk_04) {
        return a0;
    }
    do {
        v3 = *v2;
        v2++;
        v1++;
        a0->mUnk_0c = a0->mUnk_0c + (1 << (v3 >> 0xc) + 5);
    } while (v1 < a0->mUnk_04);
    return a0;
}

s32 func_020136c4(struct Unk020136c4 *a0, struct Unk020136c4B *a1, struct Unk0200beb4 *a2) {
    u16 *v3;
    s32 v1;
    s32 v5;
    s32 v6;
    u32 v4;
    u32 v2;

    v1 = 0;
    v2 = 0;
    v3 = a0->mUnk_08;
    v4 = a1->mUnk_10;
    for (; v2 < a0->mUnk_04; v2++) {
        v5 = *v3;
        v3++;
        v6 = (v5 >> 0xc) + 5;
        func_0200beb4(a2, (void *) (v4 + ((u32) (v5 << 0x14) >> 0xf)), 1 << v6, v1);
        v1 += 1 << v6;
    }
    return 1;
}

struct Unk02013730 *func_02013730(struct Unk02013730 *a0) {
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 0;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_36 = 0;
    func_02013760(a0);
    return a0;
}

void func_02013760(struct Unk02013730 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_38 = 0;
    a0->mUnk_3c = 0;
}

// non-matching: sched: 4 words differ (first +0x10c)
s32 func_02013794(struct Unk02013730 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;

    if (a0->mUnk_38 > 0) {
        v1 = a0->mUnk_3c + a1;
        a0->mUnk_3c = v1;
        v2 = a0->mUnk_38;
        if (v1 > v2) {
            a0->mUnk_3c = v2;
        }
    }
    v3 = a0->mUnk_00;
    switch (v3) {
        case 1:
            v3 = 0;
            a0->mUnk_04 = a0->mUnk_14;
            a0->mUnk_08 = a0->mUnk_18;
            a0->mUnk_00 = v3;
            break;
        case 2:
            v5 = a0->mUnk_38;
            v4 = a0->mUnk_3c;
            v6 = a0->mUnk_14;
            v7 = a0->mUnk_0c;
            if (v4 > 0) {
                if (v4 >= v5) {
                    v7 = v6;
                } else {
                    v8 = v6 - v7;
                    v9 = v4 * 0x1000;
                    v10 = MUL_FIXED12_ROUNDED(v8, v9);
                    v11 = v5 << 0xc;
                    v7 += (s32) ((((s64) v10 << 0xc) / (s64) v11));
                }
            }
            a0->mUnk_04 = v7;
            v12 = a0->mUnk_3c;
            v3 = a0->mUnk_38;
            v13 = a0->mUnk_18;
            v14 = a0->mUnk_10;
            if (v12 > 0) {
                if (v12 >= v3) {
                    v14 = v13;
                } else {
                    v15 = v13 - v14;
                    v16 = v12 << 0xc;
                    v17 = MUL_FIXED12_ROUNDED(v15, v16);
                    v18 = v3 << 0xc;
                    v3 = (s32) ((((s64) v17 << 0xc) / (s64) v18));
                    v14 += v3;
                }
            }
            a0->mUnk_08 = v14;
            break;
        case 3:
            a0->mUnk_04 = a0->mUnk_1c * a1 + a0->mUnk_04;
            v3 = a0->mUnk_20;
            a0->mUnk_08 = v3 * a1 + a0->mUnk_08;
            break;
        case 4:
            a0->mUnk_34 = a0->mUnk_34 + a0->mUnk_36;
            v20 = data_0209cb44[(a0->mUnk_34 >> 4 << 1) + 1];
            v21 = a0->mUnk_2c;
            a0->mUnk_04 = a0->mUnk_24 + MUL_FIXED12_ROUNDED(v20, v21);
            v22 = data_0209cb44[a0->mUnk_34 >> 4 << 1];
            v23 = a0->mUnk_30;
            v3 = a0->mUnk_28 + MUL_FIXED12_ROUNDED(v22, v23);
            a0->mUnk_08 = v3;
            break;
        case 5:
        case 6:
            break;
    }
    v24 = a0->mUnk_38;
    if (v24 <= 0) {
        return v3;
    }
    v25 = a0->mUnk_3c;
    if (v25 >= v24) {
        v25 = 0;
        a0->mUnk_00 = v25;
    }
    return v25;
}

void func_020139a0(struct Unk020139a0 *a0, struct Unk020139a0B *a1, s32 a2) {
    a0->mUnk_00 = 2;
    a0->mUnk_0c = a0->mUnk_04;
    a0->mUnk_10 = a0->mUnk_08;
    a0->mUnk_14 = a1->mUnk_00;
    a0->mUnk_18 = a1->mUnk_04;
    a0->mUnk_38 = a2;
    a0->mUnk_3c = 0;
}

void func_020139d8(struct Unk020139d8 *a0, struct Unk020031ac *a1, s32 a2) {
    s32 v2;

    if (a2 == 0) {
        a0->mUnk_00 = 0;
        return;
    }
    a0->mUnk_00 = 2;
    a0->mUnk_0c = a0->mUnk_04;
    a0->mUnk_10 = a0->mUnk_08;
    a0->mUnk_14 = a1->mUnk_00;
    a0->mUnk_18 = a1->mUnk_04;
    v2 = (s32) ((((s64) func_02003108(a0->mUnk_14 - a0->mUnk_0c, a0->mUnk_18 - a0->mUnk_10) << 0xc) / (s64) a2));
    if (v2 >= 0x1000) {
        a0->mUnk_38 = v2 >> 0xc;
        a0->mUnk_3c = 0;
        return;
    }
    a0->mUnk_00 = 1;
    a0->mUnk_14 = a1->mUnk_00;
    a0->mUnk_18 = a1->mUnk_04;
}

void func_02013a88(void *a0, s32 a1, s32 a2) {
    struct Unk020139d8 *v1 = (struct Unk020139d8 *) a0;
    s32 v2 = a1 >> 4;
    s32 v3 = data_0209cb44[v2 << 1];
    s32 v4 = data_0209cb44[(v2 << 1) + 1];

    v1->mUnk_00 = 3;
    v1->mUnk_1c = MUL_FIXED12_ROUNDED(v4, a2);
    v1->mUnk_20 = MUL_FIXED12_ROUNDED(v3, a2);
    v1->mUnk_38 = 0;
    v1->mUnk_3c = 0;
}

void func_02013af8(struct Unk02013730 *a0, struct Unk02013af8B *a1, s32 a2, s32 a3, u16 a4, s16 a5) {
    a0->mUnk_00 = 4;
    a0->mUnk_24 = a1->mUnk_00;
    a0->mUnk_28 = a1->mUnk_04;
    a0->mUnk_2c = a2;
    a0->mUnk_30 = a3;
    a0->mUnk_34 = a4;
    a0->mUnk_36 = a5;
    a0->mUnk_38 = 0;
    a0->mUnk_3c = 0;
}
