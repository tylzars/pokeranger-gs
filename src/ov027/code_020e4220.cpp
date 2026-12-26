#include "main/code_02013b3c.h"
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
#include "ov002/code_020d2f50.h"

s32 data_ov027_020eadd4;

#pragma explicit_zero_data on
u32 data_ov027_020eabdc = 0;
#pragma explicit_zero_data reset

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
    /* 24 */ struct Unkov027_020e4984 mUnk_24;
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

void func_ov027_020e4220(Unkov027_020e3a00 *a0, s32 a1, s32 a2) {
    s32 v2;
    s32 v1;

    v2 = data_ov027_020ea2ec[a1 << 1];
    v1 = data_ov027_020ea2ec[(a1 << 1) + 1];
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_020175b4(0, a0->mUnk_0c, v2, v1, a2);
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_020175b4(0, a0->mUnk_14, v2 + 0xc0, v1 + 4, a2);
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_020175b4(0, a0->mUnk_18, v2 + 0xc0, v1 + 4, a2);
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_020175b4(0, a0->mUnk_1c, v2 + 0xb8, v1 + 8, a2);
}

void func_ov027_020e42c0(Unkov027_020e42c0Z *a0, s32 a1) {
    if (a1 == 1) {
        return;
    }
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016878(0, a0->mUnk_10, 0);
    if (a1 == 0) {
        return;
    }
    ((UnkStruct_02016094 *) a0->mUnk_04)
        ->func_02016750(0, a0->mUnk_10,
                        ((UnkStruct_020aa770 *) a0->mUnk_08)
                            ->func_0200918c(data_ov027_020ea35c[a1 << 1], data_ov027_020ea35c[(a1 << 1) + 1]),
                        0, 0, 1, 0, 0);
}

void func_ov027_020e4350(Unkov027_020e3a00 *a0, s32 a1) {
    struct Unk02016900 *v1;

    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016d6c(0, a0->mUnk_14, a1 == 1);
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016d6c(0, a0->mUnk_18, a1 == 2);
    if (a1 == 3) {
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016c84(0, a0->mUnk_1c, 4);
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016d6c(0, a0->mUnk_1c, 1);
        return;
    }
    v1 = (Unk02016900 *) (a0->mUnk_04);
    switch (a1) {
        case 4:
            ((UnkStruct_02016094 *) v1)->func_02016c84(0, a0->mUnk_1c, 5);
            ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016d6c(0, a0->mUnk_1c, 1);
            return;
    }
    ((UnkStruct_02016094 *) v1)->func_02016d6c(0, a0->mUnk_1c, 0);
}

void func_ov027_020e4408(Unkov027_020dfe50 *a0, Unkov027_020e4408B *a1, s32 a2) {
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
        printf((const char *) "Memory allocation failure");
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

// non-matching: frame, regs, order
void func_ov027_020e44a8(Unkov027_020dfe50 *a0, u32 a1) {
    u32 v1 = a1 / 0x33 + (a1 % 0x33 ? 1 : 0);

    for (; v1 != 0 && (u32) a0->mUnk_00 >= 0x33; --v1, a0->mUnk_00 -= 0x33) {
        s32 *v2 = a0->mUnk_08.mUnk_00[a0->mUnk_08.mUnk_04];
        a0->mUnk_08.func_ov027_020dec64_inline13(Unkov027_020dfe50C());
        a0->mUnk_08.func_ov027_020dec64_inline12() = v2;
        func_ov027_020e00fc(&a0->mUnk_08, (s32 *) 0);
    }
    if (v1 == 0) {
        return;
    }
    if (v1 * 0x33 > func_ov027_020e44a8_inline() ||
        (a0->mUnk_08.mUnk_08 == 0 ? 0 : (a0->mUnk_08.mUnk_08 - 1) * 0x33) > func_ov027_020e44a8_inline() - v1 * 0x33) {
        func_ov027_020dff90((u8 *) "deque:: length error");
    }
    u32 v3 = a0->mUnk_08.func_ov027_020dec64_inline5();
    if (v1 + a0->mUnk_08.mUnk_08 <= v3) {
        for (; v1 != 0; --v1) {
            s32 *v4 = func_ov027_020e44a8_inline2();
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
        s32 *v4 = func_ov027_020e44a8_inline2();
        v7.func_ov027_020dec64_inline12() = v4;
        func_ov027_020e00fc(&v7, (s32 *) 0);
    }
    if (a0->mUnk_08.mUnk_08 != 0) {
        func_ov027_020e44a8_inline6(&v7, &a0->mUnk_08);
    }
    a0->mUnk_08.func_ov027_020dec64_inline14(v7);
    func_ov027_020df994_inline5(&v7);
    func_ov027_020e5234(&v5);
}

void func_ov027_020e4984(Unkov027_020e4984 *a0, s32 a1, struct Unkov027_020e3a00E a2) {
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

struct Unkov027_020dfe50 *func_ov027_020e4a28(Unkov027_020dfe50 *a0) {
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
    -0xf0, 0x28, -0xf0, 0x48, -0xf0, 0x68, -0xf0, 0x88, 0x100, 0x28, 0x100, 0x48,  0x100, 0x68,
    0x100, 0x88, 0x10,  0x28, 0x10,  0x48, 0x10,  0x68, 0x10,  0x88, 0x10,  -0x18, 0x10,  0xc0,
};
