#include "ov023/code_020d33a0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d26bc.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d4068.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0201071c.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02065000.h"
#include "main/code_0204f000.h"

struct Unkov023_020d33a0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d33a0Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d33a0X {
    /* 000 */ struct Unkov023_020d33a0Y *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x1c6];
    /* 1d2 */ u8 mUnk_1d2;
};

void func_ov023_020d33a0(struct Unkov023_020d33a0Z *a0) {
    s32 v1;
    u32 v2;
    struct Unkov023_020d33a0X *v3;

    if (a0->mUnk_08 == 0) {
        return;
    }
    v1 = 4;
    v2 = 0;
    while (v2 < a0->mUnk_04) {
        v3 = ((struct Unkov023_020d33a0X * (*) (...)) func_02012934)(a0, 0, 1);
        ((UnkVirtuals *) v3)->func_v7();
        v3->mUnk_08 = v2 | 0x10000000;
        v3->mUnk_1d2 = v1;
        v1++;
        v2++;
        if (v1 >= 0x20) {
            v1 = 4;
        }
    }
}

void UnkStruct_ov023_020d8f48::func_v6(s32 a1) {
    u32 v1;
    struct Unkov023_020d3420C *v2;
    struct Unkov023_020d3420C *v3;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = (struct Unkov023_020d3420C *) mUnk_08[v1];
            if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
                mUnk_14 = (u16) v2->mUnk_08;
                v3 = (struct Unkov023_020d3420C *) mUnk_08[v1];
                v3->mUnk_00->mUnk_08(v3, 1);
            }
        }
    }
    mUnk_14 = -1;
}

struct Unkov023_020d34acZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov023_020d34acY {
    /* 000 */ struct Unkov023_020d34acZ *mUnk_00;
    /* 004 */ s32 pad_04[73];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[42];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

extern u8 data_ov023_020dac84[];
s32 func_0200e724(...);
s32 func_02010a04(...);

// non-matching: regs, order: 12 words differ (first +0x88)
struct Unkov023_020d34acY *func_ov023_020d34ac(s32 a0, s32 a1, s32 a2) {
    struct Unkov023_020d34acY *v1;

    v1 = ((struct Unkov023_020d34acY * (*) (...)) func_02012dd0)(a0, a1);
    if (v1) {
        ((s32(*)(...)) func_02010668)(v1, func_0200e724(data_ov023_020dac84, a2, 0xff, 5, 0, 0, 0, 0, 0, 0), 0);
        ((UnkVirtuals *) v1)->func_v6();
        ((UnkVirtuals *) v1)->func_v5(2, 0);
        v1->mUnk_1d4 = 1;
        v1->mUnk_1d8 = 2;
        v1->mUnk_128 = 0;
        if (a1 != 0) {
            v1->mUnk_1d8 = v1->mUnk_1d8 | 0x40000000;
        }
        func_02010a04(v1, 0, 0);
    }
    return v1;
}

UnkStruct_ov023_020d8f48::~UnkStruct_ov023_020d8f48() {}

void func_ov023_020d35a8(void) {}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov023_020d8fb0[];
extern u8 data_ov023_020d9184[];
extern u8 data_ov023_020d91b8[];
s32 func_0204f158(...);

UnkStruct_020d35ac::UnkStruct_020d35ac() : mUnk_71c(0), mUnk_71e(0), mUnk_948(0), mUnk_956(0) {
    func_0204f230(&mUnk_33c, *(s32 *) data_ov023_020d9460 + 0x1814, (struct Unk0204f230 *) this, 0, 0, 0x20000);
}

static inline s32 func_ov023_020d37d4_inline(s32 a0) {
    return (a0 & 0x10) != 0;
}

struct Unkov023_020d395c {
    /* 000 */ struct Unkov023_020d395cB *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x10];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ u8 pad_cc[0x108];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x18];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
};

struct Unkov023_020d395cB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov023_020d395cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size: 24 bytes smaller (0x50 vs 0x68); 10 words differ (first +0x4)
void func_ov023_020d395c(struct Unkov023_020d395c *a0) {
    s32 v1;
    struct Unkov023_020d395cZ *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_1f4;
    if (v1 == 0) {
        a0->mUnk_1d4 = 1;
        return;
    }
    a0->mUnk_1f4 = v1 - 1;
    v2 = (Unkov023_020d395cZ *) (((UnkVirtuals *) a0)->func_v11());
    v3 = v2->mUnk_04;
    v4 = v2->mUnk_00 + a0->mUnk_1f0;
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = v4;
    v5 = v3;
    v6 = v4;
    a0->mUnk_c8 = v3;
}

struct Unkov023_020d39c4 {
    /* 000 */ struct Unkov023_020d39c4B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x10];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ u8 pad_cc[0x108];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x14];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ u8 pad_1f4[0x4];
    /* 1f8 */ s32 mUnk_1f8;
};

struct Unkov023_020d39c4B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov023_020d39c4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov023_020d39c4(struct Unkov023_020d39c4 *a0) {
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v2;
    struct Unkov023_020d39c4Z *v1;

    v1 = (Unkov023_020d39c4Z *) (((UnkVirtuals *) a0)->func_v11());
    v2 = a0->mUnk_1f0;
    struct Unk020031ac w = *(struct Unk020031ac *) v1;
    v5 = v2;
    if ((a0->mUnk_1d8 & 0x80000000) != 0) {
        v5 = v2 + (v2 >> 1);
    }
    v6 = w.mUnk_00 + v5;
    w.mUnk_00 = v6;
    v7 = a0->mUnk_1f8;
    if (v2 < 0) {
        if (v6 <= v7) {
            w.mUnk_00 = v7;
            a0->mUnk_1d4 = 1;
        }
    } else if (v6 >= v7) {
        w.mUnk_00 = v7;
        a0->mUnk_1d4 = 1;
    }
    v8 = w.mUnk_00;
    a0->mUnk_b0 = 1;
    v9 = w.mUnk_04;
    a0->mUnk_c4 = v8;
    a0->mUnk_c8 = v9;
}

struct Unkov023_020d3a60Z {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[66];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[7];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 pad_1f8[2];
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 pad_214[320];
    /* 714 */ s32 mUnk_714;
    /* 718 */ s32 mUnk_718;
};

struct Unkov023_020d3a60Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs: 27 words differ (first +0xd8)
void func_ov023_020d3a60(struct Unkov023_020d3a60Z *a0) {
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
    struct Unkov023_020d3a60Y sp0;

    v1 = a0->mUnk_200 + 1;
    a0->mUnk_200 = v1;
    v2 = a0->mUnk_1f4;
    if (v1 >= v2) {
        a0->mUnk_200 = v2;
        a0->mUnk_1d4 = 1;
    }
    v3 = (u16) ((a0->mUnk_200 << 0xf) / a0->mUnk_1f4) >> 4 << 1;
    v4 = data_0209cb44[v3 + 1];
    v5 = a0->mUnk_714;
    v6 = data_0209cb44[v3];
    v7 = a0->mUnk_718;
    v8 = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v9 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v10 = FX_Atan2Idx(a0->mUnk_210 - a0->mUnk_208, a0->mUnk_20c - a0->mUnk_204) >> 4 << 1;
    func_02070dfc(&sp0, data_0209cb44[v10], data_0209cb44[v10 + 1]);
    v11 = sp0.mUnk_00;
    v13 = sp0.mUnk_08;
    v14 = a0->mUnk_204 + ((s32) (((s64) v11 * v8 + 0x800) >> 12) + (s32) (((s64) v13 * v9 + 0x800) >> 12));
    v12 = sp0.mUnk_04;
    v15 = a0->mUnk_208;
    v16 = sp0.mUnk_0c;
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = v14;
    a0->mUnk_c8 = v15 + ((s32) (((s64) v12 * v8 + 0x800) >> 12) + (s32) (((s64) v16 * v9 + 0x800) >> 12));
}

// non-matching: regs: the add at +0x160: add r1, r4, r1 vs add r1, r1, r4
s32 UnkStruct_020d35ac::func_v2(s32 a1) {
    UnkStruct_0204f158 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (func_ov023_020d37d4_inline(data_ov023_020da470.mUnk_854) == 1 && (mUnk_1d8 & 0x20000000) != 0) {
        ((UnkStruct_02065970 *) ((u8 *) this + 0x720))->func_02065a80(0xfffff);
    }
    switch (mUnk_1d4) {
        case 6:
            func_ov023_020d395c();
            break;
        case 5:
            func_ov023_020d39c4();
            break;
        case 4:
            v2 = 0;
            v3 = mUnk_b0.mUnk_00;
            if (v3 != 0 && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                mUnk_1d4 = 1;
            }
            break;
        case 7:
            func_ov023_020d3a60();
            break;
        case 8:
            func_ov023_020d3bcc();
            break;
    }
    if (mUnk_1d8 & 0x4000000) {
        func_02010a04(1, 0);
    } else if ((mUnk_1d8 & 0x10000000) == 0) {
        func_ov023_020d3ccc();
    }
    func_0201046c(a1);
    v1 = (UnkStruct_0204f158 *) ((u8 *) this + 0x33c);
    v1->func_v0(a1);
    mUnk_1dc = mUnk_1e8 + func_v11()->mUnk_00;
    v4 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
    v4 += mUnk_1ec + func_v11()->mUnk_04;
    mUnk_1e0 = v4;
    func_ov023_020d3c90();
    func_ov023_020d3f3c();
    func_ov023_020d3fbc();
}

void UnkStruct_020d35ac::func_ov023_020d3bcc() {
    Unk020031ac v1 = *func_v11();

    mUnk_71c += mUnk_71e;
    v1.mUnk_00 = mUnk_204 + MUL_FIXED12_ROUNDED(mUnk_714, data_0209cb44[(mUnk_71c >> 4) * 2]);
    v1.mUnk_04 += mUnk_1f0;
    mUnk_b0.func_ov025_020d1a34_inline(&v1);
}

struct Unkov023_020d5ca0_11 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_11 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_11 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_11 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_11 mUnk_04;
};

struct Unkov023_020d3c68 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x160];
    /* 33c */ struct Unk0204f71c_11 mUnk_33c;
};

s32 func_ov023_020d5b84(...);

void func_ov023_020d3c68(struct Unkov023_020d3c68 *a0) {
    if ((a0->mUnk_1d8 & 0x2000000) == 0) {
        ((s32(*)(...)) func_0204f71c)(&a0->mUnk_33c);
    }
    func_ov023_020d5b84(a0);
}

void UnkStruct_020d35ac::func_ov023_020d3c90() {
    if ((*(s32 *) ((u8 *) this + 0x1d8) & 0x40000000) == 0) {
        return;
    }
    if (func_ov023_020d5a7c((struct Unkov023_020d5a7cZ *) this,
                            (struct Unkov023_020d5a7cY *) ((s32) data_ov023_020d9488 + 0x1dc)) != 1) {
        return;
    }
    func_ov023_020d6cc8((void *) ((s32) data_ov023_020d9488), 0x30000, 1);
}

struct Unk020114d4_48 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02010b3cE_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cD_7 {
    /* 00 */ struct Unk02010b3cE_6 mUnk_00;
};

struct Unk020139d8_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cD_7 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02011884_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 mUnk_50[0x30];
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

struct Unk02013d90_48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020dc34c_7 {
    /* 000 */ u8 pad_00[0x128];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x8];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unk02052a1c_52 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_52 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_52 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_50 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_50 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_50 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_7 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_50 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_50 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_52 mUnk_1f8;
};

struct Unkov003_020f8770_7 {
    /* 000 */ struct Unkov003_020f8770B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f8770D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xf0];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ u8 pad_2cc[0x34];
    /* 300 */ s32 mUnk_300;
    /* 304 */ u8 pad_304[0xc];
    /* 310 */ s32 mUnk_310;
    /* 314 */ u8 pad_314[0x20];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x6a];
    /* 3a6 */ u8 mUnk_3a6;
    /* 3a7 */ u8 pad_3a7[0x181];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unk020108b8_7 {
    /* 0000 */ struct Unk02010b3cB_3 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_7 mUnk_20;
    /* 00b0 */ struct Unk020139d8_7 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_48 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ struct Unk020114d4_48 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_50 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ u8 pad_7e4[0x10];
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unkov002_020fcc00B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x40f];
    /* 1434 */ struct Unkov003_020daff8B *mUnk_1434;
    /* 1438 */ u8 pad_1438[0x128];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ u8 pad_1564[0xc];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ u8 pad_1574[0x20];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ struct Unkov003_020dc34c_7 mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ struct Unkov003_020f8770_7 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_48 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov023_020da470_2 {
    /* 000 */ u8 pad_00[0x854];
    /* 854 */ s32 mUnk_854;
    /* 858 */ u8 pad_858[0x8];
    /* 860 */ s32 mUnk_860;
    /* 864 */ struct Unk020c15a8 *mUnk_864;
    /* 868 */ struct Unk020c15a8 *mUnk_868;
    /* 86c */ struct Unkov023_020d2220B *mUnk_86c;
    /* 870 */ u8 pad_870[0x260];
    /* ad0 */ s32 mUnk_ad0;
    /* ad4 */ s32 mUnk_ad4;
    /* ad8 */ s32 mUnk_ad8;
};

struct Unk02010b3cB_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ s32 (*mUnk_18)(...);
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 (*mUnk_24)(...);
    /* 028 */ s32 (*mUnk_28)(...);
    /* 02c */ s32 (*mUnk_2c)(...);
    /* 030 */ s32 (*mUnk_30)(...);
    /* 034 */ s32 (*mUnk_34)(...);
    /* 038 */ u8 pad_38[0x20];
    /* 058 */ s32 (*mUnk_58)(...);
    /* 05c */ u8 pad_5c[0x40];
    /* 09c */ s32 (*mUnk_9c)(...);
    /* 0a0 */ u8 pad_a0[0x20];
    /* 0c0 */ s32 (*mUnk_c0)(...);
    /* 0c4 */ s32 (*mUnk_c4)(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc)(...);
    /* 0d0 */ s32 (*mUnk_d0)(...);
    /* 0d4 */ u8 pad_d4[0x8];
    /* 0dc */ s32 (*mUnk_dc)(...);
    /* 0e0 */ s32 (*mUnk_e0)(...);
    /* 0e4 */ u8 pad_e4[0x4];
    /* 0e8 */ s32 (*mUnk_e8)(...);
    /* 0ec */ s32 (*mUnk_ec)(...);
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 (*mUnk_f4)(...);
    /* 0f8 */ u8 pad_f8[0x4];
    /* 0fc */ s32 (*mUnk_fc)(...);
    /* 100 */ s32 (*mUnk_100)(...);
};

void func_ov023_020d3ccc(struct Unk020108b8_7 *a0) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11());
    v2 = a0->mUnk_b0.mUnk_14;
    if (v1 == v2) {
        return;
    }
    if (((s32) a0->mUnk_1d8.mUnk_00 & 0x8000000) == 0) {
        ((UnkVirtuals *) a0)->func_v5(2, 0);
    }
    if ((*(struct Unkov023_020da470_2 *) &data_ov023_020da470).mUnk_860 != 0) {
        if (v2 > v1) {
            ((s32(*)(...)) func_02010968)(a0, 0xe000);
            return;
        }
        ((s32(*)(...)) func_02010968)(a0, 0xa000);
        return;
    }
    if (v2 > v1) {
        ((s32(*)(...)) func_02010968)(a0, 0x2000);
        return;
    }
    ((s32(*)(...)) func_02010968)(a0, 0x6000);
}

void func_ov023_020d3d70(struct Unkov023_020d3d70Z *a0) {
    s32 v1;
    struct Unk020126e4B *v2;

    v1 = a0->mUnk_1d8;
    if ((v1 & 0x2000000) != 0) {
        return;
    }
    if ((v1 & 0x80000000) != 0) {
        return;
    }
    v2 = (struct Unk020126e4B *) func_020126e4((struct Unk02012214 *) a0->mUnk_20, 0);
    if (v2) {
        func_0204f2c4((struct Unk0204f2c4X *) a0->mUnk_33c, v2->mUnk_00 << 4, 0, v2->mUnk_04 - v2->mUnk_02 << 4);
    }
    a0->mUnk_1d8 = a0->mUnk_1d8 | 0x80000000;
    func_0204f3a8((struct Unk0204f3a8X *) a0->mUnk_33c, 3);
}

struct Unkov023_020d5a7c_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020126e4C_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ struct Unk020b617c *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_46 mUnk_58[1];
};

struct Unkov023_020d3d70_2 {
    /* 000 */ struct Unkov023_020d5a44 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ struct Unk020126e4_46 mUnk_20;
    /* 084 */ u8 pad_84[0xa0];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xae];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov023_020d5a7c_5 mUnk_1dc;
    /* 1e8 */ u8 pad_1e8[0x154];
    /* 33c */ struct Unk0204f2c4_50 mUnk_33c;
};

void func_ov023_020d3de0(struct Unkov023_020d3d70_2 *a0) {
    if ((a0->mUnk_1d8 & 0x80000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1d8 = *(u32 *) &a0->mUnk_1d8 & -0x80000001;
    ((s32(*)(...)) func_0204f508)(&a0->mUnk_33c);
}

struct Unkov023_020d3e08 {
    /* 000 */ struct Unkov023_020d3e08C *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x1c];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x8];
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ u8 pad_214[0x500];
    /* 714 */ s32 mUnk_714;
    /* 718 */ s32 mUnk_718;
};

struct Unkov023_020d3e08B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov023_020d3e08C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_02003108(...);

void func_ov023_020d3e08(struct Unkov023_020d3e08 *a0, struct Unkov023_020d3e08B *a1, s32 a2, s32 a3) {
    s32 v2;

    s32 v1 = a1->mUnk_04 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4);
    v2 = a1->mUnk_00 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11());
    a0->mUnk_204 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 >> 1);
    a0->mUnk_208 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v1 >> 1);
    a0->mUnk_714 = -func_02003108(v2, v1) >> 1;
    a0->mUnk_718 = -a2;
    a0->mUnk_20c = a1->mUnk_00;
    a0->mUnk_210 = a1->mUnk_04;
    a0->mUnk_1f4 = a3;
    a0->mUnk_200 = 0;
    a0->mUnk_1d4 = 7;
}

struct Unkov023_020d3ed0Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov023_020d3ed0(struct Unkov023_020d3ed0Y *a0, s32 a1, s32 a2) {
    struct Unkov023_020d3ed0Z_2 *v1;

    a0->mUnk_71c = 0;
    a0->mUnk_71e = a1;
    a0->mUnk_714 = a2;
    v1 = (Unkov023_020d3ed0Z_2 *) (((UnkVirtuals *) a0)->func_v11());
    a0->mUnk_204 = v1->mUnk_00;
    a0->mUnk_208 = v1->mUnk_04;
    a0->mUnk_1d4 = 8;
}

void func_ov023_020d3f14(struct Unkov023_020d3f14Z *a0, s32 a1, s32 a2, s32 a3) {
    if (a3 == 0) {
        a0->mUnk_160 = a2;
        a0->mUnk_164 = a2;
        return;
    }
    a0->mUnk_944 = 0;
    a0->mUnk_948 = a3;
    a0->mUnk_94c = a1;
    a0->mUnk_950 = a2;
}

void UnkStruct_020d35ac::func_ov023_020d3f3c() {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((*(s32 *) ((u8 *) this + 0x948)) == 0) {
        return;
    }
    v1 = (*(s32 *) ((u8 *) this + 0x944)) + 1;
    (*(s32 *) ((u8 *) this + 0x944)) = v1;
    v2 = (*(s32 *) ((u8 *) this + 0x948));
    v3 = (*(s32 *) ((u8 *) this + 0x950));
    if (v1 >= v2) {
        (*(s32 *) ((u8 *) this + 0x948)) = 0;
    } else {
        v3 = ((*(s32 *) ((u8 *) this + 0x94c)) * (v2 - v1) + v3 * v1) / v2;
    }
    mUnk_148.mUnk_18 = v3;
    mUnk_148.mUnk_1c = v3;
}

void func_ov023_020d3f94(struct Unkov023_020d3f94Z *a0, s32 a1, s32 a2, s32 a3) {
    if (a3 == 0) {
        a0->mUnk_13c = a2;
        return;
    }
    a0->mUnk_954 = 0;
    a0->mUnk_956 = a3;
    a0->mUnk_958 = a1;
    a0->mUnk_95a = a2;
}

// non-matching: regs, sched: 6 words differ (first +0x28)
void func_ov023_020d3fbc(struct Unk020108b8_7 *a0) {
    s32 v1;
    s32 v2;
    s16 v3;

    if (a0->mUnk_956 == 0) {
        return;
    }
    a0->mUnk_954 = a0->mUnk_954 + 1;
    v1 = a0->mUnk_956;
    v2 = a0->mUnk_954;
    v3 = a0->mUnk_95a;
    if (v2 >= v1) {
        a0->mUnk_956 = 0;
    } else {
        v3 = (a0->mUnk_958 * (v1 - v2) + v2 * v3) / v1;
    }
    a0->mUnk_13c = v3;
}

s32 func_ov023_020d4020(s32 a0) {
    ((s32(*)(...)) func_0204f1f8)(a0 + 0x33c);
    ((s32(*)(...)) func_02010448)(a0);
    return a0;
}

s32 func_ov023_020d4040(s32 a0) {
    ((s32(*)(...)) func_0204f1f8)(a0 + 0x33c);
    ((s32(*)(...)) func_02010448)(a0);
    ((s32(*)(...)) func_0200119c)(a0);
    return a0;
}
