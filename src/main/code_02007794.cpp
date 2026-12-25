#include "main/code_02007794.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "code_0206af0c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0205c000.h"
#include "code_0206ac44.h"

const u8 data_02096b60[4] = {0xe3, 0x80, 0x80, 0};

struct Unk02007794 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_02007794(void *a0) {
    struct Unk02007794 *v0 = (struct Unk02007794 *) a0;
    s32 v4;

    v0->mUnk_00++;
    v4 = func_02007af4((struct Unk02007af4 *) a0, *(u8 *) v0->mUnk_00 & 0xf);
    v0->mUnk_00++;
    v0->mUnk_00++;
    v0->mUnk_04 = v0->mUnk_00;
    v0->mUnk_00 = (u8 *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x100010b, v4);
    v0->mUnk_08 = 1;
}

struct Unk0200747c_3 {
    /* 00 */ struct Unk02007694 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk0200747cB_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0206abb0 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0206abb0 {
    /* 00 */ struct Unk0206ac44B *mUnk_00;
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unk02007694 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01[0x1];
    /* 02 */ u8 mUnk_02[0x4];
};

struct Unk0206ac44B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ s8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk0206bab4C *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk0206aaa0 *mUnk_10;
};

void func_020077f4(struct Unk0200747c_3 *a0, struct Unk0200747cB_3 *a1, s32 a2, s32 a3, s32 a4, s32 a5,
                   struct Unk02007694 *a6) {
    s32 v1;
    struct Unk0206abb0 *v2;
    s32 (*v3)(...);
    s32 v4;

    v1 = a1->mUnk_08;
    a0->mUnk_20 = a5;
    a0->mUnk_00 = a6;
    a0->mUnk_0c = a1->mUnk_0c + a1->mUnk_04->mUnk_00->mUnk_01;
    a0->mUnk_10 = a3;
    a0->mUnk_14 = a4;
    v2 = a1->mUnk_04;
    v3 = v2->mUnk_04;
    a0->mUnk_18 = a0->mUnk_10;
    a0->mUnk_1c = a0->mUnk_14;
    while (TRUE) {
        v4 = v3(a0);
        if (v4 == 0) {
            break;
        }
        if (v4 == 0x5b) {
            if (v3(a0) == 0x45) {
                func_020078c8((struct Unk020078c8Z *) a0);
            }
        } else {
            {
                s32 x = a0->mUnk_1c +
                        func_0206bab4((Unk0206af0cC *) a1->mUnk_00, (NNSG2dFont *) v2, a0->mUnk_18, a0->mUnk_1c, a0->mUnk_20, v4);
                x += v1;
                a0->mUnk_1c = x;
            }
        }
    }
}

void func_020078c8(struct Unk020078c8Z *a0) {
    a0->mUnk_1c = a0->mUnk_14;
    a0->mUnk_18 = a0->mUnk_18 - a0->mUnk_0c;
    a0->mUnk_00 = a0->mUnk_00 + 1;
}

void func_020078f0(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk020078f0B *v1 = (struct Unk020078f0B *) a1;
    u8 b0[8];
    s32 i;
    const s8 *v7;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 c;
    NNSG2dFont *v5;
    s32 n;
    s32 (*v6)(const void **);

    for (i = 0; i < 8; i++) {
        b0[i] = 0;
    }
    n = 0;
    v5 = v1->mUnk_04;
    v6 = (s32(*)(const void **)) v5->mCbCharSpliter;
    for (;;) {
        v7 = (const s8 *) a5;
        if (v6((const void **) &a5) == 0) {
            break;
        }
        if (a6 == n) {
            v3 = a5 - (s32) v7;
            for (v4 = 0; v4 < v3; v4++) {
                b0[v4] = v7[v4];
            }
            b0[v3] = 0;
            break;
        }
        n++;
    }
    ((struct Unk020078f0 *) a0)->mUnk_20 = a4;
    if (a7 != 0) {
        v2 = func_0206ac44(v1->mUnk_04, v1->mUnk_08, b0, 0);
        a2 -= v2 / 2 + v2 % 2;
    }
    ((struct Unk020078f0 *) a0)->mUnk_00 = b0;
    ((struct Unk020078f0 *) a0)->mUnk_10 = a2;
    ((struct Unk020078f0 *) a0)->mUnk_14 = a3;
    while (TRUE) {
        c = v6((const void **) a0);
        if (c == 0) {
            return;
        }
        func_0206bab4(v1->mUnk_00, v5, ((struct Unk020078f0 *) a0)->mUnk_10, ((struct Unk020078f0 *) a0)->mUnk_14,
                      ((struct Unk020078f0 *) a0)->mUnk_20, c);
    }
}

struct Unk02007a30 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02007a30B *mUnk_04;
};

struct Unk02007a30B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

u8 *func_02007a30(s32 a0, struct Unk02007a30 *a1, const s8 *str, s32 target) {
    u8 buf[8];
    s32 i;
    s32 len;
    s32 j;
    const s8 *start;
    s32 n;
    s32 (*cb)(...);

    for (i = 0; i < 8; i++) {
        buf[i] = 0;
    }
    n = 0;
    cb = a1->mUnk_04->mUnk_04;
    for (;;) {
        start = str;
        if (!cb(&str)) {
            break;
        }
        if (target == n) {
            len = str - start;
            for (j = 0; j < len; j++) {
                buf[j] = start[j];
            }
            buf[len] = 0;
            return buf;
        }
        n++;
    }
    return 0;
}

void func_02007ae8(struct Unk02007ae8 *a0, s32 a1, s32 a2) {
    a0->mUnk_24[a1] = a2;
}

s32 func_02007af4(struct Unk02007af4 *a0, s32 a1) {
    return a0->mUnk_24[a1];
}

Unk02007b08::Unk02007b08() {}

Unk02007b08::~Unk02007b08() {}

void func_02007b08(struct Unk02007b08 *a0, struct Unk02007b08B *a1, s32 a2, s32 a3) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a1;
    a0->mUnk_08 = &a0->mUnk_00->mUnk_18;
    a0->mUnk_0c = a0->mUnk_00->mUnk_30 << 3;
    a0->mUnk_10 = a2;
    a0->mUnk_18 = a3;
    a0->mUnk_74 = 0;
    a0->mUnk_98 = 0;
    a0->mUnk_9c = 0;
    a0->mUnk_bc = 2;
    func_020089e4(a0);
    func_02008a08(a0);
    func_02008a34(a0);
    func_02008a58(a0);
    func_02008a6c(a0, 4);
    a0->mUnk_c8 = 0;
    a0->mUnk_cc = 0;
    a0->mUnk_d0 = 0;
    a0->mUnk_d4 = 0;
    a0->mUnk_dc = 0;
    a0->mUnk_7c = 0;
}

void func_02007b9c(struct Unk02007b9c *a0, s32 a1, s32 a2) {
    a0->mUnk_1c = a1;
    a0->mUnk_20 = a2;
}

void func_02007ba8(struct Unk02007b08 *a0, s32 a1, s32 a2, s32 a3, void *a4) {
    struct Unk02007ba8 *v1;

    if (a0->mUnk_9c != 0) {
        func_02007c28(a0);
    }
    a0->mUnk_74 = (s32) a4;
    v1 = a0->mUnk_08;
    a0->mUnk_98 = v1->mUnk_0c + (*v1->mUnk_04)->mUnk_01 - 2;
    a0->mUnk_9c = 1;
    a0->mUnk_c8 = a1;
    a0->mUnk_cc = a2;
    a0->mUnk_d0 = a0->mUnk_c8;
    a0->mUnk_d4 = a0->mUnk_cc;
    a0->mUnk_d8 = a3;
    func_02008998(a0, a0->mUnk_18);
}

void func_02007c28(struct Unk02007b08 *a0) {
    a0->mUnk_9c = 0;
    func_020089e4(a0);
    func_02008a08(a0);
    func_02008a34(a0);
    func_02008a58(a0);
    func_02008a6c(a0, 4);
}

struct Unk02007c64Z {
    /* 00 */ s32 mUnk_00[12];
};

typedef s32 (*FN)(...);
extern u8 data_02096b7c[];

// non-matching: size: 12 bytes smaller (0x308 vs 0x314); 28 words differ (first +0x78)
s32 func_02007c64(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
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
    s32 v19;
    s32 v20;
    s32 v21;
    u8 sp8[48];

    v1 = *(s32 *) ((u8 *) a0 + 0x9c);
    if (v1 == 0) {
        return v1;
    }
    func_02008a74((struct Unk02007c64 *) a0);
    v2 = *(s32 *) ((u8 *) a0 + 0x9c);
    switch (v2) {
        case 0:
        case 3:
        case 5:
        case 6:
        case 7:
            return v2;
        case 4:
        case 8:
            v3 = *(s32 *) ((u8 *) a0 + 0xdc) + 1;
            *(s32 *) ((u8 *) a0 + 0xdc) = v3;
            if (v3 < 3) {
                for (v4 = 0; v4 < 4; v4++) {
                    v5 = *(s32 *) ((u8 *) a0 + 0x1c) + v4 * 0x88;
                    if (*(s32 *) ((u8 *) v5 + 4) != 0) {
                        v6 = *(s32 *) ((u8 *) a0 + 0x20);
                        v7 = *(s32 *) ((u8 *) v6 + (v4 << 3) + 4);
                        if (v7 == *(s32 *) ((u8 *) a0 + 0xcc) + *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x2c) << 0xc) {
                            func_0200b8f8((struct Unk0200b2c0 *) v5);
                        } else {
                            *(s32 *) ((u8 *) v6 + v4 * 8) = *(s32 *) ((u8 *) v6 + (v4 << 3));
                            *(s32 *) ((u8 *) v6 + v4 * 8 + 4) = v7 - 0x8000;
                        }
                    }
                }
                v8 = (s32) sp8;
                *(struct Unk02007c64Z *) ((u8 *) v8) = *(struct Unk02007c64Z *) ((u8 *) data_02096b7c);
                v9 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 4));
                v10 = 0;
                if (*(s32 *) ((u8 *) a0 + 0x10) > 0) {
                    do {
                        v11 = *(s32 *) ((u8 *) v8 + (*(s32 *) ((u8 *) a0 + (v10 << 2) + 0x24) << 4) +
                                        (*(s32 *) ((u8 *) a0 + (v10 << 2) + 0x4c) << 2));
                        ((s32(*)(...)) MIi_CpuCopyFast)(v9 + v11, v9, v11 + (v11 << 1));
                        v12 = (s32) a0 + (v10 << 2);
                        v10++;
                        v9 += *(s32 *) ((u8 *) v8 + (*(s32 *) ((u8 *) v12 + 0x24) << 4) +
                                        (*(s32 *) ((u8 *) v12 + 0x4c) << 2))
                              << 2;
                    } while (v10 < *(s32 *) ((u8 *) a0 + 0x10));
                }
                v13 = *(s32 *) ((u8 *) a0 + 4);
                ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v13 + 0x14) + 8))(v13, *(s32 *) ((u8 *) a0 + 0x18), 0, 0x18,
                                                                           *(s32 *) ((u8 *) a0 + 0xc), 8);
                return *(s32 *) ((u8 *) a0 + 0x9c);
            }
            if (*(s32 *) ((u8 *) a0 + 0x9c) == 4) {
                *(s32 *) ((u8 *) a0 + 0x9c) = 2;
                *(s32 *) ((u8 *) a0 + 0xdc) = 0;
            } else {
                *(s32 *) ((u8 *) a0 + 0x9c) = 4;
                *(s32 *) ((u8 *) a0 + 0xdc) = 0;
                return *(s32 *) ((u8 *) a0 + 0x9c);
            }
            break;
    }
    v14 = *(s32 *) ((u8 *) a0 + 0xc4) + 1;
    *(s32 *) ((u8 *) a0 + 0xc4) = v14;
    if (v14 < *(s32 *) ((u8 *) a0 + 0xc0)) {
        return *(s32 *) ((u8 *) a0 + 0x9c);
    }
    *(s32 *) ((u8 *) a0 + 0xc4) = 0;
    v15 = *(s32 *) ((u8 *) a0 + 8);
    v16 = *(s32 *) ((u8 *) v15 + 4);
    v17 = *(s32 *) ((u8 *) v16 + 4);
    *(s32 *) ((u8 *) a0 + 0x98) = *(s32 *) ((u8 *) v15 + 0xc) + *(s8 *) ((u8 *) *(s32 *) ((u8 *) v16) + 1) - 2;
    while (TRUE) {
        v18 = ((FN) v17)((s32) a0 + 0x74);
        if (v18 != 0 && v18 != 0xa) {
            if (v18 == 0x5b) {
                v19 = func_02007f78(a0, ((FN) v17)((s32) a0 + 0x74));
                if (v19 != 0) {
                    continue;
                }
            } else {
                v20 = *(s32 *) ((u8 *) a0 + 0xd0) +
                      func_0206bab4((Unk0206af0cC *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 8))), (NNSG2dFont *) v16,
                                                    *(s32 *) ((u8 *) a0 + 0xd0), *(s32 *) ((u8 *) a0 + 0xd4),
                                                    *(s32 *) ((u8 *) a0 + 0xd8), v18);
                *(s32 *) ((u8 *) a0 + 0xd0) = v20;
                *(s32 *) ((u8 *) a0 + 0xd0) = v20 + *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 8) + 8);
            }
        } else if (*(s32 *) ((u8 *) a0 + 0x7c) != 0) {
            *(s32 *) ((u8 *) a0 + 0x7c) = 0;
            *(s32 *) ((u8 *) a0 + 0x74) = *(s32 *) ((u8 *) a0 + 0x78);
        } else {
            *(s32 *) ((u8 *) a0 + 0x9c) = 5;
            if (*(s32 *) ((u8 *) a0 + 0xb0) == 1) {
                *(s32 *) ((u8 *) a0 + 0xb8) = *(s32 *) ((u8 *) a0 + 0xb4);
            }
        }
        if (*(s32 *) ((u8 *) a0 + 0xc0) == 0 && ((v21 = *(s32 *) ((u8 *) a0 + 0x9c)) == 1 || v21 == 2)) {
            continue;
        }
        break;
    }
    return *(s32 *) ((u8 *) a0 + 0x9c);
}


s32 func_02007f78(s32 a0, s32 a1) {
    switch (a1) {
        case 0x45:
            return func_0200810c((struct Unk0200810c *) a0);
        case 0x52:
            return func_02008174((struct Unk02008174 *) a0);
        case 0x51:
            return func_020081b8((struct Unk020081b8 *) a0);
        case 0x43:
            return func_020081c8((struct Unk020081c8 *) a0);
        case 0x57:
            return func_02008230((struct Unk02008230_2 *) a0);
        case 0x44:
            return func_0200827c((struct Unk02007b08_3 *) a0);
        case 0x4f:
            return func_020082a8((struct Unk020082a8 *) a0);
        case 0x4d:
            return func_02008368((struct Unk02008368Z *) a0);
        case 0x50:
            return func_020083a8((struct Unk020083a8 *) a0);
        case 0x4e:
            return func_0200840c((struct Unk0200840c *) a0);
        case 0x46:
            return func_02008470((struct Unk02008470 *) a0);
        case 0x54:
            return func_020084d4((struct Unk020084d4 *) a0);
        case 0x5a:
            return func_02008538((struct Unk02008538 *) a0);
        case 0x58:
            return func_0200859c((struct Unk0200859c *) a0);
        case 0x4b:
            return func_02008600(a0);
        case 0x70:
            return func_02008668((struct Unk02008668 *) a0);
        case 0x6e:
            return func_020086f0((struct Unk020086f0 *) a0);
        case 0x66:
            return func_02008778((struct Unk02008778 *) a0);
        case 0x74:
            return func_02008800((struct Unk02008800 *) a0);
        case 0x7a:
            return func_02008888((struct Unk02008888 *) a0);
        case 0x78:
            return func_02008910((struct Unk02008910 *) a0);
        default:
            return 1;
    }
}

s32 func_0200810c(struct Unk0200810c *a0) {
    if (a0->mUnk_d4 == a0->mUnk_cc) {
        a0->mUnk_d0 = a0->mUnk_c8;
        a0->mUnk_d4 = a0->mUnk_d4 + a0->mUnk_98;
    } else {
        a0->mUnk_d0 = a0->mUnk_c8;
        a0->mUnk_dc = 0;
        a0->mUnk_9c = 3;
        if (a0->mUnk_a4 == 1) {
            a0->mUnk_ac = a0->mUnk_a8;
        }
    }
    a0->mUnk_74 = a0->mUnk_74 + 1;
    return 0;
}

s32 func_02008174(struct Unk02008174 *a0) {
    a0->mUnk_d0 = a0->mUnk_c8;
    a0->mUnk_d4 = a0->mUnk_cc;
    a0->mUnk_dc = 0;
    a0->mUnk_9c = 7;
    if (a0->mUnk_a4 == 1) {
        a0->mUnk_ac = a0->mUnk_a8;
    }
    a0->mUnk_74 = a0->mUnk_74 + 1;
    return 0;
}

s32 func_020081b8(struct Unk020081b8 *a0) {
    a0->mUnk_9c = 6;
    return 0;
}

struct Unk020081c8 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ u8 *mUnk_74;
    /* 78 */ u8 pad_78[0x60];
    /* d8 */ s32 mUnk_d8;
};

struct Unk02096b64B {
    /* 00 */ s32 mUnk_00[6];
};

struct Unk02096b64 {
    /* 00 */ struct Unk02096b64B mUnk_00;
};

struct Unk020081c8Z {
    /* 00 */ struct Unk02096b64B mUnk_00;
};

extern struct Unk02096b64 data_02096b64;

s32 func_020081c8(struct Unk020081c8 *a0) {
    struct Unk020081c8Z sp0;

    a0->mUnk_74++;
    sp0.mUnk_00 = data_02096b64.mUnk_00;
    a0->mUnk_d8 = sp0.mUnk_00.mUnk_00[*a0->mUnk_74 & 0xf];
    a0->mUnk_74++;
    a0->mUnk_74++;
    return 1;
}

struct Unk02008230_2 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ u8 *mUnk_74;
    /* 78 */ u8 pad_78[0x28];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ u8 pad_a4[0x1c];
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
};

s32 func_02008230(struct Unk02008230_2 *a0) {
    u8 *hi, *lo;
    s32 v;
    a0->mUnk_74++;
    hi = a0->mUnk_74;
    a0->mUnk_74++;
    lo = a0->mUnk_74;
    v = (*hi & 0xf) * 0xa + (*lo++ & 0xf);
    a0->mUnk_74 = lo;
    a0->mUnk_74++;
    func_02008a48((struct Unk02008230 *) a0, v);
    func_020089d8((struct Unk02008230 *) a0);
    return 1;
}

struct Unk02007b08_3 {
    /* 00 */ struct Unk02007b08B *mUnk_00;
    /* 04 */ struct Unk02007b08B *mUnk_04;
    /* 08 */ struct Unk02007ba8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x54];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x18];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ u8 pad_e0[0x28];
};

s32 func_0200827c(struct Unk02007b08_3 *a0) {
    func_02008a58((struct Unk02007b08 *) a0);
    func_020089e4((struct Unk02007b08 *) a0);
    a0->mUnk_74++;
    a0->mUnk_74++;
    return 1;
}

extern const u8 data_02096b60[];

struct Unk020082a8Pos {
    /* 00 */ s32 x;
    /* 04 */ s32 y;
};

struct Unk020082a8Base {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
};

struct Unk020082a8 {
    /* 00 */ struct Unk020082a8Base *mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ struct Unk0200b874 *mUnk_1c;
    /* 20 */ struct Unk020082a8Pos *mUnk_20;
    /* 24 */ u8 pad_24[0x50];
    /* 74 */ u8 *mUnk_74;
    /* 78 */ u8 *mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x50];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
};

static inline void func_020082a8_inline(struct Unk020082a8Pos *pos, s32 i, s32 x, s32 y) {
    pos[i].x = x;
    pos[i].y = y;
}

s32 func_020082a8(struct Unk020082a8 *a0) {
    s32 v;
    s32 i;

    a0->mUnk_74++;
    v = (*a0->mUnk_74 & 0xf) * 0xa;
    a0->mUnk_74++;
    v += *a0->mUnk_74 & 0xf;
    a0->mUnk_74++;
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) data_02096b60;
    a0->mUnk_7c = 1;
    for (i = 0; i < 4; i++) {
        if (a0->mUnk_1c[i].mUnk_04 == 0) {
            func_020082a8_inline(a0->mUnk_20, i, (a0->mUnk_d0 + 5) << 0xc, (a0->mUnk_d4 + a0->mUnk_00->mUnk_2c) << 0xc);
            func_0200b874(&a0->mUnk_1c[i], v + 7);
            break;
        }
    }
    return 0;
}

struct Unk02008368Z {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

s32 func_02008368(struct Unk02008368Z *a0) {
    a0->mUnk_74++;
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4;
    a0->mUnk_7c = 1;
    return 0;
}

struct Unk020083a8 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ u8 *mUnk_74;
    /* 78 */ u8 *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

s32 func_020083a8(struct Unk020083a8 *a0) {
    s32 v4;

    a0->mUnk_74++;
    v4 = func_02008c90((struct Unk02008c84 *) a0, *a0->mUnk_74 & 0xf);
    a0->mUnk_74++;
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x100010c, v4);
    a0->mUnk_7c = 1;
    return 0;
}

struct Unk0200840c {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ u8 *mUnk_74;
    /* 78 */ u8 *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

s32 func_0200840c(struct Unk0200840c *a0) {
    s32 v4;

    a0->mUnk_74++;
    v4 = func_02008c90((struct Unk02008c84 *) a0, *a0->mUnk_74 & 0xf);
    a0->mUnk_74++;
    a0->mUnk_74++;
    a0->mUnk_78 = a0->mUnk_74;
    a0->mUnk_74 = (u8 *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x100010b, v4);
    a0->mUnk_7c = 1;
    return 0;
}
