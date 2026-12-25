#include "main/code_0201ab68.h"
#include "code_02069274.h"
#include "code_020744a4.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02015418.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02019e94.h"
#include "main/code_02018650.h"
#include "main/code_02016d6c.h"
#include "unk_virtuals.h"
#include "main/code_02005e20.h"

void UnkStruct_0201aa50::func_v6() {
    struct Unk01ff8050B **v1;

    v1 = mUnk_34;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_28(v1, mUnk_38);
}

void UnkStruct_0201aa50::func_v8() {}

// non-matching: sched: 2 words differ (first +0x30)
void func_0201ab94(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0;
    *(s32 *) ((u8 *) v1 + 0x38) = a1;
    if (a3 > -1 && (a0 = a4) > -1) {
        *(s32 *) ((u8 *) v1 + 0x14) = a3;
        *(s32 *) ((u8 *) v1 + 0x18) = a0;
    }
    v2 = a2;
    v3 = *(s32 *) ((u8 *) v1 + 0x2c);
    switch (*(s32 *) ((u8 *) v1 + 0x40)) {
        case 0:
            *(s32 *) ((u8 *) v1 + 0x34) = ((s32(*)(...)) func_02018bdc)(*(s32 *) ((u8 *) v1 + 0x30),
                                                                        *(s32 *) ((u8 *) v3 + 0x2c), a1, v1 + 0x14, v2);
            return;
    }
    *(s32 *) ((u8 *) v1 + 0x34) =
        ((s32(*)(...)) func_02018a3c)(*(s32 *) ((u8 *) v1 + 0x30), *(s32 *) ((u8 *) v3 + 0x2c), a1, v1 + 0x14, v4);
}

s32 func_0201ac14(struct Unk0201ad20 *a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (a6 != 0) {
        u8 b0[20];

        func_02006448((s8 *) a1, b0, -1);
        return ((UnkStruct_0201ac14 *) a0->mUnk_34)->func_v3(a0->mUnk_38, a2, a3, a4, b0, a5);
    }
    return ((UnkStruct_0201ac14 *) a0->mUnk_34)->func_v3(a0->mUnk_38, a2, a3, a4, a1, a5);
}

struct Unk0201acb0 {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ struct Unk0201acb0C **mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk0201acb0C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_0201acb0(struct Unk0201acb0 *a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk0201acb0C **v1;

    v1 = a0->mUnk_34;
    ((UnkVirtuals *) v1)->func_v4(a0->mUnk_38, a2, a3, a4, a1, a5, a6);
}

void func_0201acf4(struct Unk0201ad20 *a0, void *a1, s32 a2) {
    struct Unk01ff8050B **v1;

    v1 = a0->mUnk_34;
    (*v1)->mUnk_14(v1, a0->mUnk_38, a1, a2);
}

void func_0201ad20(struct Unk0201ad20 *a0, s32 a1) {
    struct Unk01ff8050B **v1;

    v1 = a0->mUnk_34;
    (*v1)->mUnk_1c(v1, a0->mUnk_38, a1);
}

struct Unk0201ad44 {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ struct Unk0201ad44C **mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk0201ad44C {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

void func_0201ad44(struct Unk0201ad44 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk0201ad44C **v1;

    v1 = a0->mUnk_34;
    ((UnkVirtuals *) v1)->func_v8(a0->mUnk_38, a1, a2, a3, a4, a5);
}

struct Unk0201ad8c *func_0201ad8c(struct Unk0201ad8c *a0, s32 a1) {
    a0->mUnk_40 = a1;
    a0->mUnk_10 = 0;
    return a0;
}

void func_0201ad9c(struct Unk0201ad20 *a0, s32 a1, s32 a2) {
    struct Unk01ff8050B **v1;

    v1 = a0->mUnk_34;
    (*v1)->mUnk_2c(v1, a1, a2);
}

void func_0201adb4(struct Unk0201ad20 *a0, struct Unk0201adb4B *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    if (a4 <= 0) {
        a4 = 1;
    }
    a0->mUnk_44 = a1;
    a0->mUnk_48 = 1;
    a0->mUnk_4c = a2 << 0xc;
    a0->mUnk_50 = a3 << 0xc;
    v1 = a4;
    a0->mUnk_54 = a0->mUnk_44->mUnk_08->mUnk_28[a0->mUnk_38].mUnk_00 << 0xc;
    a0->mUnk_58 = a0->mUnk_44->mUnk_08->mUnk_28[a0->mUnk_38].mUnk_04 << 0xc;
    a0->mUnk_64 = v1;
    a0->mUnk_68 = 0;
    a0->mUnk_5c = (a0->mUnk_4c - a0->mUnk_54) / a0->mUnk_64;
    a0->mUnk_60 = (a0->mUnk_50 - a0->mUnk_58) / a0->mUnk_64;
}

struct Unkov026_020dcfac_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02006cf8 *mUnk_0c;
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

struct Unk02013730_37 {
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

struct Unk02006cf8 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 **mUnk_10;
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ struct Unk0200b300C *mUnk_2c;
    /* 030 */ u8 pad_30[0x28];
    /* 058 */ s16 mUnk_58;
    /* 05a */ s16 mUnk_5a;
    /* 05c */ u8 pad_5c[0xc];
    /* 068 */ u16 mUnk_68;
    /* 06a */ u8 mUnk_6a;
    /* 06b */ u8 mUnk_6b;
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ struct Unk02013730_37 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov026_020dcfac_2 mUnk_148;
};

struct Unk0201a700 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x1c];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02006cf8 mUnk_34;
};

extern u8 data_020a2e4c[];
s32 func_0201a700(...);

struct Unk0201a700 *func_0201ae68(struct Unk0201a700 *a0) {
    func_0201a700(a0);
    a0->mUnk_00 = data_020a2e4c;
    func_0200b248((struct Unk0200b248Z *) &a0->mUnk_34);
    a0->mUnk_0c = 3;
    a0->mUnk_34.mUnk_88 = 0;
    return a0;
}

s32 func_0201a738(...);

s32 func_0201aea0(s32 a0) {
    func_0200b294((void *) (a0 + 0x34));
    func_0201a738(a0);
    return a0;
}

s32 func_0201aec0(s32 a0) {
    func_0200b294((void *) (a0 + 0x34));
    ((s32(*)(...)) func_0201a738)(a0);
    func_0200119c((void *) a0);
    return a0;
}

struct Unk0201aee8B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_0201aee8(struct Unk0201aee8B **a0) {
    ((s32(*)(...)) func_0200b2c0)(a0 + 13);
    ((UnkVirtuals *) a0)->func_v3();
}

void UnkStruct_0201ae68::func_v3() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_bc != 1) {
        return;
    }
    v1 = mUnk_dc;
    if (v1 > 0) {
        mUnk_dc = v1 - 1;
        return;
    }
    mUnk_c8 = mUnk_c8 + mUnk_d0;
    mUnk_cc = mUnk_cc + mUnk_d4;
    v2 = mUnk_d8;
    if (v2 != 0) {
        mUnk_d8 = v2 - 1;
    }
    if (mUnk_d8 == 0) {
        mUnk_bc = 0;
        mUnk_c8 = mUnk_c0;
        mUnk_cc = mUnk_c4;
    }
    v3 = mUnk_cc;
    mUnk_14 = mUnk_c8 >> 0xc;
    mUnk_18 = v3 >> 0xc;
}

struct Unk020aa7d4_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unk0200b95c_4 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unk0201af9c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk0201af9cB *mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ struct Unk0200b95c_4 mUnk_34;
};

struct Unk0201af9cB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
};

struct Unk0201af9cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs, order: 13 words differ (first +0x18)
void func_0201af9c(struct Unk0201af9c *a0, s32 a1, struct Unk020aa7d4_4 *a2) {
    s32 v1;
    s32 v2;
    struct Unk0201af9cZ sp0;

    if (a0->mUnk_04 == 0) {
        return;
    }
    v1 = a0->mUnk_2c->mUnk_2c;
    sp0.mUnk_00 = a0->mUnk_14 << 0xc;
    sp0.mUnk_04 = a0->mUnk_18 << 0xc;
    v2 = *(volatile s32 *) 0x4000000;
    a2 = v1 == 0 ? ((struct Unk020aa7d4_4 *) &data_020aa7d4) : ((struct Unk020aa7d4_4 *) &data_020aabec);
    ((s32(*)(...)) func_0200b95c)(&a0->mUnk_34, v2 & 0x300010, a2, &sp0);
}

void UnkStruct_0201ae68::func_v8() {}

void func_0201b014(struct Unk0201a5f8 *a0, struct Unk0201eb90 *a1, s32 a2) {
    a0->mUnk_34.mUnk_00 = a1;
    func_0200b888((struct Unk0200b888 *) (&a0->mUnk_34), a2, 0x1000, 0);
}

void func_0201b034(struct Unk0201b034 *a0, s32 a1) {
    a0->mUnk_10 = a1;
}

void func_0201b03c(struct Unk02016fb8X *a0, s32 a1, s32 a2) {
    a0->mUnk_a4 = a1;
    a0->mUnk_a8 = a2;
}

void func_0201b048(struct Unk02016fb8X *a0) {
    a0->mUnk_b8 = 1;
}

void func_0201b054(struct Unk02016fb8X *a0) {
    a0->mUnk_b8 = 0;
}

struct Unk0200b8f8_8 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_5 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_5 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_5 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_8 mUnk_34;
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

struct Unk02016a28 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 (*mUnk_20)(...);
};

void func_0201b060(struct Unk0201a5f8 *a0, s32 a1, s32 a2, s32 a3) {
    a3 = a3 > 0 ? a3 : 1;
    a0->mUnk_bc = 1;
    a0->mUnk_c0 = a1 * 0x1000;
    a0->mUnk_c4 = a2 * 0x1000;
    a0->mUnk_c8 = a0->mUnk_14 * 0x1000;
    a0->mUnk_cc = a0->mUnk_18 * 0x1000;
    a0->mUnk_d8 = a3;
    a0->mUnk_dc = 0;
    a0->mUnk_d0 = (a0->mUnk_c0 - a0->mUnk_c8) / a0->mUnk_d8;
    a0->mUnk_d4 = (a0->mUnk_c4 - a0->mUnk_cc) / a0->mUnk_d8;
    ((UnkVirtuals *) a0)->func_v3();
}

void *func_0201b0f0(void *a0) {
    func_02094fd8(a0, 4, 0x58, (s32(*)(...)) func_0200a82c, (s32(*)(...)) func_0200a854);
    func_0201b154((s32) a0);
    return a0;
}

void *func_0201b130(void *a0) {
    func_02095118(a0, 4, 0x58, (s32(*)(...)) func_0200a854);
    return a0;
}

void func_0201b154(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    *(s32 *) ((u8 *) a0 + 0x174) = -1;
    *(s32 *) ((u8 *) a0 + 0x178) = -1;
    v1 = 0;
    v2 = a0;
    *(s32 *) ((u8 *) a0 + 0x17c) = -1;
    do {
        func_0200a894(v2);
        *(s32 *) ((u8 *) (a0 + (v1 << 2)) + 0x160) = 0;
        v1++;
        v2 += 0x58;
    } while (v1 < 4);
}

void func_0201b19c(struct Unk0201b19cY *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk0201b19cZ *v1;
    struct Unk0201b19cZ *v2;

    if (data_020aa2d4->mUnk_08 == 0) {
        a0->mUnk_00[a2].mUnk_00 = a2 | (a1 << 2);
        v1 = &a0->mUnk_00[a2];
        if (a0->mUnk_174 != a4) {
            ((struct Unk0200a910 *) v1)->func_0200a8b8(v1->mUnk_04, a4, 0);
        }
        ((struct Unk0200a910 *) v1)->func_0200a8b8(v1->mUnk_20, a3, 0);
        if (a0->mUnk_17c != a5) {
            ((struct Unk0200a910 *) v1)->func_0200a8b8(v1->mUnk_3c, a5, 0);
        }
        DC_StoreAll();
        if (a0->mUnk_174 != a4) {
            ((struct Unk0200a910 *) v1)->func_0200a910(0, 0, 0);
        }
        ((struct Unk0200a910 *) v1)->func_0200a988(0, 0, 0);
        if (a0->mUnk_17c != a5) {
            ((struct Unk0200a910 *) v1)->func_0200aa00(0, 0, 0);
        }
        if (a0->mUnk_174 != a4) {
            ((struct Unk0200a910 *) v1)->func_0200a8e0();
        }
        ((struct Unk0200a910 *) v1)->func_0200a8f0();
        if (a0->mUnk_17c != a5) {
            ((struct Unk0200a910 *) v1)->func_0200a900();
        }
        a0->mUnk_174 = a4;
        a0->mUnk_178 = a3;
        a0->mUnk_17c = a5;
        return;
    }
    v2 = &a0->mUnk_00[a2];
    a0->mUnk_170 = 0;
    a0->mUnk_160[a2] = 1;
    a0->mUnk_00[a2].mUnk_00 = a2 | (a1 << 2);
    ((struct Unk0200a910 *) v2)->func_0200a8b8(v2->mUnk_04, a4, 0);
    ((struct Unk0200a910 *) v2)->func_0200a8b8(v2->mUnk_20, a3, 0);
    ((struct Unk0200a910 *) v2)->func_0200a8b8(v2->mUnk_3c, a5, 0);
}

struct Unk0201b328Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[6];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[6];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 pad_54[1];
};

struct Unk0201b328Y {
    /* 000 */ struct Unk0201b328Z mUnk_00[4];
    /* 160 */ s32 mUnk_160[4];
    /* 170 */ s32 mUnk_170;
};

// non-matching: size: 20 bytes larger (0x12c vs 0x118); 18 words differ (first +0x2c)
s32 func_0201b328(struct Unk0201b328Y *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_170;
    if (v1 < 4) {
        while (a0->mUnk_160[v1] != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            break;
        }
    }
    a0->mUnk_170 = v1;
    if (v1 >= 4) {
        return 1;
    }
    v2 = a0->mUnk_00[v1].mUnk_18 == 5;
    if (v2 == 0) {
        return 0;
    }
    v3 = a0->mUnk_00[v1].mUnk_34 == 5;
    if (v3 == 0) {
        return 0;
    }
    v4 = a0->mUnk_00[v1].mUnk_50 == 5;
    if (v4 == 0) {
        return 0;
    }
    ((s32(*)(...)) DC_StoreAll)();
    ((s32(*)(...)) func_0200a910)(&a0->mUnk_00[v1], 0, 0, 0);
    ((s32(*)(...)) func_0200a988)(&a0->mUnk_00[v1], 0, 0, 0);
    ((s32(*)(...)) func_0200aa00)(&a0->mUnk_00[v1], 0, 0, 0);
    ((s32(*)(...)) func_0200a8e0)(&a0->mUnk_00[v1]);
    ((s32(*)(...)) func_0200a8f0)(&a0->mUnk_00[v1]);
    ((s32(*)(...)) func_0200a900)(&a0->mUnk_00[v1]);
    v5 = a0->mUnk_170 + 1;
    a0->mUnk_170 = v5;
    return v5 >= 4;
}

void func_0201b440(struct Unk0201b440 *a0) {
    a0->mUnk_00 = 8;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_0e = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_12 = 0;
}

void func_0201b46c(s32 a0) {}

void func_0201b470(struct Unk0201b470 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    u32 v1;

    if (a1 == 0) {
        switch (a2) {
            case 0:
                a0->mUnk_00 = 8;
                a0->mUnk_04 = G2_GetBG0ScrPtr();
                break;
            case 1:
                a0->mUnk_00 = 9;
                a0->mUnk_04 = G2_GetBG1ScrPtr();
                break;
            case 2:
                a0->mUnk_00 = 0xa;
                a0->mUnk_04 = (void *) G2_GetBG2ScrPtr();
                break;
            case 3:
                a0->mUnk_00 = 0xb;
                a0->mUnk_04 = (void *) G2_GetBG3ScrPtr();
                break;
        }
    } else {
        switch (a2) {
            case 0:
                a0->mUnk_00 = 0x18;
                a0->mUnk_04 = G2S_GetBG0ScrPtr();
                break;
            case 1:
                a0->mUnk_00 = 0x19;
                a0->mUnk_04 = G2S_GetBG1ScrPtr();
                break;
            case 2:
                a0->mUnk_00 = 0x1a;
                a0->mUnk_04 = (void *) G2S_GetBG2ScrPtr();
                break;
            case 3:
                a0->mUnk_00 = 0x1b;
                a0->mUnk_04 = (void *) G2S_GetBG3ScrPtr();
                break;
        }
    }
    a0->mUnk_08 = a3;
    a0->mUnk_0a = a4;
    a0->mUnk_0c = a5;
    a0->mUnk_0e = a6;
    a0->mUnk_10 = a7;
    a0->mUnk_12 = a8;
    v1 = a0->mUnk_08;
    if (v1 < 0x20) {
        return;
    }
    a0->mUnk_08 = v1 - 0x20;
    a0->mUnk_0a = a0->mUnk_0a + 0x20;
}

void func_0201b5a8(struct Unk0201b5a8 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = a0->mUnk_0e;
    if (v2 <= 0) {
        return;
    }
    do {
        NNS_GfdRegisterNewVramTransferTask(a0->mUnk_00, (a0->mUnk_12 + v1 << 6) + (a0->mUnk_10 << 1),
                                           (void *) (a0->mUnk_04 + ((a0->mUnk_0a + v1 << 6) + (a0->mUnk_08 << 1))),
                                           a0->mUnk_0c << 1);
        v1++;
    } while (v1 < a0->mUnk_0e);
}

struct Unk0201b7f8Y *func_0201b614(struct Unk0201b7f8Y *a0) {
    a0->mUnk_00 = 0;
    return a0;
}

void func_0201b620(void *a0) {}

struct Unk0201b624Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0201b624Y {
    /* 00 */ struct Unk0201b624Z mUnk_00[1];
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
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 pad_6c[2];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 pad_78[33];
    /* fc */ s32 mUnk_fc;
};

void func_0201b624(struct Unk0201b624Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                   s32 a10, s32 a11, s32 a12, s32 a13) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    struct Unk0201b624Z *v5;
    s32 v6;
    s32 z9;

    a0->mUnk_00[0].mUnk_00 = a1;
    a0->mUnk_00[0].mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = func_020174a8((struct Unk02016c84Y *) a0->mUnk_00[0].mUnk_00, 0, a12);
    a0->mUnk_10 = a5;
    a0->mUnk_14 = a6;
    a0->mUnk_18 = a7;
    a0->mUnk_1c = a8;
    a0->mUnk_20 = a2;
    a0->mUnk_24 = a3;
    a0->mUnk_28 = a4;
    a0->mUnk_44 = a9;
    a0->mUnk_48 = a10;
    a0->mUnk_4c = a11;
    a0->mUnk_50 = a12;
    a0->mUnk_2c = a13;
    a0->mUnk_30 = func_020174a8((struct Unk02016c84Y *) a0->mUnk_00[0].mUnk_00, 0, a0->mUnk_4c) << 0xc;
    v1 = a0->mUnk_20;
    a0->mUnk_34 = (v1 - 3 << 0x10) / (a0->mUnk_24 - v1);
    a0->mUnk_38 = a0->mUnk_30;
    a0->mUnk_3c = a0->mUnk_30 + (a0->mUnk_20 - 3 << 0x10);
    a0->mUnk_40 = 0;
    a0->mUnk_58 = func_02016cd0((struct Unk02016c84Y *) a0->mUnk_00[0].mUnk_00, 0, a0->mUnk_44);
    a0->mUnk_54 = a0->mUnk_58;
    a0->mUnk_5c = a0->mUnk_58;
    v3 = func_02016cd0((struct Unk02016c84Y *) a0->mUnk_00[0].mUnk_00, 0, a0->mUnk_48);
    a0->mUnk_64 = v3;
    a0->mUnk_60 = v3;
    a0->mUnk_68 = a0->mUnk_64;
    a0->mUnk_fc = -1;
    if (a0->mUnk_24 <= a0->mUnk_20) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_00[0].mUnk_00, 0, a0->mUnk_4c, 0);
    }
    if (a0->mUnk_24 == 0) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_00[0].mUnk_00, 0, a0->mUnk_50, 0);
    }
    v4 = 0;
    do {
        z9 = -1;
        v5 = &a0->mUnk_00[v4];
        *(s32 *) ((u8 *) v5 + 0x7c) = z9;
        v4++;
        *(s32 *) ((u8 *) v5 + 0x80) = z9;
    } while (v4 < 0x10);
    v6 = -a6;
    func_020177e0((void *) a0->mUnk_00[0].mUnk_00, 0, 0, 0, v6);
    func_020177e0((void *) a0->mUnk_00[0].mUnk_00, 0, a0->mUnk_2c, 0, v6);
    a0->mUnk_74 = 1;
}
