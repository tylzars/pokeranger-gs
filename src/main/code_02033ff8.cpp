#include "main/code_02033ff8.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203068c.h"
#include "main/code_02033348.h"
#include "cache_flush_and_invalidate.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"

s32 func_02033ff8(UnkStruct_02033cd0 *a0) {
    u32 v1;

    func_02030e3c(&a0->mUnk_13c, 0);
    v1 = a0->mUnk_13c.mUnk_04;
    if (v1 > 1) {
        a0->UnkStruct_0202902c::func_v18(1, -1);
    } else {
        a0->UnkStruct_0202902c::func_v18(0, -1);
    }
    return v1;
}

void func_02034048(UnkStruct_02033cd0 *a0) {
    func_02030a88(0x1000, (struct Unk02030a88 *) &a0->mUnk_13c);
}

UnkStruct_02033cd0::~UnkStruct_02033cd0() {}

struct Unk02033cd0_3 {
    /* 00 */ struct Unk020a3b78_3 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020a3b78_3 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern struct Unk020a3b78_3 data_020a3c14;
struct Unk02033cd0_3 *func_02033cd0(...);

struct Unk02033cd0_3 *func_0203408c(struct Unk02033cd0_3 *a0) {
    func_02033cd0(a0);
    a0->mUnk_00 = &data_020a3c14;
    return a0;
}

struct Unk02030ad0B_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02029298B_12 {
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

struct Unk020293ecB_8 {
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

struct Unk02030620_5 {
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

struct Unk02030a88_4 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unk02033dd8_3 {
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
    /* 0a8 */ struct Unk02029298B_12 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_8 mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x40];
    /* 130 */ struct Unk02030ad0B_10 mUnk_130;
    /* 13c */ struct Unk02030a88_4 mUnk_13c;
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
    /* 174 */ struct Unk02030ad0B_10 mUnk_174;
    /* 180 */ u8 pad_180[0xc];
    /* 18c */ struct Unk02030620_5 mUnk_18c[1];
};

struct Unk02033dd8B_3 {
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

extern u8 data_0209c108[];
extern u8 data_0209c112[];
extern u8 data_0209c126[];
s32 func_02033dd8(...);

void func_020340ac(struct Unk02033dd8_3 *a0, struct Unk02033dd8B_3 *a1) {
    s32 v1;

    a0->mUnk_e8 = a1->mUnk_24;
    a0->mUnk_7c = a1->mUnk_28;
    v1 = a0->mUnk_e8;
    if (v1 == 1) {
        ((s32(*)(...)) func_02030dc8)(data_0209c112, &a0->mUnk_130);
        a0->mUnk_a8.mUnk_20 = 0;
        a0->mUnk_a8.mUnk_18 = 1;
    } else if (v1 == 3) {
        ((s32(*)(...)) func_02030dc8)(data_0209c108, &a0->mUnk_130);
        a0->mUnk_a8.mUnk_20 = 0x109f;
        a0->mUnk_a8.mUnk_18 = 1;
    } else if (v1 == 4) {
        a0->mUnk_a8.mUnk_20 = 0x211f;
        a0->mUnk_a8.mUnk_18 = a1->mUnk_20;
    } else if (v1 == 7) {
        ((s32(*)(...)) func_02030dc8)(data_0209c126, &a0->mUnk_130);
        a0->mUnk_a8.mUnk_20 = a1->mUnk_34;
        a0->mUnk_a8.mUnk_18 = a1->mUnk_20;
    } else {
        a0->mUnk_a8.mUnk_20 = 0x7fff;
        a0->mUnk_a8.mUnk_18 = 0x1e;
    }
    func_02033dd8(a0, a1);
}

void UnkStruct_0203408c::func_v8(u32 a1) {
    s32 v1;

    v1 = 0;
    while (TRUE) {
        if (v1 == (s32) a1) {
            return;
        }
        func_v27();
        v1++;
    }
}

struct Unk020341cc {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x98];
    /* 0a8 */ struct Unk02029298B_12 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x40];
    /* 130 */ struct Unk02030ad0B_10 mUnk_130;
};

s32 func_02029288(...);

void func_020341cc(struct Unk020341cc *a0) {
    s32 v1;

    v1 = a0->mUnk_e8;
    if (v1 == 1 || v1 == 3 || v1 == 7 || v1 == 2) {
        func_02029288(a0, 1, -1);
        ((s32(*)(...)) func_02030e3c)(&a0->mUnk_130, 0);
        a0->mUnk_a8.mUnk_18 = a0->mUnk_130.mUnk_04;
        ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
        if (a0->mUnk_e8 == 2 && a0->mUnk_a8.mUnk_18 <= 1) {
            a0->mUnk_0c = 1;
        }
    }
    a0->mUnk_ec = a0->mUnk_ec + 1;
}

struct Unk0203424c {
    /* 000 */ u8 pad_00[0xe8];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x44];
    /* 130 */ struct Unk02030ad0B_10 mUnk_130;
};

extern u8 data_0209c11c[];

void func_0203424c(struct Unk0203424c *a0) {
    ((s32(*)(...)) func_02030dc8)(data_0209c11c, &a0->mUnk_130);
    a0->mUnk_e8 = 2;
}

void UnkStruct_0203408c::func_v24(s32 a1) {
    func_02033eb0(this, 0, a1);
}

void UnkStruct_0203408c::func_v23(s32 a1) {
    func_02033eb0(this, 1, a1);
}

s32 UnkStruct_0203408c::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

s32 func_02033d00(...);

void func_020342a4(s32 a0, s32 a1) {
    func_02033d00(a0, a1);
}

struct Unk020a1e78_26 {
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

struct Unk020a1e78_26 **func_02029100(...);

struct Unk020a1e78_26 **func_020342b0(struct Unk020a1e78_26 **a0) {
    func_02029100(a0);
    return a0;
}

struct Unk02009064_45 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_45 *mUnk_28;
    /* 2c */ struct Unk02009064_45 *mUnk_2c;
};

struct Unk020a1e78_26 **func_020342c4(struct Unk020a1e78_26 **a0) {
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

void UnkStruct_020342e0::func_v6() {
    UnkStruct_0202902c::func_v6();
    mUnk_58 = 0x28;
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_f0 = 0;
    func_0203435c(-0x40, -0x40, 0x80, 0x80);
}

void UnkStruct_020342e0::func_0203435c(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;

    mUnk_88 = a1;
    mUnk_8c = a2;
    mUnk_90 = a3;
    mUnk_94 = a4;
    v1 = mUnk_90;
    mUnk_98 = v1 / 2;
    v2 = mUnk_94;
    mUnk_9a = v2 / 2;
}

void UnkStruct_020342e0::func_v10(struct Unk0202ba6cW *a1, s32 a2) {
    mUnk_88 = a1->mUnk_00 >> 0xc;
    mUnk_8c = a1->mUnk_04 >> 0xc;
}

void UnkStruct_020342e0::func_v11(struct Unk0202bd34B *a1) {
    s32 v1;

    v1 = ((s64) a1->mUnk_00 & -0x1000) / mUnk_90;
    mUnk_ec = v1;
    mUnk_e8 = MUL_FIXED12_ROUNDED(v1, 2);
}

struct Unk02034310 {
    /* 000 */ u8 pad_00[0x58];
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_5c[0x14];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u16 mUnk_98;
    /* 09a */ u16 mUnk_9a;
    /* 09c */ u8 pad_9c[0xc];
    /* 0a8 */ struct Unk02029298B_12 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u16 mUnk_f4;
    /* 0f6 */ u8 pad_f6[0x2];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ struct Unk020292c4B_4 *mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
};

struct Unk02034400 {
    /* 00 */ struct Unk020292c4B_4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unk020292c4B_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020292c4C_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02034400Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

s32 func_0203435c(...);
s32 func_02029298(...);

// non-matching: size, frame: 16 bytes smaller (0x130 vs 0x140); 53 words differ (first +0x8)
void func_02034400(struct Unk02034310 *a0, struct Unk02034400 *a1) {
    s32 v1;
    struct Unk020292c4B_4 *v2;
    struct Unk020292c4C_4 *v3;
    struct Unk02034400Z sp4;

    func_0203435c(a0, a1->mUnk_08, a1->mUnk_0c, a1->mUnk_10, a1->mUnk_14);
    v1 = a1->mUnk_18 != 0;
    a0->mUnk_f0 = v1;
    v2 = a1->mUnk_00;
    v3 = (Unk020292c4C_4 *) (a1->mUnk_04);
    a0->mUnk_fc = v2;
    a0->mUnk_104 = (int) (v3);
    a0->mUnk_f8 = a1->mUnk_24;
    a0->mUnk_100 = a1->mUnk_28;
    a0->mUnk_80 = 8 << v2->mUnk_20;
    a0->mUnk_84 = 8 << v2->mUnk_24;
    a0->mUnk_ec = 0x1000;
    a0->mUnk_e8 = 0x800;
    a0->mUnk_f4 = 0x3f;
    a0->mUnk_a8.mUnk_00 = (Unk020292c4B *) (v2);
    a0->mUnk_a8.mUnk_04 = (Unk020292c4C *) (v3);
    a0->mUnk_a8.mUnk_14 = a0->mUnk_f4;
    a0->mUnk_a8.mUnk_08 = 0;
    a0->mUnk_a8.mUnk_0c = 0;
    a0->mUnk_a8.mUnk_10 = 0;
    a0->mUnk_a8.mUnk_18 = a1->mUnk_20;
    a0->mUnk_a8.mUnk_1c = 0x800;
    a0->mUnk_a8.mUnk_20 = 0x7ed6;
    func_02029298(a0, &a0->mUnk_a8);
    sp4.mUnk_02 = 2;
    sp4.mUnk_00 = 0;
    sp4.mUnk_0a = 0;
    sp4.mUnk_08 = 0;
    sp4.mUnk_14 = 0;
    sp4.mUnk_18 = 0;
    sp4.mUnk_04 = 0x70;
    sp4.mUnk_0c = a0->mUnk_90;
    sp4.mUnk_0e = a0->mUnk_90;
    sp4.mUnk_10 = a0->mUnk_80;
    sp4.mUnk_12 = a0->mUnk_84;
    ((s32(*)(...)) func_020293ec)(a0, &sp4, 0);
}

void UnkStruct_020342e0::func_v9() {
    func_02029150(this);
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

// non-matching: regs: 2 words differ (first +0x4)
void UnkStruct_020342e0::func_v8(u32 a1) {
    mUnk_70 = (u16) (mUnk_70 + 1);
}

struct Unk02034578 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x30];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0x14];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x8];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ u8 pad_9c[0xc];
    /* 0a8 */ struct Unk02029298B_12 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x8];
    /* 0f8 */ s32 mUnk_f8[2];
    /* 100 */ s32 mUnk_100[1];
};

struct Unk0209cb44_8 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

typedef s32 (*FN)(...);

// non-matching: regs, order: 29 words differ (first +0xbc)
void func_02034578(struct Unk02034578 *a0, FN **a1) {
    FN **v1 __attribute__((aligned(4)));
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
    FN **v12;

    v1 = a1;
    if (a0->mUnk_10 == 1) {
        if (a0->mUnk_3c != 0) {
            for (v2 = 0; v2 < 2; v2++) {
                *(volatile s32 *) 0x4000440 = 3;
                *(volatile s32 *) 0x4000454 = 0;
                *(volatile s32 *) 0x4000440 = 1;
                a0->mUnk_a8.mUnk_00 = (Unk020292c4B *) (a0->mUnk_f8[v2]);
                a0->mUnk_a8.mUnk_04 = (Unk020292c4C *) (a0->mUnk_100[v2]);
                if (v2 == 0) {
                    a0->mUnk_a8.mUnk_18 = 0x1f;
                    a0->mUnk_a8.mUnk_1c = 0;
                } else {
                    a0->mUnk_a8.mUnk_18 = 1;
                    a0->mUnk_a8.mUnk_1c = 0x800;
                }
                ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
                ((s32(*)(...)) DC_FlushRange)(a0->mUnk_1c, a0->mUnk_24);
                ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_1c, a0->mUnk_24);
                *(volatile s32 *) 0x4000444 = 0;
                v3 = a0->mUnk_ec;
                v4 = a0->mUnk_98 << 0xc;
                v5 = a0->mUnk_9a << 0xc;
                if (v2 == 0) {
                    v6 = ((struct Unk0209cb44_8 *) &data_0209cb44)[(u16) (a0->mUnk_70 << 8) >> 4].mUnk_00;
                    v3 = v3 + a0->mUnk_e8 + ((s32) ((((s64) v6 * 0x114) + 0x800) >> 12) + 0x114);
                }
                v7 = (s32) (((s64) v4 * v3 + 0x800) >> 12);
                s32 tV31 = a0->mUnk_8c;
                v8 = (s32) (((s64) v5 * v3 + 0x800) >> 12);
                v9 = v8 >> 0xc;
                v10 = tV31 - (v8 >> 0xc);
                *(volatile s32 *) 0x4000470 = a0->mUnk_88 - (v7 >> 0xc);
                *(volatile s32 *) 0x4000470 = v10;
                v11 = v7 >> 0xc;
                *(volatile s32 *) 0x4000470 = 0;
                *(volatile s32 *) 0x4000470 = v11;
                *(volatile s32 *) 0x4000470 = v9;
                *(volatile s32 *) 0x4000470 = 0;
                *(volatile s32 *) 0x4000470 = -v11;
                *(volatile s32 *) 0x4000470 = -v9;
                *(volatile s32 *) 0x4000470 = 0;
                *(volatile s32 *) 0x400046c = v3;
                *(volatile s32 *) 0x400046c = v3;
                *(volatile s32 *) 0x400046c = 0x1000;
                ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_28, a0->mUnk_3c);
                *(volatile s32 *) 0x4000448 = 1;
            }
        }
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
    }
    v12 = v1;
    if (!v12) {
        return;
    }
    (*(*v12))(v12);
}

s32 UnkStruct_020342e0::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

s32 UnkStruct_020342e0::func_v4() {
    return 0xe8;
}

UnkStruct_020342e0::~UnkStruct_020342e0() {}

void UnkStruct_020347d0::func_v30(s32 a1) {
    mUnk_7c = a1;
    func_v6();
}

struct Unk02034820Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk02034820Y {
    /* 000 */ struct Unk02034820Z mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[7];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[33];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 pad_104[27];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[149];
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

s32 func_02029128(...);

// non-matching: regs: 2 words differ (first +0x38)
void func_02034820(struct Unk02034820Y *a0) {
    s32 v1 __attribute__((aligned(4)));

    func_02029128(a0);
    v1 = 0;
    a0->mUnk_170 = v1;
    a0->mUnk_78 = v1;
    a0->mUnk_100 = v1;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x104) = 0;
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x114) = 0;
        v1++;
    } while (v1 < 4);
    a0->mUnk_3cc = 8;
    a0->mUnk_174 = 0x90;
    a0->mUnk_58 = 0x90;
    a0->mUnk_3d0 = (int) (func_020010ec(a0->mUnk_3cc * 0x8, 4));
    a0->mUnk_3d4 = (int) (func_020010ec(a0->mUnk_174 * 0x38, 4));
}

struct Unk0203489cZ {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unk0203489cY {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x3];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
};

struct Unk0203489cX {
    /* 000 */ struct Unk0203489cZ *mUnk_00[29];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 pad_78[1];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 pad_80[28];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ struct Unk0203489cY *mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 pad_104[8];
    /* 124 */ u8 mUnk_124[0xc];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 pad_138[14];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 pad_174[4];
    /* 184 */ s32 mUnk_184;
};

struct Unk0203489cW {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk0203489cY *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 mUnk_28;
};

s32 func_02029678(...);
s32 func_02029624(...);
s32 func_02032e1c(...);

void func_0203489c(struct Unk0203489cX *a0, struct Unk0203489cW *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 *v2;
    struct Unk0203489cZ **v3;
    s32 v4;

    a0->mUnk_100 = a1->mUnk_28;
    v1 = 0;
    while (v1 < 4) {
        v2 = &a1->mUnk_00[v1];
        v3 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v3 + 0x104) = *(s32 *) ((u8 *) v2 + 0x2c);
        v1++;
        *(s32 *) ((u8 *) v3 + 0x114) = *(s32 *) ((u8 *) v2 + 0x3c);
    }
    func_02029678(a0, a1->mUnk_08, a1->mUnk_0c, a1->mUnk_10->mUnk_0b, a1->mUnk_10->mUnk_0c, 0);
    a0->mUnk_f8 = a1->mUnk_10;
    a0->mUnk_fc = a1->mUnk_14;
    a0->mUnk_74 = a0->mUnk_f8->mUnk_06;
    func_02029624(a0, a1->mUnk_00[0], a1->mUnk_04);
    func_02032e1c(a0, a1->mUnk_10);
    ((UnkVirtuals *) a0)->func_v27(0);
    a0->mUnk_170 = 0;
    a0->mUnk_184 = 1;
    ((s32(*)(...)) func_020305c4)(a0->mUnk_fc, a0->mUnk_124);
    v4 = a0->mUnk_7c;
    if (v4 == 0x14) {
        a0->mUnk_130 = 0x1400;
        a0->mUnk_134 = 0x2000;
    } else if (v4 == 0x1b) {
        a0->mUnk_130 = 0x1000;
        a0->mUnk_134 = 0x1400;
    } else if (v4 == 0x1c) {
        a0->mUnk_130 = 0x1400;
        a0->mUnk_134 = 0x1800;
    }
    a0->mUnk_f0 = 0;
    a0->mUnk_f4 = 0;
    ((s32(*)(...)) func_02033214)(a0);
    ((s32(*)(...)) func_02029288)(a0, 0, -1);
}

void UnkStruct_020347d0::func_v9() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    func_02029150(this);
    v1 = mUnk_198;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_198 = 0;
    }
    v2 = mUnk_19c;
    if (v2 != 0) {
        func_0200119c(v2);
        mUnk_19c = 0;
    }
    v3 = mUnk_3d0;
    if (v3 != 0) {
        func_0200119c(v3);
        mUnk_3d0 = 0;
    }
    v4 = mUnk_3d4;
    if (v4 != 0) {
        func_0200119c(v4);
        mUnk_3d4 = 0;
    }
    mUnk_70 = 0;
}

void UnkStruct_020347d0::func_v8(u32 a1) {
    s32 v1;

    v1 = 0;
    while (TRUE) {
        if (v1 == (s32) a1) {
            return;
        }
        func_v29();
        v1++;
    }
}
