#include "ov002/code_020f6224.h"
#include "main/code_02010000.h"
#include "main/code_0200191c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200e724.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"

void func_ov002_020f6224(struct Unkov002_020f6224Z *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_24 = 0;
    func_02002150((struct Unk02002150Z *) a0->mUnk_0c);
}

void func_ov002_020f6248(struct UnkStruct_020f6224 *a0) {
    func_02002150((struct Unk02002150Z *) ((u8 *) a0 + 0xc));
}

s32 func_ov002_020f6258(struct Unkov002_020f6258Z *a0, u8 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8,
                        s32 a9, s32 a10) {
    if (a0->mUnk_00 == 0) {
        data_020aa2d4->func_v0(a0->mUnk_0c, a2, 0, 1);
        a0->mUnk_40 = a1;
        a0->mUnk_04 = a3;
        a0->mUnk_08 = a4;
        a0->mUnk_00 = 1;
        a0->mUnk_28 = a5;
        a0->mUnk_2c = a6;
        a0->mUnk_30 = a7;
        a0->mUnk_34 = a8;
        a0->mUnk_38 = a9;
        a0->mUnk_3c = a10;
        return 1;
    }
    return 0;
}

UnkStruct_020f63c8::UnkStruct_020f63c8() {
    mUnk_7dc = 0;
    mUnk_04_1 = 1;
    mUnk_7da = 0x7fff;
    func_0204f230(&mUnk_1d8, (s32) &data_ov002_021260f0, (struct Unk0204f230 *) this, 0, 0, 0x20000);
    mUnk_7b6 = 0;
    mUnk_7b8 = 0x18;
    mUnk_7ba = 0;
    mUnk_7c0 = 0;
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_7cc.mUnk_00 = 0;
    mUnk_7cc.mUnk_04 = 0;
    if (data_ov002_021260f0.mUnk_38 != 0) {
        mUnk_5e0.func_02010668(data_ov002_021260f0.mUnk_38, 0);
        mUnk_5e0.func_v6();
        mUnk_5e0.func_v5(1, 0);
        mUnk_5e0.mUnk_12c = -0x100;
        mUnk_5e0.func_ov002_020f63c8_inline(mUnk_7c4, mUnk_7c8);
        mUnk_5e0.mUnk_13c = 0x10;
        mUnk_5e0.mUnk_148.mUnk_8a = 1;
    }
    mUnk_7dc |= 8;
    for (s32 i = 0; i < 4; i++) {
        mUnk_5b0[i] = 0;
        mUnk_5c0[i] = -1;
    }
    mUnk_7bc = 0;
    mUnk_7be = 0;
    mUnk_7bf = 0;
    mUnk_7ec = 0;
    mUnk_7ee = 0;
    mUnk_7b9 = -1;
    mUnk_7b4 = 0;
    mUnk_7b5 = 0;
}

struct Unk0200e688B_3 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020f6224_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200e688B_3 mUnk_0c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0200e688 *mUnk_40;
};

s32 func_0200e688(...);

s32 func_ov002_020f62f8(struct Unkov002_020f6224_3 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_00;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_20 == 5;
            if (v2 != 0) {
                a0->mUnk_24 = func_0200e688(a0->mUnk_40, &a0->mUnk_0c, a0->mUnk_04, a0->mUnk_08 | 0x10, a0->mUnk_28,
                                            a0->mUnk_2c, a0->mUnk_30, a0->mUnk_34, a0->mUnk_38, a0->mUnk_3c);
                func_02002150((struct Unk02002150Z *) &a0->mUnk_0c);
                a0->mUnk_00 = 2;
            }
            break;
        case 2:
            v3 = a0->mUnk_24;
            if (v3 != 0) {
                func_0200f35c((struct Unk0200ed34 *) v3);
            }
            a0->mUnk_00 = 0;
            return 1;
        case 0:
            break;
    }
    return 0;
}

typedef s32 (*FN)(...);
extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov002_0212404c[];
extern u8 data_ov002_02124058[];
extern u8 data_ov002_021240c8[];
s32 func_0204f158(...);

struct Unkov002_020f6bd8Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_020f6bd8Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_020f6bd8X {
    /* 000 */ struct Unkov002_020f6bd8Z mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[374];
    /* 5e0 */ struct Unkov002_020f6bd8Y *mUnk_5e0;
    /* 5e4 */ s32 pad_5e4[74];
    /* 70c */ s32 mUnk_70c;
    /* 710 */ s32 pad_710[3];
    /* 71c */ s32 mUnk_71c;
    /* 720 */ s32 pad_720[8];
    /* 740 */ s32 mUnk_740;
    /* 744 */ s32 mUnk_744;
    /* 748 */ u8 pad_748[0x6a];
    /* 7b2 */ u8 mUnk_7b2;
    /* 7b3 */ u8 pad_7b3[0x1];
    /* 7b4 */ u8 mUnk_7b4;
    /* 7b5 */ u8 mUnk_7b5;
    /* 7b6 */ u16 mUnk_7b6;
    /* 7b8 */ u8 mUnk_7b8;
    /* 7b9 */ s8 mUnk_7b9;
    /* 7ba */ u16 mUnk_7ba;
    /* 7bc */ u16 mUnk_7bc;
    /* 7be */ u8 mUnk_7be;
    /* 7bf */ u8 mUnk_7bf;
    /* 7c0 */ s32 mUnk_7c0;
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x6];
    /* 7da */ u16 mUnk_7da;
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 pad_7e0[3];
    /* 7ec */ u16 mUnk_7ec;
    /* 7ee */ u16 mUnk_7ee;
};

struct Unkov002_020f6bd8W {
    /* 00 */ s32 pad_00[14];
    /* 38 */ s32 mUnk_38;
};

s32 func_02011668(...);

// non-matching: size: 4 bytes larger (0x124 vs 0x120); 10 words differ (first +0xd8)
void func_ov002_020f6bd8(struct Unkov002_020f6bd8X *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov002_020f6bd8Y **v2;
    struct Unkov002_020f6bd8Y **v3;
    s32 v4;
    s32 v5;

    func_02011668(a0);
    a0->mUnk_04 = a0->mUnk_04 | 2;
    a0->mUnk_7dc = 0;
    a0->mUnk_7da = 0x7fff;
    a0->mUnk_7b6 = 0;
    a0->mUnk_7b8 = 0x18;
    a0->mUnk_7ba = 0;
    a0->mUnk_7c0 = 0;
    a0->mUnk_7c4 = 0x4cc;
    a0->mUnk_7c8 = 0x4cc;
    a0->mUnk_7cc = 0;
    a0->mUnk_7d0 = 0;
    v1 = (*(struct Unkov002_020f6bd8W *) &data_ov002_021260f0).mUnk_38;
    if (v1 != 0) {
        ((s32(*)(...)) func_02010668)(&a0->mUnk_5e0, v1, 0);
        v2 = &a0->mUnk_5e0;
        ((UnkVirtuals *) v2)->func_v6();
        v3 = &a0->mUnk_5e0;
        ((UnkVirtuals *) v3)->func_v5(1, 0);
        a0->mUnk_70c = -0x100;
        v4 = a0->mUnk_7c8;
        a0->mUnk_740 = a0->mUnk_7c4;
        a0->mUnk_744 = v4;
        a0->mUnk_71c = 0x10;
        a0->mUnk_7b2 = 1;
    }
    v5 = 0;
    a0->mUnk_7dc = a0->mUnk_7dc | 8;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v5]) + 0x5b0) = 0;
        v5++;
        *(s32 *) ((u8 *) (&a0->mUnk_00[v5]) + 0x5c0) = -1;
    } while (v5 < 4);
    a0->mUnk_7bc = 0;
    a0->mUnk_7bf = 0;
    a0->mUnk_7be = 0;
    a0->mUnk_7ee = 0;
    a0->mUnk_7ec = 0;
    a0->mUnk_7b4 = 0;
    a0->mUnk_7b5 = 0;
    a0->mUnk_7b9 = -1;
}

static inline void func_ov002_020f6cf8_inline(Unk020031ac &c, const Unk020031ac &a, const Unk020031ac &b) {
    c.mUnk_00 = a.mUnk_00 + b.mUnk_00;
    c.mUnk_04 = a.mUnk_04 + b.mUnk_04;
}

static inline void func_ov002_020f6cf8_inline2(Unk020031ac &c, Unk020031ac a, const Unk020031ac &b) {
    func_ov002_020f6cf8_inline(c, a, b);
}

// non-matching: size, frame: sub sp #24 vs #16; str ip, r3 to [sp] at +0xcc vs no str; 8 bytes larger (0xf4 vs 0xec)
void func_ov002_020f6cf8(UnkStruct_020f63c8 *a0) {
    Unk020031ac b0;
    Unk020031ac b1;

    if (a0->mUnk_5e0.mUnk_1c == 0 && data_ov002_021260f0.mUnk_38 != 0) {
        a0->mUnk_5e0.func_02010668(data_ov002_021260f0.mUnk_38, 0);
        a0->mUnk_5e0.func_v5(1, 0);
        a0->mUnk_5e0.mUnk_12c = -0x100;
        a0->mUnk_5e0.func_ov002_020f63c8_inline(a0->mUnk_7c4, a0->mUnk_7c8);
        a0->mUnk_5e0.mUnk_13c = 0x10;
        a0->mUnk_5e0.mUnk_148.mUnk_8a = 1;
    }
    func_ov002_020f6cf8_inline(b1, *a0->func_v11(), a0->mUnk_20.mUnk_24);
    func_ov002_020f6cf8_inline2(b0, b1, a0->mUnk_7cc);
    a0->mUnk_5e0.func_v10(&b0);
    a0->mUnk_5e0.func_v6();
}
