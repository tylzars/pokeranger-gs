#include "main/code_02036460.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_0202a70c.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "main/code_02037054.h"

struct Unk020a1e78_42 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unk020a1e78_42 **func_02029100(...);

struct Unk020a1e78_42 **func_02036460(struct Unk020a1e78_42 **a0) {
    func_02029100(a0);
    return a0;
}

struct Unk020a1e78_42 **func_02036474(struct Unk020a1e78_42 **a0) {
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk02033cd0_4 {
    /* 00 */ struct Unk020a3b78_4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020a3b78_4 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern struct Unk020a3b78_4 data_020a3fdc;
struct Unk02033cd0_4 *func_02033cd0(...);

struct Unk02033cd0_4 *func_02036490(struct Unk02033cd0_4 *a0) {
    func_02033cd0(a0);
    a0->mUnk_00 = &data_020a3fdc;
    return a0;
}

struct Unk02030ad0B_14 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02029298B_17 {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk020293ecB_13 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk02030620_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x8];
};

struct Unk02030a88_5 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unk02033dd8_4 {
    /* 000 */ u8 pad_00[0x7c];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 pad_94[0x8];
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x2];
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ struct Unk02029298B_17 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_13 mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x40];
    /* 130 */ struct Unk02030ad0B_14 mUnk_130;
    /* 13c */ struct Unk02030a88_5 mUnk_13c;
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154[2];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk02030ad0B_14 mUnk_174;
    /* 180 */ u8 pad_180[0xc];
    /* 18c */ struct Unk02030620_6 mUnk_18c[1];
};

struct Unk02033dd8B_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

s32 func_02033dd8(...);
s32 func_02029288(...);

void func_020364b0(struct Unk02033dd8_4 *a0, struct Unk02033dd8B_4 *a1) {
    s32 v1;

    a0->mUnk_e8 = a1->mUnk_24;
    a0->mUnk_7c = a1->mUnk_28;
    a0->mUnk_14c = a1->mUnk_2c;
    a0->mUnk_150 = a1->mUnk_30;
    a0->mUnk_a8.mUnk_20 = a1->mUnk_34;
    v1 = a1->mUnk_20;
    a0->mUnk_9c = a0->mUnk_a8.mUnk_18 = v1;
    func_02033dd8(a0, a1);
    a0->mUnk_a8.mUnk_08 = 3;
    a0->mUnk_a8.mUnk_0c = 0;
    ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
    a0->mUnk_148 = 0;
    a0->mUnk_14c = a1->mUnk_2c;
    a0->mUnk_150 = a1->mUnk_30;
    func_02029288(a0, 1, -1);
}

void UnkStruct_02036490::func_v27() {
    mUnk_148 = mUnk_148 + 0x10;
}

struct Unk0203654c {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x5c];
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x8];
    /* 0a8 */ struct Unk02029298B_17 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x7c];
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

typedef s32 (*FN)(...);

// non-matching: regs, sched: 5 words differ (first +0x9c)
void func_0203654c(struct Unk0203654c *a0, FN **a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5 __attribute__((aligned(4)));

    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        v1 = a0->mUnk_9e;
        v2 = a0->mUnk_9c;
        if (v1 > v2) {
            a0->mUnk_a8.mUnk_18 = v2;
        } else {
            a0->mUnk_a8.mUnk_18 = v1;
        }
        ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
        ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_1c, a0->mUnk_24);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        v3 = a0->mUnk_150;
        *(volatile s32 *) 0x400046c = a0->mUnk_14c;
        *(volatile s32 *) 0x400046c = v3;
        *(volatile s32 *) 0x400046c = 0;
        v4 = a0->mUnk_148;
        v5 = v4 / 0x10;
        *(volatile s32 *) 0x4000470 = (v5 % 0x800) * 0x1000;
        *(volatile s32 *) 0x4000470 = -(v5 % 0x800) * 0x1000;
        *(volatile s32 *) 0x4000470 = 0;
        *(volatile s32 *) 0x4000440 = 1;
        ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_28, a0->mUnk_3c);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
    }
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void UnkStruct_02036490::func_v24(s32 a1) {
    func_02033eb0(this, 0, a1);
}

void UnkStruct_02036490::func_v23(s32 a1) {
    func_02033eb0(this, 1, a1);
}

s32 UnkStruct_02036490::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

struct Unk020a1e78_42 **func_02036680(struct Unk020a1e78_42 **a0) {
    func_02029100(a0);
    return a0;
}

struct Unk020a1e78_42 **func_02036694(struct Unk020a1e78_42 **a0) {
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

extern struct Unk020a3b78_4 data_020a407c;

struct Unk02033cd0_4 *func_020366b0(struct Unk02033cd0_4 *a0) {
    func_02033cd0(a0);
    a0->mUnk_00 = &data_020a407c;
    return a0;
}

struct Unk020366d0Z_2 {
    /* 00 */ s32 pad_00[3];
};

struct Unk020366d0Y_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3f];
};

struct Unk020366d0X {
    /* 000 */ s32 pad_00[31];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 pad_80[10];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 pad_b8[2];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 pad_c4[1];
    /* 0c8 */ u16 mUnk_c8;
    /* 0ca */ u8 pad_ca[0x1e];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 pad_ec[23];
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c[2];
    /* 154 */ s32 mUnk_154[2];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk020366d0Z_2 mUnk_174;
    /* 180 */ s32 pad_180[3];
    /* 18c */ struct Unk020366d0Y_2 mUnk_18c[1];
};

struct Unk020366d0W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[6];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

extern u8 data_0209c150[0xa];
extern u8 data_0209c164[0x28];

// non-matching: regs, order: 24 words differ (first +0x88)
void func_020366d0(struct Unk020366d0X *a0, struct Unk020366d0W *a1) {
    s32 v1;
    struct Unk020366d0Z_2 *v2;
    struct Unk020366d0Y_2 *v3;

    a0->mUnk_e8 = a1->mUnk_24;
    a0->mUnk_7c = a1->mUnk_28;
    a0->mUnk_15c = a1->mUnk_2c;
    a0->mUnk_160 = a1->mUnk_30;
    a0->mUnk_164 = a1->mUnk_00;
    a0->mUnk_16c = a1->mUnk_04;
    a0->mUnk_168 = a1->mUnk_38;
    a0->mUnk_170 = a1->mUnk_3c;
    a0->mUnk_c8 = a1->mUnk_34;
    a0->mUnk_c0 = a1->mUnk_20;
    ((s32(*)(...)) func_02033dd8)(a0, a1);
    a0->mUnk_a8 = a0->mUnk_168;
    a0->mUnk_ac = a0->mUnk_170;
    a0->mUnk_b0 = 3;
    a0->mUnk_b4 = 3;
    ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
    v1 = 0;
    a0->mUnk_148 = v1;
    v2 = &a0->mUnk_174;
    a0->mUnk_15c = a1->mUnk_2c;
    v3 = &a0->mUnk_18c[0];
    a0->mUnk_160 = a1->mUnk_30;
    while (v1 < 2) {
        ((s32(*)(...)) func_02030dc8)(&data_0209c150[v1], &v2[v1]);
        ((s32(*)(...)) func_02030620)(&data_0209c164[v1], &v3[v1]);
        a0->mUnk_18c[v1].mUnk_00 = 1;
        a0->mUnk_154[v1] = 0;
        a0->mUnk_14c[v1] = 0;
        v1++;
    }
}

// non-matching: regs: 5 words differ (first +0x18)
void func_020367dc(s32 a0) {
    s32 v4;
    s32 v3;
    s32 v5;
    s32 v2;
    s32 v6;

    s32 v1 __attribute__((aligned(4))) = 0;
    v2 = (s32) a0 + 0x174;
    v3 = (s32) a0 + 0x154;
    v4 = (s32) a0 + 0x18c;
    v5 = (s32) a0 + 0x14c;
    while (v1 < 2) {
        if (((s32(*)(...)) func_02030e3c)(v2 + v1 * 0xc, 0) == 1) {
            v6 = (s32) a0 + (v1 << 2);
            *(s32 *) ((u8 *) v6 + 0x154) = 0;
        } else {
            v6 = *(s32 *) ((u8 *) v3 + (v1 << 2));
            *(s32 *) ((u8 *) v3 + (v1 << 2)) = v6 + 1;
        }
        if (((s32(*)(...)) func_020307c4)(v4 + (v1 << 6), 1) == 1) {
            *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x14c) = 0;
        } else {
            (*(s32 *) ((u8 *) v5 + (v1 << 2)))++;
        }
        *(s32 *) ((u8 *) a0 + 0xc0) = 0x1f;
        v1++;
    }
    *(s32 *) ((u8 *) a0 + 0x148) += 0x10;
}

struct Unk02036874D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x38];
};

struct Unk02036874C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
};

struct Unk02036874 {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x68];
    /* 0a8 */ struct Unk02029298B_17 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x90];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164[2];
    /* 16c */ s32 mUnk_16c[3];
    /* 178 */ struct Unk02036874C mUnk_178[2];
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02036874D mUnk_198[1];
};

// non-matching: size: 4 bytes larger (0x190 vs 0x18c); 27 words differ (first +0xa0)
void func_02036874(struct Unk02036874 *a0, FN **a1) {
    s32 v1 __attribute__((aligned(4)));
    FN **v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    FN **v7;

    v1 = 0;
    v2 = a1;
    while (v1 < 2) {
        *(volatile s32 *) 0x4000444 = 0;
        ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_1c, a0->mUnk_24);
        a0->mUnk_a8.mUnk_00 = (Unk020292c4B *) (a0->mUnk_164[v1]);
        a0->mUnk_a8.mUnk_04 = (Unk020292c4C *) (a0->mUnk_16c[v1]);
        a0->mUnk_a8.mUnk_14 = v1 + 0x32;
        a0->mUnk_a8.mUnk_18 = a0->mUnk_178[v1].mUnk_00;
        ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        v3 = a0->mUnk_160;
        *(volatile s32 *) 0x400046c = a0->mUnk_15c;
        *(volatile s32 *) 0x400046c = v3;
        *(volatile s32 *) 0x400046c = 0;
        *(volatile s32 *) 0x4000440 = 1;
        v4 = a0->mUnk_198[v1].mUnk_00;
        v4 *= 524288;
        v5 = a0->mUnk_198[v1].mUnk_04 * 393216;
        *(volatile s32 *) 0x4000470 = 0x80;
        *(volatile s32 *) 0x4000470 = 0x60;
        *(volatile s32 *) 0x4000470 = 0;
        *(volatile s32 *) 0x4000470 = -((s32) (((s64) v4 + 0x800) >> 12) >> 0xc);
        *(volatile s32 *) 0x4000470 = -((s32) (((s64) v5 + 0x800) >> 12) >> 0xc);
        *(volatile s32 *) 0x4000470 = 0;
        v6 = a0->mUnk_198[v1].mUnk_04;
        *(volatile s32 *) 0x400046c = a0->mUnk_198[v1].mUnk_00;
        *(volatile s32 *) 0x400046c = v6;
        *(volatile s32 *) 0x400046c = 0x1000;
        ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_28, a0->mUnk_3c);
        *(volatile s32 *) 0x4000448 = 1;
        v1++;
    }
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    v7 = v2;
    if (!v7) {
        return;
    }
    (*(*v7))(v7);
}

void UnkStruct_020366b0::func_v20() {}

s32 UnkStruct_020366b0::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

struct Unk020a1e78_42 **func_02036a10(struct Unk020a1e78_42 **a0) {
    func_02029100(a0);
    return a0;
}

struct Unk020a1e78_42 **func_02036a24(struct Unk020a1e78_42 **a0) {
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk0203329c_2 {
    /* 00 */ struct Unk020a3adc_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x68];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0xc];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk020a3adc_2 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x28];
    /* 48 */ s32 (*mUnk_48)(...);
};

extern struct Unk020a3adc_2 data_020a4124;
s32 func_0203329c(...);

struct Unk0203329c_2 *func_02036a40(struct Unk0203329c_2 *a0) {
    func_0203329c(a0);
    a0->mUnk_00 = &data_020a4124;
    return a0;
}

void UnkStruct_02036a40::func_v6() {
    UnkStruct_0203329c::func_v6();
}

void UnkStruct_02036a40::func_v7(struct Unk02033348B *a1) {
    UnkStruct_0203329c::func_v7(a1);
    mUnk_e8 = 0;
    mUnk_154 = 0;
    UnkStruct_0202902c::func_v18(0, -1);
}

struct Unk02033a30B_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
};

struct Unk02033a30 {
    /* 000 */ u8 pad_00[0x70];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x8];
    /* 080 */ s32 mUnk_80;
    /* 084 */ u8 pad_84[0x24];
    /* 0a8 */ struct Unk02029298B_17 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x10];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ u16 mUnk_114;
    /* 116 */ u8 pad_116[0x2];
    /* 118 */ s32 mUnk_118;
    /* 11c */ u8 pad_11c[0x8];
    /* 124 */ struct Unk02033a30B_2 mUnk_124;
    /* 12e */ u8 pad_12e[0xe];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x14];
    /* 158 */ struct Unk02030ad0B_14 mUnk_158;
};

extern u8 data_0209c1b4[];
s32 func_02033a30(...);

void func_02036a94(struct Unk02033a30 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_e8;
    switch (v1) {
        case 0:
            ((s32(*)(...)) func_02029288)(a0, 0, -1);
            break;
        case 1:
            ((s32(*)(...)) func_02030dc8)(data_0209c1b4, &a0->mUnk_158);
            a0->mUnk_a8.mUnk_18 = a0->mUnk_158.mUnk_04;
            ((s32(*)(...)) func_02029288)(a0, 1, -1);
            a0->mUnk_74 = 0x3b;
            a0->mUnk_e8 = 2;
            break;
        case 2:
            v2 = a0->mUnk_74;
            if (v2 == 0) {
                a0->mUnk_e8 = 0;
            } else {
                a0->mUnk_74 = v2 - 1;
            }
            func_02030e3c((struct Unk02030ad0B *) &a0->mUnk_158, 0);
            a0->mUnk_a8.mUnk_18 = a0->mUnk_158.mUnk_04;
            ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
            break;
    }
    func_02033a30(a0);
}

void UnkStruct_02036a40::func_v19() {
    if (mUnk_e8 == 2) {
        mUnk_74 = 0x3b;
    } else {
        mUnk_e8 = 1;
    }
}

s32 func_02033980(...);

void func_02036b70(s32 a0, s32 a1) {
    func_02033980(a0, a1);
}

void UnkStruct_02036a40::func_v9() {
    UnkStruct_0203329c::func_v9();
}

struct Unk020a1e78_42 **func_02036b88(struct Unk020a1e78_42 **a0) {
    func_02029100(a0);
    return a0;
}

struct Unk020a1e78_42 **func_02036b9c(struct Unk020a1e78_42 **a0) {
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk02025d04_5 {
    /* 000 */ struct Unk020a1e78_42 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x70];
    /* 078 */ s32 mUnk_78;
    /* 07c */ u8 pad_7c[0x4];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x58];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x84];
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x24];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u8 pad_1a0[0x228];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
};

extern struct Unk020a1e78_42 data_020a41c0;
s32 func_02032de4(...);

struct Unk02025d04_5 *func_02036bb8(struct Unk02025d04_5 *a0) {
    func_02032de4(a0);
    a0->mUnk_00 = &data_020a41c0;
    return a0;
}

struct Unk020a1e78_42 **func_02036bd8(struct Unk020a1e78_42 **a0) {
    *a0 = &data_020a41c0;
    ((UnkVirtuals *) a0)->func_v9();
    func_02029100(a0);
    return a0;
}

struct Unk020a1e78_42 **func_02036c08(struct Unk020a1e78_42 **a0) {
    *a0 = &data_020a41c0;
    ((UnkVirtuals *) a0)->func_v9();
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk02036c40Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk02036c40Y {
    /* 00 */ struct Unk02036c40Z mUnk_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x86];
    /* 9e */ u16 mUnk_9e;
};

s32 func_02029128(...);

void func_02036c40(struct Unk02036c40Y *a0) {
    s32 v1 __attribute__((aligned(4)));

    func_02029128(a0);
    v1 = 0;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x104) = 0;
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x114) = 0;
        v1++;
    } while (v1 < 4);
    a0->mUnk_14 = 1;
    a0->mUnk_9e = 0x1f;
}

struct Unk02036c80Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk02036c80Y {
    /* 000 */ struct Unk02036c80Z mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[70];
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[168];
    /* 418 */ s32 mUnk_418;
    /* 41c */ s32 mUnk_41c;
    /* 420 */ s32 pad_420[2];
    /* 428 */ s32 mUnk_428;
    /* 42c */ s32 pad_42c[3];
    /* 438 */ s32 mUnk_438;
};

// non-matching: sched: 2 words differ (first +0x4c)
void func_02036c80(struct Unk02036c80Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unk02036c80Z *v4;

    v1 = 0;
    do {
        v2 = (int) (func_020010ec(*(s32 *) ((u8 *) a0 + (v1 << 2) + 0x3dc) * 0xa4, 4));
        a0->mUnk_41c = v2;
        *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x438) = v2;
        v3 = (int) (func_020010ec(*(s32 *) ((u8 *) a0 + (v1 << 2) + 0x3dc) << 7, 4));
        v4 = &a0->mUnk_00[v1];
        v1++;
        a0->mUnk_418 = v3;
        *(s32 *) ((u8 *) v4 + 0x428) = v3;
    } while (v1 < 4);
    a0->mUnk_418 = a0->mUnk_428;
    a0->mUnk_41c = a0->mUnk_438;
    a0->mUnk_58 = a0->mUnk_174;
}

struct Unk02036cfcZ_2 {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x5];
    /* 12 */ u8 mUnk_12;
};

struct Unk02036cfcY {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unk02036cfcX {
    /* 000 */ struct Unk02036cfcY *mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[25];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[16];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 pad_c0[13];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[31];
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[70];
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 pad_294[81];
    /* 3d8 */ u8 mUnk_3d8;
    /* 3d9 */ u8 mUnk_3d9;
    /* 3da */ u8 pad_3da[0x26];
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
};

struct Unk02036cfcW {
    /* 00 */ s32 pad_00[1];
};

struct Unk02036cfcV {
    /* 00 */ struct Unk02036cfcW mUnk_00[25];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
    /* 6a */ u8 mUnk_6a;
    /* 6b */ u8 pad_6b[0x1d];
    /* 88 */ u16 mUnk_88;
};

s32 func_02037b38(...);
s32 func_020374e8(...);

s32 func_020374e8(...);

// non-matching: size: 4 bytes smaller (0x13c vs 0x140); 11 words differ (first +0x74)
void func_02036cfc(struct Unk02036cfcX *a0, struct Unk02036cfcV *a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk02036cfcY **v2;
    struct Unk02036cfcW *v3;
    s32 v4;
    struct Unk02036cfcZ_2 *v5;
    s32 v6;
    struct Unk02036cfcZ_2 *v7;
    s32 v8;

    v1 = 0;
    a0->mUnk_174 = a1->mUnk_68;
    while (v1 < 4) {
        v2 = &a0->mUnk_00[v1];
        v3 = &a1->mUnk_00[v1];
        *(s32 *) ((u8 *) v2 + 0x3dc) = a1->mUnk_69;
        v1++;
        *(s32 *) ((u8 *) v2 + 0x3ec) = a1->mUnk_68;
        *(s32 *) ((u8 *) v2 + 0x104) = *(s32 *) ((u8 *) v3 + 0x1c);
        *(s32 *) ((u8 *) v2 + 0x114) = *(s32 *) ((u8 *) v3 + 0x2c);
        *(s32 *) ((u8 *) v2 + 0x1a0) = *(s32 *) ((u8 *) v3 + 0x40);
        *(s32 *) ((u8 *) v2 + 0x1b4) = *(s32 *) ((u8 *) v3 + 0x50);
    }
    ((s32(*)(...)) func_02036c80)(a0);
    for (v4 = 0; v4 < 4; v4++) {
        v5 = *(struct Unk02036cfcZ_2 **) ((u8 *) a0 + (v4 << 2) + 0x104);
        if (v5) {
            v6 = v5->mUnk_12;
            v7 = *(struct Unk02036cfcZ_2 **) ((u8 *) a0 + (v4 << 2) + 0x104);
            ((s32(*)(...)) func_02032ed8)(a0, v4, v7->mUnk_0b, v7->mUnk_0c, v6);
            ((s32(*)(...)) func_02032f8c)(a0, v4, *(s32 *) ((u8 *) a0 + (v4 << 2) + 0x1a0),
                                          *(s32 *) ((u8 *) a0 + (v4 << 2) + 0x1b4));
            ((UnkStruct_02036bb8 *) a0)->func_02037b38(v4, *(struct Unk0202cd98C **) ((u8 *) a0 + (v4 << 2) + 0x104));
        }
    }
    v8 = a1->mUnk_88;
    a0->mUnk_290 = v8;
    a0->mUnk_bc = v8;
    a0->mUnk_00[0]->mUnk_14(a0, a1->mUnk_64);
    a0->mUnk_78 = 0;
    a0->mUnk_3d8 = a1->mUnk_6a;
    func_020374e8(a0, a1);
    a0->mUnk_400 = 1;
    a0->mUnk_404 = 1;
    a0->mUnk_3d9 = 2;
    a0->mUnk_f4 = 0;
    a0->mUnk_10 = 1;
}

s32 func_02036e3c(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    ((void (*)(...)) func_02029150)(a0);
    v1 = 0;
    do {
        v2 = *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x438);
        if (v2 != 0) {
            func_0200119c((void *) v2);
            *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x438) = 0;
        }
        v3 = *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x428);
        if (v3 != 0) {
            func_0200119c((void *) v3);
            *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x428) = 0;
        }
        v4 = a0 + (v1 << 2);
        v1++;
        *(s32 *) ((u8 *) v4 + 0x3dc) = 0;
    } while (v1 < 4);
    return v4;
}

struct Unk02036ea8 {
    /* 00 */ struct Unk02036ea8B *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ s32 mUnk_14;
};

struct Unk02036ea8B {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s32 (*mUnk_74)(...);
};

// non-matching: order: 11 words differ (first +0x10)
void func_02036ea8(struct Unk02036ea8 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));

    for (v1 = 0; v1 != a1; v1++) {
        if (a0->mUnk_14 == 1) {
            ((UnkVirtuals *) a0)->func_v29();
        }
    }
}

extern u8 data_020a4238[];

// non-matching: size: 20 bytes smaller (0x158 vs 0x16c); 49 words differ (first +0x4)
void func_02036ee8(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    s64 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;

    v1 = *(s32 *) ((u8 *) a0 + 0x438);
    v2 = 0;
    *(s32 *) ((u8 *) a0 + 0x41c) = v1;
    v3 = *(s32 *) ((u8 *) a0 + 0x428);
    *(s32 *) ((u8 *) a0 + 0x418) = v3;
    if (*(s32 *) ((u8 *) a0 + 0x3ec) > 0) {
        do {
            v4 = (*(u8 *) ((u8 *) v3 + 0x41) << 3) + (s32) data_020a4238;
            v5 = *(s32 *) ((u8 *) v4 + 4);
            v6 = (s32) a0 + (v5 >> 1);
            v7 = (v5 & 1) == 0 ? *(s32 *) ((u8 *) v4) : *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6) + *(s32 *) ((u8 *) v4));
            ((FN) v7)(v6, *(s32 *) ((u8 *) a0 + 0x418) + v2 * 0x80, *(s32 *) ((u8 *) a0 + 0x41c) + v2 * 0xa4);
            v3 += 0x80;
            v8 = *(s32 *) ((u8 *) a0 + 0x254);
            v9 = *(s32 *) ((u8 *) v1 + 0x64);
            v10 = (s64) v8 * v9;
            *(s32 *) ((u8 *) v1 + 0x10) =
                -(((u32) ((s32) v10 + 0x800) >> 0xc | (s32) ((v10 + 0x800) >> 32) << 0x14) >> 0xc);
            v11 = *(s32 *) ((u8 *) a0 + 0x268);
            v12 = *(s32 *) ((u8 *) v1 + 0x68);
            v13 = (s64) v11 * v12;
            *(s32 *) ((u8 *) v1 + 0x14) =
                -(((u32) ((s32) v13 + 0x800) >> 0xc | (s32) ((v13 + ((s64) 0 << 32 | (u32) 0x800)) >> 32) << 0x14) >>
                  0xc);
            v14 = *(s32 *) ((u8 *) v1 + 0x38);
            v15 = *(s32 *) ((u8 *) v1 + 0x3c);
            v16 = v14;
            *(s32 *) ((u8 *) v1 + 8) = v14 >> 0xc;
            *(s32 *) ((u8 *) v1 + 0xc) = v15 >> 0xc;
            v17 = v15;
            if (*(s32 *) ((u8 *) a0 + 0xf4) % *(u8 *) ((u8 *) a0 + 0x3d9) == 0) {
                ((s32(*)(...)) func_02031148)(v1 + 0x48);
            }
            v2++;
            v1 += 0xa4;
        } while (v2 < *(s32 *) ((u8 *) a0 + 0x3ec));
    }
    v18 = *(s32 *) ((u8 *) a0 + 0x74);
    switch (v18) {
        case -1:
            break;
        default:
            *(s32 *) ((u8 *) a0 + 0x74) = v18 - 1;
            break;
        case 0:
            *(s32 *) ((u8 *) a0 + 0xc) = 1;
            break;
    }
    (*(s32 *) ((u8 *) a0 + 0xf4))++;
}
