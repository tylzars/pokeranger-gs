#include "ov002/code_02117438_ov002.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02010000.h"
#include "main/code_02016094.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205c43c.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"

struct Unkov002_02117438Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov002_02117438Y {
    /* 000 */ struct Unkov002_02117438Z *mUnk_00;
    /* 004 */ s32 pad_04[4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[68];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_02117438X {
    /* 00 */ struct Unkov002_02117438Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unkov002_02117438W {
    /* 0000 */ s32 pad_00[2413];
    /* 25b4 */ s32 mUnk_25b4[13];
    /* 25e8 */ u8 mUnk_25e8[0x14];
    /* 25fc */ struct Unkov002_02117438X mUnk_25fc[1];
};

struct Unkov002_02117438V {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x2];
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 pad_33[0x17];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
};

const struct Unk020031ac data_ov002_0211fbfc[5] = {{0x80, 0x5a}, {0x5a, 0x5a}, {0x50, 0xb0}, {0xe1, -2}, {0x48, 0xa0}};

void func_ov002_02117438(struct Unkov002_02117438W *a0, s32 a1, s32 a2, struct Unkov002_02117438V *a3) {
    struct Unkov002_02117438Y *v2;
    s32 v3;
    struct Unkov002_02117438Y *v4;

    if (a3->mUnk_32 == 0x11) {
        a0->mUnk_25b4[a1] = (s32) func_ov002_02117598((UnkStruct_02116418 *) a0, a2, 0x13);
    } else {
        a0->mUnk_25b4[a1] = (s32) func_ov002_02117598((UnkStruct_02116418 *) a0, a2, 3);
    }
    a0->mUnk_25fc[a1].mUnk_0c = 0x6000;
    v2 = ((struct Unkov002_02117438Y * (*) (...)) func_02012934)(a0->mUnk_25e8, 0, 1);
    if (v2) {
        func_02010668((void *) v2, (void *) a0->mUnk_25b4[a1], 0);
        v3 = func_ov002_02117e00(a0, a1);
        ((UnkVirtuals *) v2)->func_v9(v3 - a3->mUnk_4a << 0xc, func_ov002_02117f20(a0, a1) - a3->mUnk_4b << 0xc);
        v2->mUnk_14 = 0x1000;
        ((UnkVirtuals *) v2)->func_v6();
        func_02010968(v2, a0->mUnk_25fc[a1].mUnk_0c);
        v2->mUnk_128 = 1;
        v2->mUnk_130 = 0x4000;
    }
    a0->mUnk_25fc[a1].mUnk_00 = v2;
    a0->mUnk_25fc[a1].mUnk_04 = 0;
    a0->mUnk_25fc[a1].mUnk_08 = 0xa;
    a0->mUnk_25fc[a1].mUnk_0e = a3->mUnk_2e;
    v4 = a0->mUnk_25fc[a1].mUnk_00;
    ((UnkVirtuals *) v4)->func_v5(1 << a0->mUnk_25fc[a1].mUnk_04, 0);
    a0->mUnk_25fc[a1].mUnk_00->mUnk_14 = 0x1000;
}

struct Unk02010668 *func_ov002_02117598(UnkStruct_02116418 *a0, s32 a1, s32 a2) {
    return func_0200e724((struct Unk0200e724Z *) (&a0->mUnk_257c), a1, a2, 5, 0, 0, 0, 0, 0, 0);
}

static inline void func_ov002_021175d4_inline(UnkStruct_02116418 *a0, s32 a1) {
    a0->mUnk_25fc[17].mUnk_04 = a1;
    a0->mUnk_25fc[17].mUnk_00->func_v5(1 << a0->mUnk_25fc[17].mUnk_04, 0);
}

static inline void func_ov002_02117838_inline(UnkStruct_02116418 *a0, s32 a1) {
    a0->mUnk_25fc[16].mUnk_04 = a1;
    a0->mUnk_25fc[16].mUnk_00->func_v5(1 << a0->mUnk_25fc[16].mUnk_04, 0);
}

static inline void func_ov002_0211791c_inline(UnkStruct_02116418 *a0, s32 a1) {
    a0->mUnk_25fc[19].mUnk_04 = a1;
    a0->mUnk_25fc[19].mUnk_00->func_v5(1 << a0->mUnk_25fc[19].mUnk_04, 0);
}

void UnkStruct_02116418::func_ov002_021175d4() {
    struct Unk02001d9c *v1;
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v5;

    if (mUnk_1c == 0) {
        return;
    }
    UnkStruct_020b617c *b1 = &data_020b617c;
    v1 = data_020aa19c.func_02001d9c();
    if (v1->mUnk_0c == 0) {
        return;
    }
    v2 = v1->mUnk_04;
    v4 = v1->mUnk_06;
    for (v3 = 0, v5 = 0; v3 < mUnk_18; v3++) {
        s32 v6 = func_ov002_02117e00(this, v3) - 0x20;
        s32 v7 = func_ov002_02117f20(this, v3) - 0x20;
        s32 v8 = v6 + 0x40;
        s32 v9 = v7 + 0x40;

        if (v2 > v6 && v2 < v8 && v4 > v7 && v4 < v9) {
            func_0201cec8(&data_020b4da4);
            if (mUnk_24[v3] == 0) {
                mUnk_20++;
                func_ov002_021175d4_inline(this, mUnk_1c - mUnk_20);
                b1->func_0202208c(0xde);
                mUnk_24[v3] = func_0205ccf0(&data_020bd32c, v5, -1);
                mUnk_25fc[v3 + 8].mUnk_00->func_v6();
                mUnk_25fc[16].mUnk_00->func_v6();
                func_ov002_02117838_inline(this, 0);
                return;
            }
            if (mUnk_24[v3] > 0) {
                s32 v10;
                s32 v11;

                mUnk_20--;
                func_ov002_021175d4_inline(this, mUnk_1c - mUnk_20);
                b1->func_0202208c(0xe2);
                mUnk_24[v3] = 0;
                mUnk_25fc[v3 + 8].mUnk_00->func_v7();
                v10 = 0;
                for (v11 = 0; v11 < mUnk_18; v11++) {
                    if (mUnk_24[v11] > 0) {
                        v10++;
                    }
                }
                if (v10 == 0) {
                    func_ov002_02117838_inline(this, 1);
                }
                return;
            }
        }
        if (mUnk_24[v3] >= 0) {
            v5++;
        }
    }
}

s32 UnkStruct_02116418::func_ov002_02117838() {
    Unk020031ac b0 = data_ov002_0211fbfc[4];
    struct Unk02001d9c *v7;
    UnkStruct_020b617c *b1 = &data_020b617c;

    if (mUnk_25fc[16].mUnk_04 == 1 || mUnk_20 == 0) {
        return 0;
    }
    v7 = data_020aa19c.func_02001d9c();
    if (v7->mUnk_0c != 0) {
        s32 v8 = v7->mUnk_04;
        s32 v9 = b0.mUnk_00;
        s32 v10 = b0.mUnk_04;
        s32 v11 = v9 + 0x70;
        s32 v12 = v10 + 0x18;
        s32 v13 = v7->mUnk_06;

        if (v8 > v9 && v8 < v11 && v13 > v10 && v13 < v12) {
            b1->func_0202208c(0xe3);
            func_ov002_02117838_inline(this, 1);
            return 1;
        }
    }
    return 0;
}

s32 UnkStruct_02116418::func_ov002_0211791c() {
    Unk020031ac b0 = data_ov002_0211fbfc[3];
    struct Unk02001d9c *v3;
    UnkStruct_020b617c *b1 = &data_020b617c;

    if (mUnk_25fc[19].mUnk_00->mUnk_04_0 == 0) {
        return 0;
    }
    v3 = data_020aa19c.func_02001d9c();
    if (v3->mUnk_0c != 0) {
        s32 v4 = v3->mUnk_04;
        s32 v5 = b0.mUnk_00;
        s32 v6 = b0.mUnk_04;
        s32 v7 = v5 + 0x20;
        s32 v8 = v6 + 0x20;
        s32 v9 = v3->mUnk_06;

        if (v4 > v5 && v4 < v7 && v9 > v6 && v9 < v8) {
            b1->func_0202208c(0xe7);
            func_ov002_0211791c_inline(this, 1);
            return 1;
        }
    }
    if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 2) == 0) {
        return 0;
    }
    b1->func_0202208c(0xe7);
    func_ov002_0211791c_inline(this, 1);
    return 1;
}

void UnkStruct_02116418::func_ov002_02117a58() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    mUnk_25b4[8] = func_ov002_02117598(this, 0x18fa, 0xffff);
    for (v1 = 0; v1 < 8; v1++) {
        func_ov002_02117c34(this, 8, v1 + 8, 0, 0xc);
    }
    for (v2 = 8; v2 < 0x10; v2++) {
        mUnk_25fc[v2].mUnk_00->func_v7();
    }
    mUnk_25b4[9] = func_ov002_02117598(this, 0x100016e, 0xffff);
    func_ov002_02117c34(this, 9, 0x10, 0, 0x1f);
    mUnk_25fc[16].mUnk_00->func_v7();
    mUnk_25b4[10] = func_ov002_02117598(this, 0x18f7, 0xffff);
    func_ov002_02117c34(this, 0xa, 0x11, mUnk_1c, 0x1f);
    mUnk_25b4[11] = func_ov002_02117598(this, 0x18ef, 0xffff);
    func_ov002_02117c34(this, 0xb, 0x13, 0, 0x1f);
    if (mUnk_1c == 8) {
        mUnk_25fc[19].mUnk_00->func_v7();
    }
    mUnk_25b4[12] = func_ov002_02117598(this, 0x1940, 0xffff);
    for (v3 = 0; v3 < 8; v3++) {
        func_ov002_02117c34(this, 0xc, v3 + 0x14, 0, 0x1f);
    }
    for (v4 = 0x14; v4 < 0x1c; v4++) {
        mUnk_25fc[v4].mUnk_00->func_v7();
    }
}

struct Unkov002_02117c34Z {
    /* 00 */ s32 mUnk_00[4];
};

typedef s32 (*FN)(...);
extern u8 data_ov002_0211fd2c[];

// non-matching: size: 8 bytes larger (0x164 vs 0x15c); 21 words differ (first +0x8)
void func_ov002_02117c34(UnkStruct_02116418 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 sp0[4];
    u8 sp4[92];

    v1 = (s32) sp0;
    for (v2 = 6; v2 != 0; v2--) {
        *(struct Unkov002_02117c34Z *) ((u8 *) v1) = *(struct Unkov002_02117c34Z *) ((u8 *) data_ov002_0211fd2c);
    }
    v3 = a2 - 8;
    v4 = (s32) a0 + 0x25e8;
    if (a2 >= 0x14) {
        v3 = a2 - 0x14;
    }
    v5 = ((s32(*)(...)) func_02012934)(v4, 0, 1);
    if (v5 != 0) {
        ((s32(*)(...)) func_02010668)(v5, *(s32 *) ((u8 *) a0 + ((s32) a1 << 2) + 0x25b4), 0);
        if (v3 > 7) {
            ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v5) + 0x24))(v5, *(s32 *) ((u8 *) sp0 + (v3 << 3)) << 0xc,
                                                                  *(s32 *) ((u8 *) sp4 + (v3 << 3)) << 0xc);
        } else {
            v6 = ((s32(*)(...)) func_ov002_02117e00)(a0, v3);
            ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v5) + 0x24))(v5, v6 << 0xc,
                                                                  ((s32(*)(...)) func_ov002_02117f20)(a0, v3) << 0xc);
        }
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v5) + 0x18))(v5);
        *(s32 *) ((u8 *) v5 + 0x128) = 1;
        *(s32 *) ((u8 *) v5 + 0x130) = 0x3000;
        *(s32 *) ((u8 *) v5 + 0x13c) = a4;
    }
    *(s32 *) ((u8 *) a0 + ((s32) a2 << 4) + 0x25fc) = v5;
    *(s32 *) ((u8 *) a0 + ((s32) a2 << 4) + 0x2600) = a3;
    *(s32 *) ((u8 *) a0 + ((s32) a2 << 4) + 0x2604) = 0xa;
    v7 = *(s32 *) ((u8 *) a0 + ((s32) a2 << 4) + 0x25fc);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v7) + 0x14))(v7, 1 << *(s32 *) ((u8 *) a0 + ((s32) a2 << 4) + 0x2600), 0);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + ((s32) a2 << 4) + 0x25fc) + 0x14) = 0x1000;
}

struct Unk02060148_2 {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ s32 mUnk_c4[8];
    /* e4 */ struct Unk02016900 *mUnk_e4;
};

struct Unkov002_02116a40C {
    /* 0000 */ u8 pad_00[0x2000];
    /* 2000 */ struct Unk02060148_2 mUnk_2000;
};

struct Unkov002_02117438B {
    /* 00 */ struct Unkov002_02117438C *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unkov002_02116a40 {
    /* 0000 */ u8 mUnk_00[0x10];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24[8];
    /* 0044 */ s32 mUnk_44[8];
    /* 0064 */ u8 mUnk_64[0x388];
    /* 03ec */ struct Unkov002_02116a40C mUnk_3ec;
    /* 24d4 */ u8 pad_24d4[0x60];
    /* 2534 */ s32 mUnk_2534[8];
    /* 2554 */ s32 mUnk_2554[24];
    /* 25b4 */ struct Unk02010668 *mUnk_25b4[13];
    /* 25e8 */ struct Unkov002_02116a40J *mUnk_25e8;
    /* 25ec */ u8 pad_25ec[0x10];
    /* 25fc */ struct Unkov002_02117438B mUnk_25fc[16];
    /* 26fc */ struct Unkov002_021175d4 **mUnk_26fc;
    /* 2700 */ s32 mUnk_2700;
    /* 2704 */ u8 pad_2704[0x8];
    /* 270c */ struct Unkov002_02116a40K **mUnk_270c;
    /* 2710 */ s32 mUnk_2710;
    /* 2714 */ u8 pad_2714[0x18];
    /* 272c */ struct Unkov002_0211791c *mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
};

s32 func_02060148(...);

void func_ov002_02117d90(struct Unkov002_02116a40 *a0) {
    s32 v1;
    s32 v4;

    v1 = 0;
    if (a0->mUnk_18 <= 0) {
        return;
    }
    do {
        if (a0->mUnk_24[v1] >= 0) {
            v4 = v1;
            if (a0->mUnk_24[v1] > 0) {
                func_02060148(&(&a0->mUnk_3ec)->mUnk_2000, v4, 1);
            } else {
                func_02060148(&(&a0->mUnk_3ec)->mUnk_2000, v4, 0);
            }
        }
        v1++;
    } while (v1 < a0->mUnk_18);
}

struct Unkov002_02117e00 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

// non-matching: frame, regs, order: a0, a1 in lr, ip vs r8, r7; the add sl, sp at +0x60 vs +0x28; the copy base
// registers r8, fp, r7, r6, r9, r8 vs r6, r5, r4, lr, r6, r5
s32 func_ov002_02117e00(void *a0, s32 a1) {
    if (((struct Unkov002_02117e00 *) a0)->mUnk_18 == 0) {
        return 0;
    }

    s32 v1 = data_ov002_0211fbfc[0].mUnk_00;
    struct Unk020031ac v2 = data_ov002_0211fbfc[2];
    struct Unk02117e00_3 v3 = data_ov002_0211fc30;
    struct Unk02117e00_4 v4 = data_ov002_0211fc4c;
    struct Unk02117e00_5 v5 = data_ov002_0211fc70;
    struct Unk02117e00_6 v6 = data_ov002_0211fc9c;
    struct Unk02117e00_7 v7 = data_ov002_0211fcb4;
    struct Unk02117e00_8 v8 = data_ov002_0211fcec;
    s32 *t[8] = {&v1, (s32 *) &v2, v3.mUnk_00, v4.mUnk_00, v5.mUnk_00, v6.mUnk_00, v7.mUnk_00, v8.mUnk_00};

    return t[((struct Unkov002_02117e00 *) a0)->mUnk_18 - 1][a1];
}

// non-matching: frame, regs, order: a0, a1 in lr, ip vs r8, r7; the add sl, sp at +0x60 vs +0x28; the copy base
// registers r8, fp, r7, r6, r9, r8 vs r6, r5, r4, lr, r6, r5
s32 func_ov002_02117f20(void *a0, s32 a1) {
    if (((struct Unkov002_02117e00 *) a0)->mUnk_18 == 0) {
        return 0;
    }

    s32 v1 = data_ov002_0211fbfc[0].mUnk_04;
    struct Unk020031ac v2 = data_ov002_0211fbfc[1];
    struct Unk02117e00_3 v3 = data_ov002_0211fc24;
    struct Unk02117e00_4 v4 = data_ov002_0211fc3c;
    struct Unk02117e00_5 v5 = data_ov002_0211fc5c;
    struct Unk02117e00_6 v6 = data_ov002_0211fc84;
    struct Unk02117e00_7 v7 = data_ov002_0211fcd0;
    struct Unk02117e00_8 v8 = data_ov002_0211fd0c;
    s32 *t[8] = {&v1, (s32 *) &v2, v3.mUnk_00, v4.mUnk_00, v5.mUnk_00, v6.mUnk_00, v7.mUnk_00, v8.mUnk_00};

    return t[((struct Unkov002_02117e00 *) a0)->mUnk_18 - 1][a1];
}

void UnkStruct_02116418::func_ov002_02118040() {
    s32 v2;
    s32 v1;

    mUnk_14 = 0;
    v2 = 1;
    for (v1 = 0; v1 < mUnk_18; v1++) {
        if (mUnk_24[v1] > 0) {
            mUnk_2534[v1] = 1;
            mUnk_2554[v1] = v2;
            v2 += 0x1e;
            mUnk_14++;
        } else {
            mUnk_2534[v1] = 0;
        }
    }
}
