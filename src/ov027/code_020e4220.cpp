#include "ov027/code_020e4220.h"
#include "code_0208da10.h"
#include "code_02090508.h"
#include "code_02090620.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "ov027/code_020df458.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e1048_ov027.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4ac4.h"
#include "main/code_02016d6c.h"
#include "ov027/code_020df994.h"

s32 data_ov027_020eadd4;

#pragma explicit_zero_data on
u32 data_ov027_020eabdc = 0;
#pragma explicit_zero_data reset

u8 data_ov027_020eabe0[] = "Memory allocation failure";
u8 data_ov027_020eabfc[] = "deque:: length error";

struct Unkov027_020e4984_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020e3ac0 **mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u32 mUnk_14;
};

struct Unkov027_020e3a00 {
    /* 00 */ struct Unk02062598 *mUnk_00;
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unkov027_020e4984_2 mUnk_24;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

extern const s32 data_ov027_020ea2ec[];

const s32 data_ov027_020ea35c[66] = {
    0x10000f9, 0, 0x10000f9, 0,    0x10000f9, 2,    0x10000f9, 3,    0x10000f9, 4,    0x10000f9, 5,    0x10000f9, 6,
    0x10000f9, 7, 0x10000f9, 0x24, 0x10000f9, 0x25, 0x10000f9, 0x28, 0x10000f9, 0x29, 0x10000f9, 0x2a, 0x10000f9, 0x4d,
    0x10000f1, 1, 0x10000f1, 2,    0x10000f1, 3,    0x10000f1, 4,    0x10000f1, 5,    0x10000f1, 0,    0x10000f1, 6,
    0x10000f1, 7, 0x10000f1, 8,    0x10000f1, 0,    0x10000f1, 0,    0x10000f1, 0,    0x10000f1, 1,    0x10000f1, 2,
    0x10000f1, 3, 0x10000f1, 4,    0x10000f1, 5,    0x10000f1, 6,    0x10000f1, 6};

void func_ov027_020e4220(struct Unkov027_020e3a00 *a0, s32 a1, s32 a2) {
    s32 v2;
    s32 v1;

    v2 = data_ov027_020ea2ec[a1 << 1];
    v1 = data_ov027_020ea2ec[(a1 << 1) + 1];
    func_020175b4((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_0c, v2, v1, a2);
    func_020175b4((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_14, v2 + 0xc0, v1 + 4, a2);
    func_020175b4((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_18, v2 + 0xc0, v1 + 4, a2);
    func_020175b4((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_1c, v2 + 0xb8, v1 + 8, a2);
}

void func_ov027_020e42c0(struct Unkov027_020e42c0Z *a0, s32 a1) {
    if (a1 == 1) {
        return;
    }
    func_02016878((struct Unk02016750 *) a0->mUnk_04, 0, a0->mUnk_10, 0);
    if (a1 == 0) {
        return;
    }
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, a0->mUnk_10,
                  func_0200918c(a0->mUnk_08, (struct Unk02026704Y *) data_ov027_020ea35c[a1 << 1],
                                data_ov027_020ea35c[(a1 << 1) + 1]),
                  0, 0, 1, 0, 0);
}

struct Unk02013730_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov026_020d9b04B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e0330C_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016900_2 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02016d6c {
    /* 00 */ struct Unk0201a5f8 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unkov026_020d7bb8_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_2 mUnk_04;
    /* 0c */ struct Unk0200d3f4_3 mUnk_0c;
};

struct Unk0200a988 {
    /* 00 */ struct Unk020b617c *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900_2 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_2 mUnk_30;
};

struct Unkov026_020e4520C {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02013730_2 mUnk_08;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ u8 pad_54[0x24];
    /* 0078 */ s32 mUnk_78;
    /* 007c */ u16 mUnk_7c;
    /* 007e */ u8 pad_7e[0x2];
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x8];
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ u8 pad_98[0x4];
    /* 009c */ s32 mUnk_9c;
    /* 00a0 */ struct Unkov026_020e0330C_2 mUnk_a0;
    /* 012c */ u8 pad_12c[0xa0];
    /* 01cc */ s32 mUnk_1cc;
    /* 01d0 */ u8 pad_1d0[0xfe4];
    /* 11b4 */ struct Unk02016d6c mUnk_11b4[1];
    /* 2228 */ struct Unk0201a5f8 *mUnk_2228;
    /* 222c */ u8 pad_222c[0x90];
    /* 22bc */ struct Unk0201b7f8 *mUnk_22bc;
    /* 22c0 */ u8 pad_22c0[0x20];
    /* 22e0 */ struct Unk0200a988 mUnk_22e0;
    /* 2338 */ struct Unkov026_020defc4C **mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ struct Unkov026_020defc4C **mUnk_2344;
    /* 2348 */ s32 mUnk_2348;
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ s32 mUnk_2350;
    /* 2354 */ s32 mUnk_2354;
    /* 2358 */ s32 mUnk_2358;
    /* 235c */ s32 mUnk_235c;
    /* 2360 */ s32 mUnk_2360;
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368;
    /* 2369 */ u8 pad_2369[0x1];
    /* 236a */ u16 mUnk_236a;
    /* 236c */ u16 mUnk_236c;
    /* 236e */ u8 pad_236e[0x2];
    /* 2370 */ struct Unkov028_020dd188 *mUnk_2370;
    /* 2374 */ struct Unkov026_020e1f38C **mUnk_2374;
    /* 2378 */ s32 mUnk_2378;
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ s32 mUnk_2380;
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 mUnk_2388[0x58];
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ struct Unkov026_020d1d9c_2 mUnk_2400;
    /* 2424 */ u8 pad_2424[0x150];
};

struct Unkov026_020e4520B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov026_020e4520C mUnk_20;
};

struct Unkov026_020e1f38_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov026_020e4520B mUnk_14;
};

struct Unk02016900_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38_2 mUnk_74;
};

void func_ov027_020e4350(struct Unkov027_020e3a00 *a0, s32 a1) {
    struct Unk02016900_2 *v1;

    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_14, a1 == 1);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_18, a1 == 2);
    if (a1 == 3) {
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_1c, 4);
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_1c, 1);
        return;
    }
    v1 = (Unk02016900_2 *) (a0->mUnk_04);
    switch (a1) {
        case 4:
            ((s32(*)(...)) func_02016c84)(v1, 0, a0->mUnk_1c, 5);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_1c, 1);
            return;
    }
    func_02016d6c((struct Unk02016c84Y *) v1, 0, a0->mUnk_1c, 0);
}

void func_ov027_020e4408(struct Unkov027_020dfe50 *a0, struct Unkov027_020e4408B *a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_08.mUnk_08;
    v2 = v1 == 0 ? 0 : (v1 - 1) * 0x33;
    if (v2 - (a0->mUnk_00 + a0->mUnk_04) == 0) {
        func_ov027_020e44a8(a0, 1);
    }
    struct Unkov027_020e4408Z *v3 = a0->func_ov027_020e52d0(a0->mUnk_04).mUnk_10;
    if (v3) {
        v3->mUnk_00 = a1->mUnk_00;
        v3->mUnk_04 = a1->mUnk_04;
        v3->mUnk_08 = a1->mUnk_08;
        v3->mUnk_0c = a1->mUnk_0c;
        v3->mUnk_10 = a1->mUnk_10;
    }
    a0->mUnk_04 = a0->mUnk_04 + 1;
}

static inline u32 func_ov027_020e44a8_inline() {
    s32 v1 = data_ov027_020eadd4;

    if ((v1 & 1) == 0) {
        data_ov027_020eabdc = -0x34;
        data_ov027_020eadd4 = v1 | 1;
    }
    return data_ov027_020eabdc;
}

static inline s32 *func_ov027_020e44a8_inline2() {
    s32 *v1 = (s32 *) operator new(0x3fc);

    if (!v1) {
        printf((const char *) data_ov027_020eabe0);
        func_0208da10();
    }
    return v1;
}

static inline void func_ov027_020e44a8_inline6(Unkov027_020dec64 *a, const Unkov027_020dec64 *b) {
    func_ov027_020e4ac4(a, a->func_ov027_020dec64_inline3(),
                        func_ov027_020df994_inline4(b->func_ov027_020dec64_inline3()),
                        func_ov027_020df994_inline4(b->func_ov027_020dec64_inline4().func_ov027_020e1298_inline5(-1)),
                        Unkov027_020dfe50C());
}

// non-matching: size, frame
void func_ov027_020e44a8(struct Unkov027_020dfe50 *a0, u32 a1) {
    u32 v1 = a1 / 0x33 + (a1 % 0x33 ? 1 : 0);

    for (; v1 != 0 && (u32) a0->mUnk_00 >= 0x33; --v1, a0->mUnk_00 -= 0x33) {
        s32 *v2 = a0->mUnk_08.mUnk_00[a0->mUnk_08.mUnk_04];
        a0->mUnk_08.func_ov027_020dec64_inline13(Unkov027_020dfe50C());
        a0->mUnk_08.func_ov027_020dec64_inline12() = v2;
        ((void (*)(...)) func_ov027_020e00fc)(&a0->mUnk_08, 0);
    }
    if (v1 == 0) {
        return;
    }
    if (v1 * 0x33 > func_ov027_020e44a8_inline() ||
        (a0->mUnk_08.mUnk_08 == 0 ? 0 : (a0->mUnk_08.mUnk_08 - 1) * 0x33) > func_ov027_020e44a8_inline() - v1 * 0x33) {
        func_ov027_020dff90(data_ov027_020eabfc);
    }
    u32 v3 = a0->mUnk_08.func_ov027_020dec64_inline5();
    if (v1 + a0->mUnk_08.mUnk_08 <= v3) {
        for (; v1 != 0; --v1) {
            s32 *v4 = func_ov027_020e44a8_inline2();
            a0->mUnk_08.func_ov027_020dec64_inline12() = v4;
            ((void (*)(...)) func_ov027_020e00fc)(&a0->mUnk_08, 0);
        }
        return;
    }
    Unkov027_020dfe50 v5;
    Unkov027_020dec64 &v7 = v5.mUnk_08;
    ((void (*)(...)) func_ov027_020dffa0)(
        &v7, func_ov027_020e02bc_inline(a0->mUnk_08.func_ov027_020dec64_inline5() * 2, v1 + a0->mUnk_08.mUnk_08 + 1));
    ((void (*)(...)) func_ov027_020e00fc)(&v7, 0);
    for (; v1 != 0; --v1) {
        s32 *v4 = func_ov027_020e44a8_inline2();
        v7.func_ov027_020dec64_inline12() = v4;
        ((void (*)(...)) func_ov027_020e00fc)(&v7, 0);
    }
    if (a0->mUnk_08.mUnk_08 != 0) {
        func_ov027_020e44a8_inline6(&v7, &a0->mUnk_08);
    }
    a0->mUnk_08.func_ov027_020dec64_inline14(v7);
    func_ov027_020df994_inline5(&v7);
    func_ov027_020e5234(&v5);
}

void func_ov027_020e4984(struct Unkov027_020e4984 *a0, s32 a1, s32 a2) {
    u32 v1;
    u8 *v2;
    s32 v3;
    u32 v4;
    u8 b0;

    if (a1 == 0) {
        return;
    }
    a0->mUnk_04 = a0->mUnk_04 - a1;
    v1 = a0->mUnk_00 + a1;
    a0->mUnk_00 = v1;
    if (v1 >= 0x66) {
        v2 = &b0;
        do {
            func_0200119c(a0->mUnk_08[a0->mUnk_0c]);
            *v2 = 0;
            v3 = a0->mUnk_0c + 1;
            a0->mUnk_0c = v3;
            if (v3 == a0->mUnk_14) {
                a0->mUnk_0c = 0;
            }
            a0->mUnk_10 = a0->mUnk_10 - 1;
            v4 = a0->mUnk_00 - 0x33;
            a0->mUnk_00 = v4;
        } while (v4 >= 0x66);
    }
    if (a0->mUnk_04 == 0) {
        a0->mUnk_00 = 0x19;
    }
}

struct Unkov027_020dfe50 *func_ov027_020e4a28(struct Unkov027_020dfe50 *a0) {
    a0->func_ov027_020dfe50_inline2(Unkov027_020dfe50C());
    if (a0->mUnk_08.mUnk_08 != 0) {
        Unkov027_020e1298 v1 = a0->mUnk_08.func_ov027_020dec64_inline4();
        Unkov027_020e1298 v2 = a0->mUnk_08.func_ov027_020dec64_inline3();
        for (; v2.mUnk_00 != v1.mUnk_00; v2.func_ov027_020e1298_inline()) {
            if (*v2.mUnk_00 != 0) {
                func_0200119c(*v2.mUnk_00);
            }
        }
    }
    func_ov027_020e1254(&a0->mUnk_08);
    return a0;
}

const s32 data_ov027_020ea2ec[28] = {
    -0xf0, 0x28, -0xf0, 0x48, -0xf0, 0x68, -0xf0, 0x88,
    0x100, 0x28, 0x100, 0x48, 0x100, 0x68, 0x100, 0x88,
    0x10, 0x28, 0x10, 0x48, 0x10, 0x68, 0x10, 0x88,
    0x10, -0x18, 0x10, 0xc0,
};
