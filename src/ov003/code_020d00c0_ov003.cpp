#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d25ac.h"
#include "code_020731b8.h"
#include "code_02073708.h"
#include "code_02073478.h"
#include "main/code_02009488.h"
#include "code_02074f54.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d9970.h"
#include "unk_virtuals.h"
#include "ov003/code_020d0c58.h"
#include "code_02079d64.h"
#include "registers.h"

struct Unkov003_021195b8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov003_020d00c0Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

extern struct Unkov003_021195b8 data_ov003_021195b8;
extern u8 data_ov003_0211de34[];

u8 data_ov003_0211a77c[16] = "ReleaseResource";
u8 data_ov003_0211a78c[20] = "LoadResourceBase";
u8 data_ov003_0211a7e4[20] = {0x43, 0x61, 0x70, 0x74, 0x75, 0x72, 0x65, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0, 0};
u8 data_ov003_0211ddf0[20];
u8 data_ov003_0211de34[252];

void func_ov003_020d00c0(void) {
    s32 v5 __attribute__((aligned(4)));
    s32 v4;
    s32 v3;
    struct Unkov003_020d00c0Z *v2;
    struct Unkov003_021195b8 *v1;
    struct Unkov003_020d00c0Z sp0;

    func_ov003_020d0838(&data_ov003_0211de30);
    v1 = &data_ov003_021195b8;
    v2 = &sp0;
    data_ov003_0211de30.mUnk_00 = 1;
    for (v3 = 6; v3 != 0; v3--) {
        v4 = v1->mUnk_00;
        v5 = v1->mUnk_02;
        v1++;
        v2->mUnk_00 = v4;
        v2->mUnk_02 = v5;
        v2++;
    }
    MIi_CpuCopyFast(&sp0, data_ov003_0211de34, 0x18);
}

UnkStruct_020d012c::UnkStruct_020d012c() {}

UnkStruct_020d012c::~UnkStruct_020d012c() {}

void UnkStruct_020d012c::func_v9() {
    func_0206512c();
    func_02009aa0((s32 *) (&data_020aa7a0));
    func_02009dd0((s32 *) (&data_020aa7a0), 0xf);
    func_02009de4((s32 *) (&data_020aa7a0), 0x40);
    func_ov003_020d01a4(this);
}

struct Unkov003_020d01a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void func_ov003_020d01a4(void *a0) {
    u8 sp20[32];
    struct Unkov003_020d01a4Z sp4 __attribute__((aligned(4)));
    s32 t0;
    s32 t1;

    GX_SetGraphicsMode(1, 0, 1);
    ((s32(*)(...)) func_02073708)(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    ((s32(*)(...)) GX_SetBankForBG)(0x20);
    ((s32(*)(...)) func_02009e34)(sp20);
    ((s32(*)(...)) func_02009e64)(sp20, 1);
    t0 = 0;
    t1 = 0;
    sp4.mUnk_14 = t0;
    sp4.mUnk_18 = t1;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    sp4.mUnk_00 = 2;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 6;
    func_02009e6c((struct Unk02009e34 *) sp20, (struct Unk02009e6c *) &sp4);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1300;
    ((s32(*)(...)) func_020094f8)(0, 3);
    ((s32(*)(...)) func_020094f8)(1, 2);
    ((s32(*)(...)) func_020094f8)(2, 1);
    ((s32(*)(...)) func_020094f8)(3, 0);
    reg_G2_BLDCNT = 0;
    ((s32(*)(...)) G3X_SetClearColor)(0, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_02009db0(((s32 *) &data_020aa7a0));
    func_02009e60(sp20);
}

struct Unkov003_020d02dc {
    /* 00 */ struct Unkov003_020d02dcB *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ struct Unkov003_02122498B **mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020d02dcB {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 (*mUnk_38)(...);
};

s32 func_ov003_020d0304(...);

void func_ov003_020d02dc(struct Unkov003_020d02dc *a0) {
    func_ov003_020d00c0();
    ((UnkVirtuals *) a0)->func_v14();
    func_ov003_020d0304(a0);
}

struct Unk02002330_15 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_14 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_14 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_14 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_14 mUnk_6400;
};

struct Unk020aa2d4_14 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_15 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_14 mUnk_26c;
};

struct Unkov003_0211dde0B_2 {
    /* 00 */ struct Unkov003_020d0304 *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x11];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x21];
    /* 4f */ u8 mUnk_4f;
};

struct Unkov003_02122498B {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_020d0304 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
};

extern u8 data_ov003_0211a78c[];
extern u8 data_ov003_0211a7e4[];
extern struct Unkov003_02122498B *data_ov003_02122498;
extern struct Unkov003_02122498B *data_ov003_0212250c;

void func_ov003_020d0304(struct Unkov003_020d02dc *a0) {
    struct Unkov003_0211dde0B_2 *v1;
    struct Unkov003_0211dde0B_2 *v2;
    struct Unkov003_0211dde0B_2 *v3;
    struct Unkov003_0211dde0B_2 *v4;
    struct Unkov003_0211dde0B_2 *v5;
    struct Unkov003_0211dde0B_2 *v6;

    func_02002960((*(struct Unk020aa2d4_14 **) &data_020aa2d4), 0, data_ov003_0211a7e4, 0xef, data_ov003_0211a78c);
    v1 = (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0);
    v1->mUnk_00->mUnk_08(v1, a0);
    v2 = (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0);
    if (v2->mUnk_4f == 0) {
        if ((v2->mUnk_2d & 1) == 0) {
            a0->mUnk_14 = &data_ov003_02122498;
            data_ov003_02122498->mUnk_00(&data_ov003_02122498,
                                         (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0));
            v5 = (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0);
            v5->mUnk_0c = v5->mUnk_10;
            v5->mUnk_10 = 8;
        } else {
            a0->mUnk_14 = &data_ov003_0212250c;
            data_ov003_0212250c->mUnk_00(&data_ov003_0212250c,
                                         (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0));
            v6 = (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0);
            v6->mUnk_0c = v6->mUnk_10;
            v6->mUnk_10 = 1;
        }
    } else if (func_ov003_020d40fc((UnkStruct_ov003_0211aa30 *) v2) == 0) {
        a0->mUnk_14 = &data_ov003_0212250c;
        data_ov003_0212250c->mUnk_00(&data_ov003_0212250c, (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0));
        v3 = (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0);
        v3->mUnk_0c = v3->mUnk_10;
        v3->mUnk_10 = 1;
    } else {
        a0->mUnk_14 = &data_ov003_0212250c;
        data_ov003_0212250c->mUnk_00(&data_ov003_0212250c, (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0));
        v4 = (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0);
        v4->mUnk_0c = v4->mUnk_10;
        v4->mUnk_10 = 1;
    }
    (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0)->mUnk_14 = 0;
}

struct Unkov002_0210b5bc_50 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_51 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_51 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_51 *mUnk_0c;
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

struct Unk02013730_68 {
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

struct Unk02057ec8C_51 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_51 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_68 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_51 mUnk_148;
};

struct Unk02057ec8F_51 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_51 *mUnk_0c;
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

struct Unk02057ec8D_51 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_68 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_51 mUnk_148;
};

struct Unkov003_020e3874F_50 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_50 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_51 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_51 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_51 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_68 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_51 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_68 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_60 {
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

struct Unk02056300_51 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_51 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_51 {
    /* 000 */ struct Unkov002_020ec5d8_51 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_50 *mUnk_108;
    /* 10c */ struct Unk020b617c_50 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_50 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_51 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_51 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_51 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_50 *mUnk_08;
    /* 0c */ struct Unk020b617c_50 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_55 mUnk_58[1];
};

struct Unk02013d90_60 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_69 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_69 {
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
    /* 088 */ struct Unk02052a1c_69 mUnk_88;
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

struct Unkov003_020f1e6c_63 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_63 {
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
    /* 07c */ struct Unkov003_020f1e6c_63 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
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

struct Unk0204f2c4_63 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_63 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_69 mUnk_1f8;
};

struct Unk020b617c_50 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_55 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_51 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_60 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_60 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_63 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_51 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_51 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_50 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_51 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_51 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_50 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_51 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_51 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_50 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

extern u8 data_ov003_0211a77c[];

void func_ov003_020d0478(void) {
    struct Unkov003_0211dde0B_2 *v1;

    v1 = (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0);
    if (v1) {
        v1->mUnk_00->mUnk_0c(v1);
        (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0) = 0;
    }
    func_0206515c();
    ((UnkStruct_020b617c *) ((struct Unk020b617c_50 *) &data_020b617c))->func_02021c30(0);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_50 *) &data_020b617c))->func_020220ac(0x152, 0);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_50 *) &data_020b617c))->func_0202215c();
    func_02002960((*(struct Unk020aa2d4_14 **) &data_020aa2d4), 0, ((u8 *) &data_ov003_0211a7e4), 0x130,
                  data_ov003_0211a77c);
}

void UnkStruct_020d012c::func_v14() {
    data_ov003_0211dde0 = (struct Unkov003_0211dde0B *) ((u8 *) &data_ov003_0211e244);
}

s32 UnkStruct_020d012c::func_v2() {
    func_ov003_020d0990(data_ov003_0211e234);
    func_ov003_020d0544();
}

struct Unkov003_020d0520 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov003_02122498B **mUnk_14;
    /* 18 */ struct Unkov003_020fe91cB **mUnk_18;
};

struct Unkov003_020d114c_21 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_21 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_21 {
    /* 000 */ struct Unkov003_020deff8 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_21 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_21 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

s32 func_ov003_020d05c4(...);

s32 func_ov003_020d0544(struct Unkov003_020d0520 *a0) {
    struct Unkov003_02122498B **v1;
    s32 v2;
    struct Unkov003_0211dde0B_2 *v3;
    s32 v4;

    v1 = a0->mUnk_14;
    v2 = -2;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v1(data_ov003_0211dde0, 1);
    }
    v3 = (Unkov003_0211dde0B_2 *) (data_ov003_0211dde0);
    ((UnkVirtuals *) v3)->func_v5(1);
    func_ov003_020d0bac(data_ov003_0211e234);
    func_ov003_020d05c4(a0);
    v4 = data_ov003_0211dde0->mUnk_18;
    if (v4 >= 0) {
        v2 = v4;
    }
    return v2;
}

struct Unk020b7ab8_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
};

extern struct Unkov003_02122498B *data_ov003_02122518;
extern struct Unkov003_02122498B *data_ov003_02122524;
extern struct Unkov003_02122498B *data_ov003_02122538;
extern struct Unkov003_02122498B *data_ov003_02122544;
extern struct Unkov003_02122498B *data_ov003_02122560;
extern struct Unkov003_02122498B *data_ov003_02122680;
extern struct Unkov003_02122498B *data_ov003_021227ac;
extern struct Unkov003_02122498B *data_ov003_021227ec;
extern struct Unkov003_02122498B *data_ov003_02122810;

// non-matching: regs, order: 46 words differ (first +0x10)
void func_ov003_020d05c4(struct Unkov003_020d0520 *a0) {
    struct Unkov003_0211dde0B_2 *v1;
    struct Unkov003_02122498B **v3;
    s32 v4;
    struct Unkov003_02122498B **v5;
    struct Unkov003_0211dde0B_2 *v6;
    struct Unkov003_02122498B **v7;

    v1 = (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0);
    s32 v2 = v1->mUnk_14;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    switch (v2) {
        case 8:
            v3 = ((struct Unkov003_02122498B **) &data_ov003_02122498);
            break;
        case 1:
            v3 = ((struct Unkov003_02122498B **) &data_ov003_0212250c);
            break;
        case 2:
            v3 = &data_ov003_02122518;
            break;
        case 3:
            v3 = &data_ov003_02122524;
            break;
        case 4:
            v3 = &data_ov003_02122538;
            break;
        case 5:
            v3 = &data_ov003_02122544;
            break;
        case 9:
            v3 = &data_ov003_02122560;
            break;
        case 6:
            v3 = &data_ov003_021227ec;
            break;
        case 0xa:
            v3 = &data_ov003_02122680;
            break;
        case 0xb:
            v3 = &data_ov003_021227ac;
            break;
        case 0xc:
            v3 = &data_ov003_02122810;
            break;
        case 7:
            v4 = (*(struct Unk020b7ab8_2 *) &data_020b7ab8).mUnk_08;
            if (v1->mUnk_18 < 0) {
                v1->mUnk_18 = v4;
            }
            break;
    }
    v5 = a0->mUnk_14;
    if (v3 != v5) {
        if (v5) {
            (*v5)->mUnk_10(v5, (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0));
        }
        a0->mUnk_14 = v3;
        v6 = (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0);
        v6->mUnk_0c = v6->mUnk_10;
        v6->mUnk_10 = v2;
        v7 = a0->mUnk_14;
        if (v7) {
            (*v7)->mUnk_00(v7, (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0));
        }
    }
    (*(struct Unkov003_0211dde0B_2 **) &data_ov003_0211dde0)->mUnk_14 = 0;
}

void UnkStruct_020d012c::func_v3() {
    struct Unk0200ce64 *v1;

    v1 = &data_020ab4a0;
    G3X_Reset();
    func_0200ce88(v1);
    func_0200cee4(v1, (struct Unk0200d0a8 *) &data_ov003_0211ddf0);
    func_0200cf88(v1);
    data_ov003_0211dde0->mUnk_00->mUnk_20(data_ov003_0211dde0);
    if (mUnk_14) {
        ((UnkVirtuals *) mUnk_14)->func_v3();
    }
    func_0200cf7c(v1);
    func_0200d018(v1);
    reg_G3_SWAP_BUFFERS = 1;
}

void UnkStruct_020d012c::func_v4() {
    data_ov003_0211dde0->mUnk_00->mUnk_24(data_ov003_0211dde0);
}

void UnkStruct_020d012c::func_v5() {
    data_ov003_0211dde0->mUnk_00->mUnk_18(data_ov003_0211dde0);
}

void UnkStruct_020d012c::func_v7(s32 a1) {
    struct Unk01ff8050B **v1;

    v1 = mUnk_14;
    if (v1 != 0) {
        (*v1)->mUnk_08(v1);
    }
    data_ov003_0211dde0->mUnk_00->mUnk_1c(data_ov003_0211dde0);
}

s32 UnkStruct_0211c1f8::func_v2() {}

void func_ov003_020d0838(struct Unkov003_0211de30 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_1c = 0;
}

void func_ov003_020d0848(struct Unkov003_0211df3c_21 *a0) {
    struct Unkov003_0211df3c *v1;
    s32 i __attribute__((aligned(4)));

    v1 = (struct Unkov003_0211df3c *) a0;
    v1->mUnk_05 = 0;
    for (i = 0; i < 8; i++) {
        ((struct Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_0b = 0;
        ((struct Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_06 = 0;
        ((struct Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_07 = 0;
        ((struct Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_08 = 0;
        ((struct Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_02 = func_ov003_020d1774(i);
        ((struct Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_04 = func_ov003_020d1724(i);
        ((struct Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_00 = 0;
    }
    for (i = 0; i < 4; i++) {
        v1->mUnk_08[i].mUnk_00 = 0;
        v1->mUnk_08[i].mUnk_02 = 0;
        v1->mUnk_08[i].mUnk_03 = 0;
        v1->mUnk_d8[i] = 0xff;
    }
}

UnkStruct_020d08f0::UnkStruct_020d08f0() : mUnk_dc(0) {}

UnkStruct_020d08f0::~UnkStruct_020d08f0() {}

struct Unkov003_020d0bac_3 {
    /* 00 */ struct Unkov003_020d0bacB *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x1a];
    /* 2e */ u8 mUnk_2e;
};

struct Unkov003_020d0958Z {
    /* 000 */ s32 pad_00[64];
    /* 100 */ u8 mUnk_100;
};

void func_ov003_020d0958(struct Unkov003_0211df3c_21 *a0, struct Unkov003_020d0bac_3 *a1) {
    s32 v1 __attribute__((aligned(4)));

    func_ov003_020d0848(a0);
    v1 = 0;
    do {
        ((struct Unkov003_020d0958Z *) ((u8 *) a0 + v1))->mUnk_100 = 0;
        v1++;
    } while (v1 < 8);
    a0->mUnk_dc = (Unkov003_020d0bac *) (a1);
    a0->mUnk_1e8 = 0;
}

void func_ov003_020d0990(struct Unkov003_0211df3c *a0) {
    UnkStruct_ov003_0211aa30 *v1;
    void *(*f)(void) = func_ov003_020d0b9c;
    s32 n;
    s32 i __attribute__((aligned(4)));
    s32 j;

    f();
    v1 = (UnkStruct_ov003_0211aa30 *) data_ov003_0211e224.mUnk_00;
    a0->mUnk_05 = 0;
    for (j = 0; j < 4; j++) {
    }
    if (func_ov003_020d1634() != 0) {
        if (v1->mUnk_10 == 5) {
            return;
        }
        n = 1;
        if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_dc) != 0) {
            n = 8;
        }
        for (i = 0; i < n; i++) {
            if (func_ov003_020d17f8(i) != 0) {
                ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_02 = func_ov003_020d1774(i);
                ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_04 = func_ov003_020d1724(i);
                ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_08 = func_ov003_020d1700(i);
                if (func_ov003_020d174c(i) == 1) {
                    ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_08 |= 0x80;
                } else {
                    ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_08 &= ~0x80;
                }
                if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_dc) == 0 && func_ov003_020d1824(i) != 0) {
                    ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_08 |= 0x40;
                    ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_0a = func_ov003_020d179c(i);
                }
                if (a0->mUnk_100[i] != 0) {
                    if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_dc) != 0 || a0->mUnk_100[i] == 7) {
                        ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_07 = 1;
                        if (a0->mUnk_e0[i] < 0x270f) {
                            ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_00 = a0->mUnk_e0[i];
                        } else {
                            ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_00 = 0x270f;
                        }
                        a0->mUnk_100[i] = 0;
                        a0->mUnk_e0[i] = 0;
                        func_ov003_020d1110((struct Unkov003_020d1110 *) a0, i);
                    } else {
                        a0->mUnk_100[i]++;
                    }
                }
            } else {
                ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_06 = 0;
                ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_07 = 0;
                ((struct Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_0b = 0;
                a0->mUnk_100[i] = 0;
            }
        }
    } else {
        MI_CpuFill8(((struct Unkov003_020d0990 *) a0)->mUnk_38, 0, 0xa0);
    }
}

void *func_ov003_020d0b9c(void) {
    return data_ov003_0211e22c;
}

// non-matching: regs: r5, r4 vs r4, r5 from +0x4
void func_ov003_020d0bac(struct Unkov003_0211df3c *a0) {
    s32 v1 __attribute__((aligned(4)));

    if (a0->mUnk_dc == 0) {
        return;
    }
    a0->mUnk_1e8 = ((UnkVirtuals *) a0->mUnk_dc)->func_v16();
    v1 = 0;
    if (a0->mUnk_05 != 0) {
        if (a0->mUnk_05 == 0xca) {
            ((UnkStruct_020d08f0 *) a0)->func_ov003_020d0c58();
        } else {
            ((UnkVirtuals *) a0)->func_v3(&a0->mUnk_04, 1);
            v1 = 1;
        }
    }
    if (v1 == 0 && a0->mUnk_dc->mUnk_2e != 0 && func_ov003_020d10e4((struct Unkov003_020d10e4Y *) a0)) {
        func_ov003_020d0fd4((struct Unkov003_020d0fd4X *) a0);
        func_ov003_020d1038((s32) a0);
    }
    func_ov003_020d1098((s32) a0);
}

s32 UnkStruct_ov003_0211aa30::func_v16() {
    return mUnk_1c;
}
