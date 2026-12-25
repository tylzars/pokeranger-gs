#include "ov003/code_0210cff4.h"
#include "fixed_arctangent.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0204f230.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_02103d64.h"
#include "ov002/code_02101bac.h"
#include "code_02070df0.h"
#include "main/code_0205787c.h"
#include "ov003/code_021018e4.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "ov003/code_0210dc60.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210aa8c.h"

const u8 data_ov003_0211982c[16] = {0xa6, 6, 0, 0, 0xa9, 6, 0, 0, 0xb1, 6, 0, 0, 0xb4, 6, 0, 0};

// non-matching: size: 4 bytes larger (0x64 vs 0x60); 8 words differ (first +0x1c)
void func_ov003_0210cff4(struct Unkov003_0210cff4 *a0, struct Unkov003_0210cff4Z a1, s32 a2, u8 *a3) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a1.mUnk_10;
    s32 v2 = a1.mUnk_04;
    a0->mUnk_2a8 = v1;
    if (v1 >= 0) {
        v1 = 0;
        a0->mUnk_2a4 = v1;
    }
    v3 = a1.mUnk_0c;
    if (v1 < 0) {
        a0->mUnk_2a4 = -v1;
        v4 = 0x1000;
    } else {
        v4 = a0->mUnk_214;
    }
    v5 = a1.mUnk_00;
    a0->mUnk_270 = v4;
    a0->mUnk_698 = v5;
    v6 = a1.mUnk_08;
    a0->mUnk_69c = v2;
    a0->mUnk_6a0 = v6;
    a0->mUnk_6a4 = v3;
    a0->mUnk_258 = 2;
}

struct Unkov003_0210d054Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_0210d054Y {
    /* 000 */ struct Unkov003_0210d054Z *mUnk_00;
    /* 004 */ s32 pad_04[78];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[8];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 pad_168[43];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[5];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 pad_230[16];
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 pad_274[12];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[251];
    /* 698 */ s32 mUnk_698;
    /* 69c */ s32 mUnk_69c;
    /* 6a0 */ s32 mUnk_6a0;
    /* 6a4 */ s32 mUnk_6a4;
};

struct Unkov003_0210d054X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0210d054W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: sched: 2 words differ (first +0x20): the second ldr of the point copy and its str are swapped
s32 func_ov003_0210d054(struct Unkov003_0210d054Y *a0) {
    s32 v1;
    struct Unkov003_0210d054X *v2;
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
    struct Unkov003_0210d054W sp0;

    v1 = 0;
    v2 = (Unkov003_0210d054X *) (((UnkVirtuals *) a0)->func_v11());
    sp0 = *(struct Unkov003_0210d054W *) v2;
    v4 = a0->mUnk_2a8;
    v5 = v4 < 0 ? -v4 : v4;
    v6 = a0->mUnk_2a4;
    if (v4 < 0) {
        a0->mUnk_2a4--;
    } else {
        a0->mUnk_2a4++;
    }
    v8 = a0->mUnk_2a4;
    if (v8 > v5) {
        a0->mUnk_2a4 = v5;
        v1 = 1;
    } else if (v8 < 0) {
        a0->mUnk_2a4 = 0;
        v1 = 1;
    }
    v9 = a0->mUnk_698;
    sp0.mUnk_00 = v9 + a0->mUnk_2a4 * (a0->mUnk_6a0 - v9) / v5;
    v10 = a0->mUnk_69c;
    sp0.mUnk_04 = v10 + a0->mUnk_2a4 * (a0->mUnk_6a4 - v10) / v5;
    ((UnkVirtuals *) a0)->func_v10(&sp0);
    v11 = a0->mUnk_270;
    v12 = v11 + (0x3000 - v11) * a0->mUnk_2a4 / v5;
    a0->mUnk_214 = v12;
    a0->mUnk_160 = v12;
    a0->mUnk_164 = v12;
    a0->mUnk_22c = a0->mUnk_2a4 * -0x6ed9f / v5 + 0xa646e;
    v13 = v5 - a0->mUnk_2a4;
    a0->mUnk_13c = ((v13 << 5) - v13) / v5;
    return v1;
}

void func_ov003_0210d198(struct Unkov003_0210d198Z *a0, struct Unkov003_0210d198Y *a1, s32 a2) {
    s32 v1;
    struct Unkov003_0210d198X b0;

    v1 = a1->mUnk_04;
    b0.mUnk_00 = a1->mUnk_00;
    b0.mUnk_04 = v1;
    func_020139a0((struct Unk020139a0 *) a0->mUnk_b0, (struct Unk020139a0B *) (&b0), a2);
    a0->mUnk_b14 = a0->mUnk_22c;
    a0->mUnk_b18 = a1->mUnk_08;
    a0->mUnk_2a8 = a2;
    a0->mUnk_2a4 = 0;
    a0->mUnk_258 = 4;
}

struct Unkov003_0210d1f0Z {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov003_0210d1f0Y_2 {
    /* 000 */ struct Unkov003_0210d1f0Z *mUnk_00;
    /* 004 */ s32 pad_04[132];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[5];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 pad_230[10];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 pad_25c[18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[538];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
};

void func_ov003_0210d1f0(struct Unkov003_0210d1f0Y_2 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_b14 != a0->mUnk_b18) {
        v1 = a0->mUnk_2a4 + 1;
        a0->mUnk_2a4 = v1;
        v2 = a0->mUnk_2a8;
        if (v1 >= v2) {
            a0->mUnk_2a4 = v2;
        }
        v3 = a0->mUnk_b14;
        v4 = v3 + a0->mUnk_2a4 * (a0->mUnk_b18 - v3) / a0->mUnk_2a8;
        a0->mUnk_22c = v4;
        a0->mUnk_214 = (s32) ((0xa646e000 / (s64) v4));
    }
    if (((UnkVirtuals *) a0)->func_v13() != 0) {
        return;
    }
    a0->mUnk_22c = a0->mUnk_b18;
    a0->mUnk_258 = 0;
}

struct Unkov003_0210d288 {
    /* 000 */ struct Unkov003_0210d288C *mUnk_00;
    /* 004 */ u8 pad_04[0x254];
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x48];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x870];
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
};

struct Unkov003_0210d288B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0210d288C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_0210d288Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_0210d288(struct Unkov003_0210d288 *a0, struct Unkov003_0210d288B *a1, s32 a2, s32 a3) {
    struct Unkov003_0210d288Z *v1;
    s32 v2;
    s32 v3;

    v1 = (Unkov003_0210d288Z *) (((UnkVirtuals *) a0)->func_v11());
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    a0->mUnk_b24 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 >> 1);
    a0->mUnk_b28 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v3 >> 1);
    a0->mUnk_b1c = func_02003108(v2, v3) >> 1;
    a0->mUnk_b20 = a2;
    a0->mUnk_b2c = a1->mUnk_00;
    a0->mUnk_b30 = a1->mUnk_04;
    a0->mUnk_2a8 = a3;
    a0->mUnk_2a4 = 0;
    a0->mUnk_258 = 0xb;
}

struct Unkov003_0210d338Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_0210d338Y_2 {
    /* 000 */ struct Unkov003_0210d338Z *mUnk_00;
    /* 004 */ s32 pad_04[149];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 pad_25c[18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[540];
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
};

struct Unkov003_0210d338X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0210d338W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs, sched: 31 words differ (first +0xdc)
void func_ov003_0210d338(struct Unkov003_0210d338Y_2 *a0) {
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
    s32 v14;
    s32 v15;
    struct Unkov003_0210d338X sp0;
    struct Unkov003_0210d338W sp8;

    v1 = a0->mUnk_2a4 + 1;
    a0->mUnk_2a4 = v1;
    v2 = a0->mUnk_2a8;
    if (v1 >= v2) {
        a0->mUnk_2a4 = v2;
        a0->mUnk_258 = 0;
    }
    v3 = (u16) ((a0->mUnk_2a4 << 0xf) / a0->mUnk_2a8) >> 4 << 1;
    v4 = data_0209cb44[v3 + 1];
    v5 = a0->mUnk_b1c;
    v6 = data_0209cb44[v3];
    v7 = a0->mUnk_b20;
    v8 = -(s32) (((s64) v4 * v5 + 0x800) >> 12);
    v9 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v10 = FX_Atan2Idx(a0->mUnk_b30 - a0->mUnk_b28, a0->mUnk_b2c - a0->mUnk_b24) >> 4 << 1;
    func_02070dfc(&sp8, data_0209cb44[v10], data_0209cb44[v10 + 1]);
    v11 = sp8.mUnk_00;
    v12 = sp8.mUnk_08;
    v14 = sp8.mUnk_04;
    sp0.mUnk_00 = a0->mUnk_b24 + ((s32) (((s64) v11 * v8 + 0x800) >> 12) + (s32) (((s64) v12 * v9 + 0x800) >> 12));
    v15 = sp8.mUnk_0c;
    sp0.mUnk_04 = a0->mUnk_b28 + ((s32) ((v8 * (s64) v14 + 0x800) >> 12) + (s32) (((s64) v15 * v9 + 0x800) >> 12));
    ((UnkVirtuals *) a0)->func_v10(&sp0);
}

struct Unkov003_0210d4b4Z {
    /* 000 */ s32 pad_00[122];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[36];
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 pad_280[11];
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
};

struct Unkov003_0210d4b4Y {
    /* 0000 */ s32 pad_00[914];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 pad_e4c[1293];
    /* 2280 */ s32 mUnk_2280;
};

s32 func_ov003_0210d4b4(struct Unkov003_0210d4b4Z *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov003_0210d4b4Y *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (a0->mUnk_2ac != 0 && a0->mUnk_27c == 0) {
        a0->mUnk_27c = 0x46;
        a0->mUnk_1e8 = a0->mUnk_1e8 | 0x4000000;
        v1 = (*(struct Unkov003_0210d4b4Y **) &data_ov003_02123148);
        if ((v1->mUnk_e48 & 0x40) != 0) {
            a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x10000000);
        } else {
            *(u32 *) &v1->mUnk_e48 = *(u32 *) &v1->mUnk_e48 | 0x40;
            v1->mUnk_2280 = 8;
            a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0x10000000);
        }
        func_ov003_0210de04((struct Unkov003_0210de04X *) a0);
        if (a4 > 0) {
            func_ov003_0210dbcc((struct Unkov003_0210dbccZ *) a0, a4 + 0x64);
        }
        v3 = a0->mUnk_2ac;
        v4 = v3 - a4;
        a0->mUnk_2ac = v4;
        if (v4 <= 0) {
            a0->mUnk_2ac = 0;
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0x1e);
        } else {
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0x54);
            v5 = a0->mUnk_2b0;
            v6 = v5 * 0x14;
            v7 = v5 * 0x28;
            v8 = v6 / 0x64;
            v9 = v7 / 0x64;
            if (v3 > v8 && a0->mUnk_2ac <= v8) {
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0x26);
            } else if (v3 > v9 && a0->mUnk_2ac <= v9) {
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0x25);
            }
        }
        func_0205a2a8((void *) (*(s32 *) &data_020bd31c), a0->mUnk_2ac, 1);
        return 1;
    }
    return 0;
}

struct Unkov003_02110478_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_10 {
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

struct Unk0204f71cB_10 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_10 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_10 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_10 mUnk_04;
};

struct Unk02072638_9 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_6 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_9 mUnk_1c;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unkov003_02112308B *mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0xc];
    /* 060 */ struct Unkov003_0210cbb4 *mUnk_60;
    /* 064 */ struct Unk0204f71c_10 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_6 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_6 mUnk_04;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x1dc];
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov003_0210c22cE *mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x34];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x18];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210dfd4D_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_7 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_7 mUnk_18;
    /* 030 */ u8 pad_30[0x124];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x2c];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unkov003_0210dfd4B_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_7 {
    /* 000 */ struct Unkov003_0210a16cB *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unkov003_0210dfd4B_8 mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ struct Unkov003_0210acc8_6 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478_6 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ u8 pad_a00[0x4];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ struct Unkov003_0210fd6cC *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4_7 mUnk_b3c;
};

struct Unkov003_0210c22cD {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_0210c22cE {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_ov003_0210c724(...);
s32 func_ov003_0210d69c(...);

void func_ov003_0210d62c(struct Unkov003_0210a16c_7 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0210c22cE **v1;
    struct Unkov003_0210c22cD **v2;

    func_ov003_0210c724(a0, a1, a2, a3);
    func_ov003_0210d69c(a0);
    if ((a0->mUnk_1e8 & 0x40000000) != 0) {
        ((s32(*)(...)) func_0204f71c)(&a0->mUnk_258.mUnk_04.mUnk_64);
    }
    if ((u32) (a0->mUnk_258.mUnk_464 << 0x1f) >> 0x1f != 0) {
        v1 = &a0->mUnk_258.mUnk_460;
        ((UnkVirtuals *) v1)->func_v3();
    }
    if ((a0->mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v2 = &a0->mUnk_8b4;
    ((UnkVirtuals *) v2)->func_v3();
}

struct Unk0200fe58C_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk0201071cF_4 **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

struct Unk020ab4a0_11 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk0201071cF_4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

s32 func_ov003_0210a200(...);
s32 func_ov003_0210dfd4(...);

void func_ov003_0210d69c(struct Unkov003_0210a16c_7 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0200fe58C_6 *v3;
    struct Unk0201071cF_4 *v4;

    func_ov003_0210a200(a0);
    v1 = a0->mUnk_1e8;
    if (!((v1 & 0x10) != 0) || !(!(!(!((v1 = a0->mUnk_1c) == 0 || (v2 = a0->mUnk_10) == 0))))) {
        return;
    }
    v3 = ((struct Unk0200fe58C_6 * (*) (...)) func_0200fe58)(v1);
    if (!v3) {
        return;
    }
    v4 = v3->mUnk_08[a0->mUnk_42];
    if (!v4) {
        return;
    }
    func_ov003_0210dfd4(&a0->mUnk_b3c, v4, &a0->mUnk_1dc);
    func_0200ce9c((struct Unk0200ce64 *) ((struct Unk020ab4a0_11 *) &data_020ab4a0),
                  (struct Unk0200cef8 *) &a0->mUnk_b3c);
}

struct Unkov003_0210d70cZ {
    /* 00 */ s32 mUnk_00[3];
};

typedef s32 (*FN)(...);
extern u8 data_020bd508[];
extern const u8 data_ov003_0211982c[];
extern u8 data_ov003_02122df4[];
s32 func_ov003_0210c6e4(...);
s32 func_ov003_0210b448(...);

// non-matching: size, frame: 96 bytes larger (0x28c vs 0x22c); 86 words differ (first +0x0)
void func_ov003_0210d70c(void *a0, s32 a1, struct Unkov003_0211e4dc *a2) {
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
    u8 sp10[12];

    v1 = (*(u16 *) ((u8 *) data_020bd508 + 2) & 1) != 0;
    *(s32 *) ((u8 *) a0 + 0x890) = v1;
    ((s32(*)(...)) func_ov003_0210a90c)(
        a0, a2, *(s32 *) ((u8 *) data_ov003_0211982c + (*(u16 *) ((u8 *) data_020bd508 + 2) << 2)), -0x100, 5);
    *(s32 *) ((u8 *) a0 + 0x1e8) = 0;
    func_ov003_0210c6e4(a0, 0);
    *(s32 *) ((u8 *) a0 + 0x1d8) = a1;
    *(s32 *) ((u8 *) a0 + 0x20c) = 0;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x24))(a0, 0x80000, 0x78000);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x18))(a0);
    v2 = *(s32 *) ((u8 *) ((u8 *) &data_ov003_02123148));
    v3 = *(s32 *) ((u8 *) v2 + 0x2250);
    *(s32 *) ((u8 *) a0 + 0x894) = v3;
    if (v3 == 0) {
        v4 = *(s32 *) ((u8 *) data_020bd508 + 4);
        v5 = v4 * 0x2200;
        v6 = *(s32 *) ((u8 *) data_020bd508 + 8);
        v7 = v6 * 0x1980;
        *(s32 *) ((u8 *) a0 + 0x280) = v5 / 0x100 - 0x1100 << 0xc;
        *(s32 *) ((u8 *) a0 + 0x284) = 0;
        v8 = v4;
        v9 = v6;
        *(s32 *) ((u8 *) a0 + 0x288) = v7 / 0xc0 - 0xcc0 << 0xc;
        func_ov003_0210b448((s32) a0 + 0x8b4, a0, a1);
    } else {
        *(s32 *) ((u8 *) a0 + 0x280) = 0;
        *(s32 *) ((u8 *) a0 + 0x284) = 0;
        *(s32 *) ((u8 *) a0 + 0x288) = 0;
        func_ov003_0210b448((s32) a0 + 0x8b4, a0, (s32) data_ov003_02122df4);
        *(s32 *) ((u8 *) a0 + 0xa9c) |= 0x80000000;
    }
    ((s32(*)(...)) func_ov003_0210b4e0)((s32) a0 + 0x8b4, 0x20);
    *(s32 *) ((u8 *) a0 + 0x1e8) |= 0x80;
    ((s32(*)(...)) func_0204f230)((s32) a0 + 0x2c0, v2 + 0xe08, a0, 0, 0, 0x20000);
    v10 = 0;
    v11 = (s32) a0 + 0x2c4;
    v12 = v10;
    v13 = v10 < 2 ? v11 : v12;
l114:;
    *(s32 *) ((u8 *) v13 + 0x128) = 1;
    v10++;
    *(s32 *) ((u8 *) v13 + 0x130) = 0xc01;
    v11 += 0x1d4;
    if (v10 < 2) {
        v13 = v11;
        *(s32 *) ((u8 *) v13 + 0x128) = 1;
        v10++;
        *(s32 *) ((u8 *) v13 + 0x130) = 0xc01;
        v11 += 0x1d4;
        if (v10 < 2) {
            v13 = v11;
            *(s32 *) ((u8 *) v13 + 0x128) = 1;
            v10++;
            *(s32 *) ((u8 *) v13 + 0x130) = 0xc01;
            v11 += 0x1d4;
            if (v10 < 2) {
                v13 = v11;
                *(s32 *) ((u8 *) v13 + 0x128) = 1;
                v10++;
                *(s32 *) ((u8 *) v13 + 0x130) = 0xc01;
                v11 += 0x1d4;
                if (v10 < 2) {
                    v13 = v11;
                    *(s32 *) ((u8 *) v13 + 0x128) = 1;
                    v10++;
                    *(s32 *) ((u8 *) v13 + 0x130) = 0xc01;
                    v11 += 0x1d4;
                    if (v10 < 2) {
                        v13 = v11;
                        *(s32 *) ((u8 *) v13 + 0x128) = 1;
                        v10++;
                        *(s32 *) ((u8 *) v13 + 0x130) = 0xc01;
                        v11 += 0x1d4;
                        if (v10 < 2) {
                            v13 = v11;
                            goto l114;
                        }
                    }
                }
            }
        }
    }
    *(struct Unkov003_0210d70cZ *) ((u8 *) sp10) = *(struct Unkov003_0210d70cZ *) ((u8 *) a0 + 0x280);
    *(s32 *) ((u8 *) a0 + 0x1dc) = *(s32 *) ((u8 *) sp10);
    *(s32 *) ((u8 *) a0 + 0x1e0) = *(s32 *) ((u8 *) sp10 + 4);
    *(s32 *) ((u8 *) a0 + 0x1e4) = *(s32 *) ((u8 *) sp10 + 8);
    *(s32 *) ((u8 *) a0 + 0x214) = 0x1000;
    *(u16 *) ((u8 *) a0 + 0x262) = 0;
}

s32 func_ov003_0210d938(struct Unkov003_0210d938Y *a0, struct Unkov003_0210d938Z *a1, s32 a2) {
    struct Unkov003_0210d938Z *v1;

    if ((a0->mUnk_1e8 & 0x80000000) == 0) {
        v1 = a0->mUnk_2bc;
        if (v1 && v1 != a1 && a2 < v1->mUnk_79c) {
            return 0;
        }
        a0->mUnk_2bc = a1;
        return 1;
    }
    return 0;
}

struct Unk02001fa4_9 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_8 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_9 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02102180_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x20];
    /* 30 */ u8 mUnk_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102b7cB_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180_6 mUnk_5c;
};

struct Unkov003_02101e2c_7 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02113f94B_5 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x18];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x8];
    /* 0048 */ struct Unkov003_0210a16c_7 *mUnk_48;
    /* 004c */ u8 pad_4c[0x3d8];
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ u8 pad_434[0x10];
    /* 0444 */ struct Unkov003_0210de04B *mUnk_444;
    /* 0448 */ u8 pad_448[0x1e0];
    /* 0628 */ s32 mUnk_628;
    /* 062c */ s32 mUnk_62c;
    /* 0630 */ s32 mUnk_630;
    /* 0634 */ u8 pad_634[0x26c];
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ u8 pad_8a8[0x1c8];
    /* 0a70 */ struct Unkov003_02101e2c_7 mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB_5 mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ struct Unk0200e470_8 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_5 {
    /* 000 */ struct Unkov003_021044a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x12c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x28];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ struct Unkov003_02113f94B_5 mUnk_274;
};

struct Unkov003_0210d198_5 *func_ov003_0210d978(struct Unkov003_0210d198_5 *a0, struct Unkov003_0210a16c_7 *a1) {
    if (!a1) {
        a0->mUnk_274.mUnk_48 = 0;
        return a0;
    }
    if (a0->mUnk_274.mUnk_48 == a1) {
        a0->mUnk_274.mUnk_48 = 0;
    }
    return a0;
}

void func_ov003_0210d99c(struct Unkov003_0210d99c *a0) {
    a0->mUnk_26c = 0;
    a0->mUnk_2bc = 0;
    a0->mUnk_214 = 0x1000;
    a0->mUnk_25c = 0;
    a0->mUnk_20c = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 & -0x80000001;
    a0->mUnk_258 = 1;
    a0->mUnk_8ac = 0;
    a0->mUnk_8b0 = 1;
}

// non-matching: regs, sched: 14 words differ (first +0x38)
s32 func_ov003_0210d9d8(struct Unkov003_0210d9d8 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v4;
    s32 v5;

    v1 = 0;
    v2 = FX_Atan2Idx(-(a0->mUnk_298 - a0->mUnk_280), -(a0->mUnk_2a0 - a0->mUnk_288)) << 0x10;
    s32 v3 = (v2 >> 0x10) - a0->mUnk_262;
    v4 = v2 >> 0x10;
    if (v3 < -0x8000) {
        v3 += 0x10000;
    } else if (v3 > 0x8000) {
        v3 -= 0x10000;
    }
    v5 = v3 < 0 ? -v3 : v3;
    if (v5 < a1) {
        a0->mUnk_262 = v4;
        v1 = 1;
    } else if (v3 > 0) {
        a0->mUnk_262 = a0->mUnk_262 + a1;
        a0->mUnk_278 = a1;
    } else {
        a0->mUnk_262 = a0->mUnk_262 - a1;
        a0->mUnk_278 = -a1;
    }
    a0->mUnk_1d8->mUnk_5c = a0->mUnk_262;
    return v1;
}

void func_ov003_0210daac(struct Unkov003_0210daacY *a0) {
    struct Unkov003_0210daacZ *v1;

    if (a0->mUnk_258 == 5) {
        a0->mUnk_1e8 = a0->mUnk_1e8 & -0x80000001;
        v1 = a0->mUnk_2bc;
        if (v1) {
            v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x8200000;
        }
    }
    a0->mUnk_258 = 8;
}

void func_ov003_0210dae4(struct Unkov003_0210dae4Y *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a2 > 0) {
        v1 = a1 / a2;
        if (v1 < 0) {
            v1 = -v1;
        }
        a0->mUnk_2a8 = v1;
        v2 = (u16) (a1 + a0->mUnk_262) >> 4 << 1;
        a0->mUnk_298 = a0->mUnk_280 - data_0209cb44[v2];
        v3 = data_0209cb44[v2 + 1];
        a0->mUnk_29c = a0->mUnk_284;
        a0->mUnk_2a0 = a0->mUnk_288 - v3;
        a0->mUnk_258 = 9;
        return;
    }
    a0->mUnk_262 = a1 + a0->mUnk_262;
    a0->mUnk_1d8->mUnk_5c = a0->mUnk_262;
}

void func_ov003_0210db94(struct Unkov003_0210db94 *a0, s32 a1, s32 a2) {
    a0->mUnk_274 = (s32) (((s64) a1 * a1 + 0x800) >> 12);
    a0->mUnk_25c = a2;
    a0->mUnk_28c = a0->mUnk_280;
    a0->mUnk_290 = a0->mUnk_288;
    a0->mUnk_258 = 0xa;
}

void func_ov003_0210dbcc(struct Unkov003_0210dbccZ *a0, s32 a1) {
    struct Unk020126e4B *v1;

    if ((a0->mUnk_1e8 & 0x40000000) != 0) {
        return;
    }
    v1 = (struct Unk020126e4B *) func_020126e4((struct Unk02012214 *) a0->mUnk_20, 0);
    if (v1) {
        func_0204f2c4((struct Unk0204f2c4X *) a0->mUnk_2c0, v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x2000000;
    func_0204f3a8((struct Unk0204f3a8X *) a0->mUnk_2c0, a1);
}

void func_ov003_0210dc38(struct Unkov003_0210dc38Z *a0) {
    if ((a0->mUnk_1e8 & 0x40000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1e8 = *(u32 *) &a0->mUnk_1e8 & ~0x42000000;
    func_0204f508((struct Unk0204f508X *) a0->mUnk_2c0);
}
