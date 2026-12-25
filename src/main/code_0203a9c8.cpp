#include "main/code_0203a9c8.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0203068c.h"
#include "main/code_02039e60.h"
#include "main/code_02023108.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "unk_virtuals.h"

struct Unk02030ad0B_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02029298B_14 {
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

struct Unk0203a9c8 {
    /* 000 */ struct Unk0203a9c8B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa0];
    /* 0a8 */ struct Unk02029298B_14 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x24];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x6c];
    /* 164 */ struct Unk02030ad0B_12 mUnk_164;
    /* 170 */ u8 pad_170[0x4];
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x24];
    /* 19c */ struct Unk0203a9c8C *mUnk_19c;
    /* 1a0 */ u8 pad_1a0[0x228];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
};

struct Unk02012ae0_39 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_38 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_62 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02029a00_38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_39 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_39 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_38 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_38 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_39 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_39 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_38 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_62 mUnk_260;
    /* 298 */ struct Unk02012ae0_39 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_18 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_39 mUnk_400;
};

struct Unk020b6468_18 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_18 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk02023088_9 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unk0203a9c8B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk0203a9c8C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x52];
    /* 54 */ struct Unk02030ad0B_12 mUnk_54;
};

struct Unk0203a9c8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0203a9c8Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[10];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

struct Unk0203a9c8X {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[10];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[8];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 pad_60[7];
};

s32 func_02029288(...);
struct Unk02023088_9 *func_02023088(...);

// non-matching: frame, regs, order: 40 words differ (first +0x18)
void func_0203a9c8(struct Unk0203a9c8 *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0203a9c8C *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0203a9c8Z *v6;
    s32 v7;
    s32 v8;
    struct Unk0203a9c8Z *v10;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk0203a9c8Z sp0;
    struct Unk0203a9c8Z sp8;
    struct Unk0203a9c8Y sp10;
    struct Unk0203a9c8X sp8c;

    func_02029288(a0, 1, -1);
    v1 = 0;
    v2 = a0->mUnk_19c;
    while (v1 < a0->mUnk_174) {
        ((s32(*)(...)) func_02030e3c)(&v2->mUnk_54, 0);
        v1++;
        v2->mUnk_00 = v2->mUnk_54.mUnk_04;
        v2++;
    }
    v3 = a0->mUnk_f0;
    if (v3 == 0) {
        ((s32(*)(...)) func_02023648)(((struct Unk020b6468_18 *) &data_020b6468), 0x7d);
        a0->mUnk_f0 = 1;
        a0->mUnk_f4 = 0;
    } else if (v3 == 1) {
        ((s32(*)(...)) func_02030e3c)(&a0->mUnk_164, 0);
        a0->mUnk_a8.mUnk_18 = a0->mUnk_164.mUnk_04;
        ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
        if (a0->mUnk_f4 == 2) {
            func_02023088(&sp8c);
            v4 = a0->mUnk_3c8;
            v5 = a0->mUnk_3cc;
            v6 = &sp8;
            v6->mUnk_00 = v4;
            v6->mUnk_04 = v5;
            sp8.mUnk_00 = v4;
            sp8.mUnk_04 = v5;
            v7 = ((UnkVirtuals *) a0)->func_v4() + 2;
            v8 = sp8.mUnk_04;
            sp8c.mUnk_34 = sp8.mUnk_00;
            sp8c.mUnk_38 = v8;
            sp8c.mUnk_02 = v7;
            sp8c.mUnk_2c = 0;
            sp8c.mUnk_30 = a0->mUnk_04 + 0x40;
            sp8c.mUnk_5c = 0x3c;
            ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_18 *) &data_020b6468), &sp8c);
        }
        if (a0->mUnk_f4 % 0x30 == 0) {
            func_02023088(&sp10);
            v10 = &sp0;
            v10->mUnk_00 = a0->mUnk_3c8;
            v10->mUnk_04 = a0->mUnk_3cc;
            v12 = ((UnkVirtuals *) a0)->func_v4() + 1;
            v13 = sp0.mUnk_00;
            v14 = sp0.mUnk_04;
            sp10.mUnk_2c = 0;
            sp10.mUnk_02 = v12;
            sp10.mUnk_34 = v13;
            sp10.mUnk_38 = v14;
            sp10.mUnk_30 = a0->mUnk_04 + 0x80;
            ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_18 *) &data_020b6468), &sp10);
        }
    }
    a0->mUnk_f4 = a0->mUnk_f4 + 1;
}

struct Unk020293ecB_10 {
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

struct Unk0203ab90 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x5e];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x8];
    /* 0a8 */ struct Unk02029298B_14 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_10 mUnk_cc;
    /* 0e8 */ u8 pad_e8[0x48];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ u8 pad_138[0x3c];
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x24];
    /* 19c */ struct Unk0203ab90C_2 *mUnk_19c;
};

struct Unk0203ab90C_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x40];
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 pad_50[0x10];
};

typedef s32 (*FN)(...);
s32 func_02029424(...);

void func_0203ab90(struct Unk0203ab90 *a0, FN **a1) {
    FN **v1 __attribute__((aligned(4)));
    struct Unk0203ab90C_2 *v3;
    s32 v2;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    FN **v8;

    v1 = a1;
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        v2 = 0;
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = v2;
        *(volatile s32 *) 0x4000440 = 1;
        v3 = a0->mUnk_19c;
        while (v2 < a0->mUnk_174) {
            *(volatile s32 *) 0x4000444 = 0;
            v4 = v3->mUnk_00;
            v5 = a0->mUnk_9e;
            if (v4 > v5) {
                a0->mUnk_a8.mUnk_18 = v5;
            } else {
                a0->mUnk_a8.mUnk_18 = v4;
            }
            ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
            ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_1c, a0->mUnk_24);
            a0->mUnk_cc.mUnk_0a = v3->mUnk_4c;
            a0->mUnk_cc.mUnk_08 = v3->mUnk_4e;
            func_02029424(a0, &a0->mUnk_cc, 0);
            v6 = v3->mUnk_08;
            *(volatile s32 *) 0x4000470 = v3->mUnk_04;
            *(volatile s32 *) 0x4000470 = v6;
            *(volatile s32 *) 0x4000470 = 0;
            v7 = a0->mUnk_134;
            *(volatile s32 *) 0x400046c = a0->mUnk_130;
            *(volatile s32 *) 0x400046c = v7;
            *(volatile s32 *) 0x400046c = 0x1000;
            ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_28, a0->mUnk_3c);
            *(volatile s32 *) 0x4000448 = 1;
            v3++;
            v2++;
        }
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
    }
    v8 = v1;
    if (!v8) {
        return;
    }
    (*(*v8))(v8);
}

struct Unk0203acc4 {
    /* 00 */ struct Unk0203acc4B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
};

struct Unk0203acc4B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_0203acc4(struct Unk0203acc4 *a0) {
    func_020266dc(&data_020b6468, 0x7d, -1);
    func_020266dc(&data_020b6468, ((UnkVirtuals *) a0)->func_v4() + 1, -1);
    func_020266dc(&data_020b6468, ((UnkVirtuals *) a0)->func_v4() + 2, -1);
    func_02029288(a0, 0, -1);
    a0->mUnk_0c = 1;
}

void UnkStruct_0203a7f0::func_v27(s32 a1) {
    struct Unk0203ad40B *v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_19c;
    v1->mUnk_54.mUnk_00 = mUnk_164;
    v1->mUnk_54.mUnk_01 = mUnk_165;
    v1->mUnk_54.mUnk_02 = mUnk_166;
    v1->mUnk_54.mUnk_04 = mUnk_168;
    v1->mUnk_54.mUnk_06 = mUnk_16a;
    v1->mUnk_54.mUnk_08 = mUnk_16c;
    v1->mUnk_54.mUnk_0a = mUnk_16e;
    v2 = mUnk_90;
    v1->mUnk_04 = 0x80 - v2 / 2;
    v3 = mUnk_94;
    v1->mUnk_08 = 0x60 - v3 / 2;
}

s32 UnkStruct_0203a7f0::func_v2(s32 a1, struct Unk020291bcB *a2) {
    mUnk_3c8 = a2->mUnk_00;
    mUnk_3cc = a2->mUnk_04;
    UnkStruct_0202902c::func_v2(a1, a2);
}

void UnkStruct_0203a7f0::func_v28() {}

void UnkStruct_0203a7f0::func_v9() {
    void *v1;
    void *v2;

    func_02029150(this);
    if (mUnk_198 != 0) {
        func_0200119c(mUnk_198);
        mUnk_198 = 0;
    }
    if (mUnk_19c == 0) {
        return;
    }
    func_0200119c(mUnk_19c);
    mUnk_19c = 0;
}

struct Unk020a1e78_33 {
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

struct Unk020a1e78_33 **func_02029100(...);

struct Unk020a1e78_33 **func_0203ae0c(struct Unk020a1e78_33 **a0) {
    func_02029100(a0);
    return a0;
}

struct Unk02009064_53 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_53 *mUnk_28;
    /* 2c */ struct Unk02009064_53 *mUnk_2c;
};

struct Unk020a1e78_33 **func_0203ae20(struct Unk020a1e78_33 **a0) {
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk0203ae5cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unk0203ae5cY {
    /* 000 */ struct Unk0203ae5cZ mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[7];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[33];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 pad_104[28];
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[8];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

s32 func_02029128(...);

void func_0203ae5c(struct Unk0203ae5cY *a0) {
    s32 v1 __attribute__((aligned(4)));

    func_02029128(a0);
    v1 = 0;
    a0->mUnk_78 = v1;
    a0->mUnk_100 = v1;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x104) = 0;
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x114) = 0;
        v1++;
    } while (v1 < 4);
    a0->mUnk_174 = 2;
    a0->mUnk_58 = 2;
    a0->mUnk_198 = (int) (func_020010ec(a0->mUnk_174 * 0x60, 4));
    a0->mUnk_19c = (int) (func_020010ec(a0->mUnk_174 * 0x60, 4));
}

struct Unk0203aed0Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[21];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unk0203aed0Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x3];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
};

struct Unk0203aed0X {
    /* 000 */ struct Unk0203aed0Z *mUnk_00[28];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 pad_78[4];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 pad_90[11];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 pad_c0[11];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ struct Unk0203aed0Y *mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 pad_108[3];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 pad_118[3];
    /* 124 */ u8 mUnk_124[0x40];
    /* 164 */ u8 mUnk_164[0x4];
};

struct Unk0203aed0W {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk0203aed0Y *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[18];
    /* 74 */ s32 mUnk_74;
};

s32 func_02029678(...);
s32 func_02029624(...);
s32 func_02032e1c(...);

void func_0203aed0(struct Unk0203aed0X *a0, struct Unk0203aed0W *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 *v2;
    struct Unk0203aed0Z **v3;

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
    a0->mUnk_88 = a1->mUnk_08;
    a0->mUnk_8c = a1->mUnk_0c;
    ((UnkVirtuals *) a0)->func_v5(a1->mUnk_74);
    func_02029624(a0, a1->mUnk_00[0], a1->mUnk_04);
    func_02032e1c(a0, a1->mUnk_10);
    ((s32(*)(...)) func_020305c4)(a0->mUnk_114, a0->mUnk_124);
    ((s32(*)(...)) func_02030ad0)(a0->mUnk_104, a0->mUnk_164, 1);
    a0->mUnk_f0 = 0;
    a0->mUnk_f4 = 0;
    a0->mUnk_ec = 1;
    a0->mUnk_70 = 0;
    a0->mUnk_bc = 0x30;
    ((UnkVirtuals *) a0)->func_v27(0);
}

void UnkStruct_0203ae3c::func_v8(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        func_v29();
    }
}

struct Unk0203b020Z_2 {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0xb];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[11];
};

struct Unk0203b020Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 pad_14[19];
};

struct Unk0203b020X {
    /* 000 */ s32 pad_00[3];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[38];
    /* 0a8 */ u8 mUnk_a8[0x18];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 pad_c4[11];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 pad_f4[5];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 pad_10c[3];
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 pad_11c[2];
    /* 124 */ u8 mUnk_124[0xc];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 pad_138[11];
    /* 164 */ u8 mUnk_164[0x4];
    /* 168 */ u16 mUnk_168;
    /* 16a */ u8 pad_16a[0x2e];
    /* 198 */ struct Unk0203b020Z_2 *mUnk_198;
    /* 19c */ struct Unk0203b020Y *mUnk_19c;
};

extern u8 data_0209c288[0x28];

// non-matching: size, frame: 4 bytes smaller (0x188 vs 0x18c); 23 words differ (first +0x0)
void func_0203b020(struct Unk0203b020X *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0203b020Z_2 *v2;
    s32 v3;
    struct Unk0203b020Z_2 *v4;
    struct Unk0203b020Y *v5;
    s32 v6;

    v1 = a0->mUnk_f0;
    switch (v1) {
        case 0:
            ((s32(*)(...)) func_02029288)(a0, 1, -1);
            a0->mUnk_f0 = 1;
        l16:;
            if (((s32(*)(...)) func_020307c4)(a0->mUnk_124, 1) == 1) {
                a0->mUnk_f0 = 2;
                v2 = a0->mUnk_198;
                for (v3 = 0; v3 < 2; v3++) {
                    ((s32(*)(...)) func_02030620)(&data_0209c288[v3], &v2->mUnk_20);
                    v2->mUnk_20 = 1;
                    v2++;
                }
            }
            break;
        case 1:
            goto l16;
        case 3:
            ((s32(*)(...)) func_020305c4)(a0->mUnk_118, a0->mUnk_124);
            ((s32(*)(...)) func_02030ad0)(a0->mUnk_108, a0->mUnk_164, 1);
            a0->mUnk_f0 = 4;
            break;
        case 4:
            if (((s32(*)(...)) func_020307c4)(a0->mUnk_124, 1) == 1) {
                a0->mUnk_f0 = 2;
                ((s32(*)(...)) func_02029288)(a0, 0, -1);
                a0->mUnk_0c = 1;
            }
            break;
    }
    ((s32(*)(...)) func_02030e3c)(a0->mUnk_164, 0);
    a0->mUnk_c0 = a0->mUnk_168;
    ((s32(*)(...)) func_020292c4)(a0, a0->mUnk_a8);
    v4 = a0->mUnk_198;
    v5 = a0->mUnk_19c;
    for (v6 = 0; v6 < 2; v6++) {
        if (v5->mUnk_0c == 1) {
            v5->mUnk_10 = v5->mUnk_10 + v5->mUnk_12;
        }
        if (a0->mUnk_f0 == 2) {
            ((s32(*)(...)) func_020307c4)(&v4->mUnk_20, 1);
            a0->mUnk_130 = v4->mUnk_2c;
            a0->mUnk_134 = v4->mUnk_30;
        }
        v5++;
        v4++;
    }
}

struct Unk0203b1acZ {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x1e];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[11];
};

struct Unk0203b1acY {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x46];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x6];
};

struct Unk0203b1acX {
    /* 000 */ s32 pad_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[2];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[1];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 pad_2c[4];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 pad_40[18];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 pad_90[2];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ s32 pad_9c[3];
    /* 0a8 */ u8 mUnk_a8[0x14];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 pad_c4[11];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 pad_f4[15];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 pad_138[24];
    /* 198 */ struct Unk0203b1acZ *mUnk_198;
    /* 19c */ struct Unk0203b1acY *mUnk_19c;
};

void func_0203b1ac(struct Unk0203b1acX *a0, FN **a1) {
    FN **v1 __attribute__((aligned(4)));
    struct Unk0203b1acY *v3;
    struct Unk0203b1acZ *v4;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    FN **v14;

    v1 = a1;
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        *(volatile s32 *) 0x4000440 = 3;
        v2 = 0;
        *(volatile s32 *) 0x4000454 = v2;
        *(volatile s32 *) 0x4000440 = 1;
        v3 = a0->mUnk_19c;
        v4 = a0->mUnk_198;
        while (v2 < 2) {
            *(volatile s32 *) 0x4000444 = 0;
            a0->mUnk_bc = v4->mUnk_0c;
            a0->mUnk_c0 = v3->mUnk_58;
            ((s32(*)(...)) func_020292c4)(a0, a0->mUnk_a8);
            ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_1c, a0->mUnk_24);
            if (a0->mUnk_f0 == 2) {
                a0->mUnk_130 = v4->mUnk_2c;
                a0->mUnk_134 = v4->mUnk_30;
            }
            v5 = a0->mUnk_98 << 0xc;
            s32 tV21 = a0->mUnk_9a;
            v6 = a0->mUnk_130;
            v8 = tV21 << 0xc;
            v7 = (s32) (((s64) v5 * v6 + 0x800) >> 12) >> 0xc;
            v9 = a0->mUnk_134;
            v10 = (s32) (((s64) v8 * v9 + 0x800) >> 12) >> 0xc;
            v11 = a0->mUnk_8c;
            *(volatile s32 *) 0x4000470 = a0->mUnk_88;
            *(volatile s32 *) 0x4000470 = v11;
            *(volatile s32 *) 0x4000470 = 0;
            if (v3->mUnk_0c == 1) {
                v12 = v3->mUnk_10 >> 4 << 1;
                ((s32(*)(...)) G3_RotZ)(((s16 *) &data_0209cb44)[v12], ((s16 *) &data_0209cb44)[v12 + 1]);
            }
            *(volatile s32 *) 0x4000470 = -v7;
            *(volatile s32 *) 0x4000470 = -v10;
            *(volatile s32 *) 0x4000470 = 0;
            v13 = a0->mUnk_134;
            *(volatile s32 *) 0x400046c = a0->mUnk_130;
            *(volatile s32 *) 0x400046c = v13;
            *(volatile s32 *) 0x400046c = 0x1000;
            ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_28, a0->mUnk_3c);
            *(volatile s32 *) 0x4000448 = 1;
            v3++;
            v4++;
            v2++;
        }
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
    }
    v14 = v1;
    if (!v14) {
        return;
    }
    (*(*v14))(v14);
}

void UnkStruct_0203ae3c::func_v20() {
    mUnk_f0 = 3;
}

// non-matching: size: 4 bytes smaller (0xf8 vs 0xfc); 31 words differ (first +0x8)
void UnkStruct_0203ae3c::func_v27(s32 a1) {
    s32 v1;
    struct Unk0203b020Z *v2;
    struct Unk0203ad40B *v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    v2 = mUnk_198;
    v3 = mUnk_19c;
    while (v1 < 2) {
        v3->mUnk_54.mUnk_00 = mUnk_164;
        v3->mUnk_54.mUnk_01 = mUnk_165;
        v3->mUnk_54.mUnk_02 = mUnk_166;
        v3->mUnk_54.mUnk_04 = mUnk_168;
        v3->mUnk_54.mUnk_06 = mUnk_16a;
        v3->mUnk_54.mUnk_08 = mUnk_16c;
        v3->mUnk_54.mUnk_0a = mUnk_16e;
        v4 = mUnk_90;
        v3->mUnk_04 = 0x80 - v4 / 2;
        v5 = mUnk_94;
        v3->mUnk_08 = 0x60 - v5 / 2;
        v3->mUnk_0c = 1;
        if (v1 == 0) {
            v3->mUnk_10 = 0;
            v3->mUnk_12 = 0x80;
            func_02030dc8(&data_0209c27e, &v3->mUnk_54);
        } else {
            v3->mUnk_10 = 0x4000;
            v3->mUnk_12 = 0x110;
            func_02030dc8(&data_0209c274, &v3->mUnk_54);
        }
        v3++;
        v2->mUnk_0c = v1 + ((mUnk_78 << 1) + 0x30);
        v2++;
        v1++;
    }
}

s32 UnkStruct_0203ae3c::func_v2(s32 a1, struct Unk020291bcB *a2) {
    mUnk_3c8 = a2->mUnk_00;
    mUnk_3cc = a2->mUnk_04;
    UnkStruct_0202902c::func_v2(a1, a2);
}

void UnkStruct_0203ae3c::func_v28() {}

void UnkStruct_0203ae3c::func_v9() {
    void *v1;
    void *v2;

    func_02029150(this);
    if (mUnk_198 != 0) {
        func_0200119c(mUnk_198);
        mUnk_198 = 0;
    }
    if (mUnk_19c == 0) {
        return;
    }
    func_0200119c(mUnk_19c);
    mUnk_19c = 0;
}

struct Unk020a1e78_33 **func_0203b4e8(struct Unk020a1e78_33 **a0) {
    func_02029100(a0);
    return a0;
}

struct Unk020a1e78_33 **func_0203b4fc(struct Unk020a1e78_33 **a0) {
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk0203b518_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x54];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0xc];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

extern u8 data_020a452c[];
s32 func_0202902c(...);

struct Unk0203b518_2 *func_0203b518(struct Unk0203b518_2 *a0) {
    func_0202902c(a0);
    a0->mUnk_00 = data_020a452c;
    a0->mUnk_70 = 0;
    a0->mUnk_80 = 0;
    a0->mUnk_84 = 0;
    a0->mUnk_58 = -4;
    return a0;
}

struct Unk0203b550Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk0203b550Y {
    /* 000 */ struct Unk0203b550Z mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[1];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[15];
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 pad_54[1];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[5];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 pad_74[3];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 pad_88[24];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 pad_100[25];
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 pad_174[1];
    /* 178 */ u16 mUnk_178;
    /* 17a */ u16 mUnk_17a;
    /* 17c */ s32 pad_17c[2];
    /* 184 */ s32 mUnk_184;
    /* 188 */ s32 pad_188[4];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

// non-matching: size: 4 bytes larger (0xac vs 0xa8); 4 words differ (first +0x54)
void func_0203b550(struct Unk0203b550Y *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b550Z *v3;

    v1 = 0;
    a0->mUnk_04 = v1;
    a0->mUnk_08 = v1;
    a0->mUnk_58 = 1;
    a0->mUnk_50 = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_70 = v1;
    a0->mUnk_80 = v1;
    a0->mUnk_84 = v1;
    a0->mUnk_e8 = v1;
    a0->mUnk_f8 = v1;
    a0->mUnk_ec = v1;
    a0->mUnk_fc = 1;
    a0->mUnk_19c = v1;
    a0->mUnk_198 = v1;
    a0->mUnk_164 = v1;
    a0->mUnk_16c = v1;
    a0->mUnk_170 = v1;
    v2 = v1 - 0x100;
    a0->mUnk_178 = v2;
    a0->mUnk_17a = v2;
    a0->mUnk_f4 = v1;
    a0->mUnk_f0 = v1;
    a0->mUnk_168 = v1;
    do {
        v3 = &a0->mUnk_00[v1];
        v1++;
        *(s32 *) ((u8 *) v3 + 0x188) = 0;
    } while (v1 < 4);
    a0->mUnk_184 = 0;
    func_02029678(a0, 0x40, 0x40, 0x80, 0x80, 0);
}
