#include "ov018/code_020d0a68.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"

void func_ov018_020d0a68(CStylerCustomScene *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    if (a0->mUnk_1c < 0x3e8) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x25, 0);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x25, 1);
        v1 = a0->mUnk_1c;
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x25, v1 / 0x3e8);
    }
    if (a0->mUnk_1c < 0x64) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x26, 0);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x26, 1);
        v2 = a0->mUnk_1c;
        v3 = v2 / 0x64;
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x26, v3 % 0xa);
    }
    if (a0->mUnk_1c < 0xa) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x27, 0);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x27, 1);
        v4 = a0->mUnk_1c;
        v5 = v4 / 0xa;
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x27, v5 % 0xa);
    }
    v6 = a0->mUnk_1c;
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x28, v6 % 0xa);
    if (a0->mUnk_20 == 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x29, 0);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x29, 1);
        v7 = a0->mUnk_20;
        if (v7 < 0xa) {
            v11 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2c);
            func_0201734c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x29, v11,
                          func_020174a8((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x29));
        } else if (v7 < 0x64) {
            v8 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2b);
            func_0201734c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x29, v8,
                          func_020174a8((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x29));
        } else {
            v9 = (u8 *) &a0->mUnk_30;
            if (v7 < 0x3e8) {
                v10 = func_02017408((struct Unk02016c84Y *) v9, 0, 0x2a);
                func_0201734c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x29, v10,
                              func_020174a8((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x29));
            } else {
                func_02017548((struct Unk02017548Y *) v9, 0, 0x29);
            }
        }
    }
    if (a0->mUnk_20 < 0x3e8) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2a, 0);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2a, 1);
        v12 = a0->mUnk_20;
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2a, v12 / 0x3e8 + 0xe);
    }
    if (a0->mUnk_20 < 0x64) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2b, 0);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2b, 1);
        v13 = a0->mUnk_20;
        v14 = v13 / 0x64;
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2b, v14 % 0xa + 0xe);
    }
    if (a0->mUnk_20 < 0xa) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2c, 0);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2c, 1);
        v15 = a0->mUnk_20;
        v16 = v15 / 0xa;
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2c, v16 % 0xa + 0xe);
    }
    v17 = a0->mUnk_20;
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0x2d, v17 % 0xa + 0xe);
}

struct Unkov018_020d0e5cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unkov018_020d0e5cY {
    /* 0000 */ s32 pad_00[7];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 pad_28[2];
    /* 0030 */ struct Unkov018_020d0e5cZ mUnk_30;
    /* 0034 */ s32 pad_34[2275];
    /* 23c0 */ s32 mUnk_23c0[7];
    /* 23dc */ s32 mUnk_23dc[1];
};

// non-matching: regs, order
void func_ov018_020d0e5c(struct Unkov018_020d0e5cY *a0) {
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v4;
    struct Unkov018_020d0e5cZ *v5;

    v1 = 0;
    v2 = a0->mUnk_1c - a0->mUnk_20;
    do {
        if (func_ov018_020d1350((CStylerCustomScene *) a0, v1) != -1 &&
            func_ov018_020d1350((CStylerCustomScene *) a0, v1) <= v2) {
            v3 = v1 + 1;
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v3, 1);
        } else {
            v3 = v1 + 1;
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v3, 0);
        }
        v4 = v1 + 8;
        v5 = &a0->mUnk_30;
        if (a0->mUnk_23dc[v1] > a0->mUnk_23c0[v1]) {
            func_02016d6c((struct Unk02016c84Y *) v5, 0, v4, 1);
        } else {
            func_02016d6c((struct Unk02016c84Y *) v5, 0, v4, 0);
        }
        if (v1 >= 3 && a0->mUnk_24 == 0) {
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v3, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v4, 0);
        }
        v1++;
    } while (v1 < 7);
}

void func_ov018_020d0f68(CStylerCustomScene *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    for (v1 = 0; v1 < 7; v1++) {
        v2 = func_ov018_020d1350(a0, v1);
        v3 = func_ov018_020d13b8(a0, v1);
        if (v3 == -1) {
            func_02017548((struct Unk02017548Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2e);
            v4 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2e);
            func_0201734c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2e, v4 + 7,
                          func_020174a8((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2e));
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2e, 0xb);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2f, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x30, 0);
        } else {
            func_02017548((struct Unk02017548Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2e);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2e, 0xd);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2f, v3 / 10);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x30, v3 % 10);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2f, 1);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x30, 1);
        }
        if (v2 < 0) {
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x10, 1);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x11, 1);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x12, 1);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x10, 0x18);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x11, 0x18);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x12, 0x18);
        } else {
            if (v2 < 100) {
                func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x10, 0);
            } else {
                func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x10, 1);
                func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x10, v2 / 100 + 0xe);
            }
            if (v2 < 10) {
                func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x11, 0);
            } else {
                func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x11, 1);
                func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x11, v2 / 10 % 10 + 0xe);
            }
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x12, v2 % 10 + 0xe);
        }
        if (v1 >= 3 && a0->mUnk_24 == 0) {
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2e, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x2f, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x30, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x10, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x11, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, v1 * 3 + 0x12, 0);
        }
    }
}

struct Unk0200b8f8_3 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_4 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_4 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_4 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_3 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unkov018_020d0a68B {
    /* 0 */ s32 mUnk_00[2][7][11];
};

s32 func_ov018_020d1350(CStylerCustomScene *a0, s32 a1) {
    Unkov018_020d0a68B t = {
        30, 30, 30, 30, 30, 30, 30, 40,  40,  50, -1, 30, 30, 30, 30, 30, 30, 30, 40,  40, 50, -1, 50,  100, 150, 200,
        -1, -1, -1, -1, -1, -1, -1, -1,  -1,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,  -1, -1, -1, -1,  -1,  -1,  -1,
        -1, -1, -1, -1, -1, -1, -1, -1,  -1,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,  -1, -1, -1, -1,  -1,  -1,  30,
        30, 30, 30, 30, 30, 30, 40, 40,  50,  -1, 30, 30, 30, 30, 30, 30, 30, 40, 40,  50, -1, 50, 100, 150, 200, -1,
        -1, -1, -1, -1, -1, -1, 80, 160, 250, -1, -1, -1, -1, -1, -1, -1, -1, 80, 150, -1, -1, -1, -1,  -1,  -1,  -1,
        -1, -1, 50, 50, -1, -1, -1, -1,  -1,  -1, -1, -1, -1, 50, 50, -1, -1, -1, -1,  -1, -1, -1, -1,  -1};

    return t.mUnk_00[a0->mUnk_24][a1][(&a0->mUnk_23dc)[a1]];
}

s32 func_ov018_020d13b8(CStylerCustomScene *a0, s32 a1) {
    Unkov018_020d0a68B t = {1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1, 1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1,
                            1,  2,  3,  4,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
                            -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
                            -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1,
                            1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1, 1,  2,  3,  4,  -1, -1, -1, -1, -1, -1, -1,
                            1,  2,  3,  -1, -1, -1, -1, -1, -1, -1, -1, 1,  2,  -1, -1, -1, -1, -1, -1, -1, -1, -1,
                            1,  2,  -1, -1, -1, -1, -1, -1, -1, -1, -1, 1,  2,  -1, -1, -1, -1, -1, -1, -1, -1, -1};

    return t.mUnk_00[a0->mUnk_24][a1][(&a0->mUnk_23dc)[a1]];
}
