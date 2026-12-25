#include "ov023/code_020d26bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "main/code_0204f230.h"
#include "ov003/code_02108580.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "registers.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_0206ac44.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020218b4.h"

struct Unkov023_020d7fc8_2 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x18];
    /* 030 */ u8 mUnk_30[0x224];
    /* 254 */ s32 mUnk_254;
};

struct Unkov023_020d0ff8_2 {
    /* 0000 */ u8 pad_00[0x744];
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ u8 pad_748[0x1108];
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ u8 pad_1854[0x8];
    /* 185c */ s32 mUnk_185c;
    /* 1860 */ u8 pad_1860[0x18];
    /* 1878 */ struct Unkov023_020d7fc8_2 mUnk_1878;
};

void CWaterEventState::func_v1(struct Unkov023_020d2654 *a1) {
    struct Unkov023_020d0ff8_2 *p1 = (struct Unkov023_020d0ff8_2 *) a1;
    s32 v1;

    v1 = p1->mUnk_185c;
    switch (v1) {
        default:
            break;
        case 1:
            break;
        case 0:
            if (func_ov023_020d7fc8((struct Unkov023_020d7fc8_3 *) &p1->mUnk_1878) != 2) {
                return;
            }
            p1->mUnk_1850 = 1;
            break;
        case 2:
        case 4:
            if (func_ov023_020d7fc8((struct Unkov023_020d7fc8_3 *) &p1->mUnk_1878) != 2) {
                return;
            }
            func_ov023_020d0ff8((struct Unkov023_020d0ff8 *) p1);
            p1->mUnk_1850 = 3;
            break;
        case 3:
            if (func_ov023_020d7fc8((struct Unkov023_020d7fc8_3 *) &p1->mUnk_1878) == 2) {
                p1->mUnk_1850 = 4;
            }
            break;
    }
}

void CWaterEventState::func_v4() {}

void CWaterEventState::func_v3() {}

CWaterEventState::~CWaterEventState() {}

void CWaterInfoState::func_v0(struct Unkov023_020d2654 *a1) {
    struct Unk02009064 *v1;
    void *v2;

    a1->mUnk_1874 = 0;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x100;
    func_02010668(&mUnk_08, func_0200e724(&a1->mUnk_1814, 0x2511, 0xffff, 5, 0, 0, 0, 0, 0, 0), 0);
    (&mUnk_08)->func_v6();
    func_ov023_020d5f00(&a1->mUnk_994);
    func_ov023_020d0f40((struct Unkov023_020d9470_5 *) a1, 0x100010f);
    func_02008e30((struct Unk02008e30_2 *) &data_020aa714, 0, 0, 0xf, 0x1000116);
    func_02006544((CBGText *) &mUnk_1dc, 1, 2, 5);
    ((CBGText *) &mUnk_1dc)->func_v2(1);
    func_02006818((CBGText *) &mUnk_1dc, 0, 0x20, 0xc, 0, 0xa, 1, 0, 0, 0xf, 0x1000113, 0);
    func_02006544((CBGText *) &mUnk_1dc[1], 2, 4, 6);
    ((CBGText *) &mUnk_1dc[1])->func_v2(1);
    func_02006818((CBGText *) &mUnk_1dc[1], 0, 0xc, 0x18, 6, 0, 1, 0, 0, 0xf, 0x1000114, 0);
    func_02008fb8((s32) &data_020aa750, (s32) 0x1000114);
    v1 = &data_020aa770;
    if (a1->mUnk_185c == 0) {
        v2 = func_0200918c(v1, (struct Unk02026704Y *) 0x100010f, 1);
        ((CBGText *) &mUnk_1dc)->func_v3(0, 0x80, 0x40, 1, v2, 1);
        v2 = func_0200918c(v1, (struct Unk02026704Y *) 0x100010f, 2);
        ((CBGText *) &mUnk_1dc)->func_v3(0, 0x80, 0x50, 1, v2, 1);
        func_ov023_020d2f58((struct Unkov023_020d2f58 *) this, 1, 0x60, 5);
        func_ov023_020d2f58((struct Unkov023_020d2f58 *) this, 1, 0x50, 6);
        (&mUnk_08)->func_v5(2, 0);
        (&mUnk_08)->func_v9(0x50000, 0x80000);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x300;
        mUnk_278 = 5;
    } else {
        v2 = func_0200918c(v1, (struct Unk02026704Y *) 0x100010f, 5);
        ((CBGText *) &mUnk_1dc)->func_v3(0, 0x80, 0, 1, v2, 1);
        v2 = func_0200918c(v1, (struct Unk02026704Y *) 0x100010f, 6);
        ((CBGText *) &mUnk_1dc)->func_v3(0, 0x80, 0x10, 1, v2, 1);
        func_ov023_020d2f58((struct Unkov023_020d2f58 *) this, 1, 0x20, 3);
        func_ov023_020d2f58((struct Unkov023_020d2f58 *) this, 1, 0x10, 4);
        (&mUnk_08)->func_v5(1, 0);
        (&mUnk_08)->func_v9(0x60000, 0x70000);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x500;
        mUnk_278 = 3;
    }
    *(vu16 *) HW_BG_PLTT = 0;
    mUnk_274 = 0;
    data_020b61b0.func_020224f0(0, 0x1e, 0);
    data_020b61b0.func_020224f0(1, 0x1e, 0);
    mUnk_04 = 1;
}

CWaterInfoState::CWaterInfoState() {}

struct Unk02013730_16 {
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

struct Unkov023_020d8124B {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d8124 *mUnk_0c;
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

struct Unkov023_020d8124 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_16 mUnk_b0;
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
    /* 148 */ struct Unkov023_020d8124B mUnk_148;
};

struct Unkov023_020d10d0 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov023_020d5ed8_2 {
    /* 000 */ u8 pad_00[0x5c];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ u16 mUnk_68;
    /* 06a */ u16 mUnk_6a;
    /* 06c */ u8 pad_6c[0x14];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ u16 mUnk_8c;
    /* 08e */ u16 mUnk_8e;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u8 mUnk_98[0xc00];
    /* c98 */ u16 mUnk_c98;
    /* c9a */ u8 pad_c9a[0x2];
    /* c9c */ s32 mUnk_c9c;
};

struct Unkov023_020d08c0 {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x1c0];
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ u8 pad_1e0[0x4];
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ u8 pad_1e8[0xc];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x148];
    /* 0340 */ s32 mUnk_340;
    /* 0344 */ u8 pad_344[0x614];
    /* 0958 */ struct Unkov023_020d10d0 mUnk_958;
    /* 0970 */ u8 pad_970[0x10];
    /* 0980 */ struct Unkov023_020d5ed8_2 mUnk_980;
    /* 1620 */ u8 mUnk_1620[0x4];
    /* 1624 */ struct Unkov023_020d8124 mUnk_1624;
    /* 17f8 */ u8 pad_17f8[0x4];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ struct Unk020a1e78 *mUnk_1800;
};

struct Unkov023_020d9470 {
    /* 0000 */ struct Unkov023_020d0314B *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ struct Unkov023_020d08c0 mUnk_14;
    /* 1818 */ s32 mUnk_1818;
    /* 181c */ s32 mUnk_181c;
    /* 1820 */ s32 mUnk_1820;
    /* 1824 */ u8 pad_1824[0x8];
    /* 182c */ s32 mUnk_182c;
    /* 1830 */ u8 mUnk_1830[0x18];
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ s32 mUnk_184c;
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 mUnk_1858;
    /* 185c */ s32 mUnk_185c;
    /* 1860 */ u8 pad_1860[0x4];
    /* 1864 */ s32 mUnk_1864;
    /* 1868 */ s32 mUnk_1868;
    /* 186c */ s32 mUnk_186c;
    /* 1870 */ struct Unk020b617c *mUnk_1870;
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ u8 mUnk_1878[0x25c];
    /* 1ad4 */ s32 mUnk_1ad4;
    /* 1ad8 */ s32 mUnk_1ad8;
    /* 1adc */ u8 pad_1adc[0x4];
    /* 1ae0 */ s32 mUnk_1ae0[8];
    /* 1b00 */ s32 mUnk_1b00;
};

struct Unk02008fb8B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x1c];
};

struct Unk020b61b0_9 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

struct Unk020aa714_4 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

struct Unk020aa750 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov023_020d2cd8Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[4];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d2cd8Y {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unkov023_020d2cd8Z *mUnk_08;
    /* 00c */ s32 pad_0c[154];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
};

struct Unkov023_020d2cd8X {
    /* 0000 */ s32 pad_00[1556];
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 pad_1854[1];
    /* 1858 */ s32 mUnk_1858;
    /* 185c */ s32 mUnk_185c;
};

struct Unkov023_020d2cd8W {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

void func_ov023_020d2cd8(struct Unkov023_020d2cd8Y *a0, struct Unkov023_020d2cd8X *a1) {
    struct Unkov023_020d2cd8W *v1;
    s32 v2;
    s32 v3;
    struct Unkov023_020d2cd8Z **v4;
    s32 v5;
    struct Unkov023_020d2cd8Z **v6;

    v1 = (struct Unkov023_020d2cd8W *) func_02001d9c((s32) ((u8 *) &data_020aa19c));
    data_020aa0f4.func_0200148c();
    v2 = a0->mUnk_04;
    switch (v2) {
        case 1:
            if (func_02022664((struct Unk02022610 *) ((u8 *) ((struct Unk020b61b0_9 *) &data_020b61b0)), 0) == 0) {
                a0->mUnk_274 = 0;
                a0->mUnk_04 = 2;
            }
            break;
        case 2:
            v3 = a0->mUnk_274 + 1;
            a0->mUnk_274 = v3;
            if (v3 > 0x78) {
                v4 = &a0->mUnk_08;
                ((UnkVirtuals *) v4)->func_v7();
                *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (a0->mUnk_278 << 8);
                a0->mUnk_04 = 3;
            }
            break;
        case 3:
            if (v1->mUnk_0c != 0) {
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(4);
                if (a1->mUnk_185c != 0) {
                    a0->mUnk_04 = 5;
                } else {
                    a0->mUnk_274 = 0;
                    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x800;
                    a0->mUnk_04 = 4;
                }
            }
            break;
        case 4:
            if (a0->mUnk_274 < 0x12c) {
                a0->mUnk_274++;
                if (v1->mUnk_0c == 0) {
                    break;
                }
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(4);
            }
            a0->mUnk_04 = 5;
            break;
        case 5:
            ((s32(*)(...)) func_02022538)(((u8 *) ((struct Unk020b61b0_9 *) &data_020b61b0)), 0, 0x1e, 1);
            func_02022538((s32) ((u8 *) ((struct Unk020b61b0_9 *) &data_020b61b0)), (s32) 1, (s32) 0x1e, (s32) 1);
            a0->mUnk_04 = 6;
            break;
        case 6:
            if (func_02022664((struct Unk02022610 *) ((u8 *) ((struct Unk020b61b0_9 *) &data_020b61b0)), 0) == 0) {
                if (a1->mUnk_185c == 0) {
                    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x100;
                    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x800;
                    a1->mUnk_1850 = 2;
                } else if (a1->mUnk_1858 < 0) {
                    a1->mUnk_1858 = 0x1a;
                }
            }
            break;
    }
    v6 = &a0->mUnk_08;
    ((UnkVirtuals *) v6)->func_v2(1);
}

void CWaterInfoState::func_v4() {
    func_0200650c((struct Unk020064c4_2 *) ((struct Unk0200650cZ *) (((s32) this) + 0x1dc)));
    func_0200650c((struct Unk020064c4_2 *) ((struct Unk0200650cZ *) (((s32) this) + 0x228)));
}

struct Unkov023_020d2f04 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov023_020d2f04C *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov023_020d2f04C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov023_020d2f04(struct Unkov023_020d2f04 *a0) {
    struct Unkov023_020d2f04C **v1;

    if ((u32) (a0->mUnk_0c << 0x1f) >> 0x1f == 0) {
        return;
    }
    v1 = &a0->mUnk_08;
    ((UnkVirtuals *) v1)->func_v3();
}

struct Unk0206abb0 {
    /* 00 */ struct Unk0206ac44B *mUnk_00;
    /* 04 */ s32 (*mUnk_04)(...);
};

s32 func_ov023_020d2f28(s32 a0, struct Unk0206abb0 *a1, s32 a2) {
    s32 v1;

    return 0x60 - ((v1 = func_0206ac44((NNSG2dFont *) a1, 0, (const u8 *) a2, 0)) % 2 + v1 / 2);
}

struct Unkov023_020d2f58B {
    /* 00 */ struct Unkov023_020d2f58C *mUnk_00;
    /* 04 */ u8 pad_04[0x48];
};

struct Unkov023_020d2f58 {
    /* 000 */ u8 pad_00[0x1dc];
    /* 1dc */ struct Unkov023_020d2f58B mUnk_1dc[1];
};

struct Unkov023_020d2f58C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov023_020d2f58(struct Unkov023_020d2f58 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02008fb8B *v1;
    s32 v2;
    struct Unkov023_020d2f58B *v3;

    v1 = (struct Unk02008fb8B *) func_02008fb8((s32) ((struct Unk020aa750 *) &data_020aa750), (s32) 0x1000114);
    v2 = (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x100010f, a3);
    v3 = &a0->mUnk_1dc[a1];
    ((UnkVirtuals *) v3)->func_v3(0, a2, ((s32(*)(...)) func_ov023_020d2f28)(a0, v1, v2), 1, v2, 0);
}

CWaterInfoState::~CWaterInfoState() {}

CWaterGameOverState::CWaterGameOverState() {}

struct Unkov002_0210b5bc_13 {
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

struct Unk0208cfc4_14 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_14 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_14 *mUnk_0c;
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

struct Unk02057ec8C_14 {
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
    /* 064 */ struct Unk0208cfc4_14 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_16 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_14 mUnk_148;
};

struct Unk02057ec8F_14 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_14 *mUnk_0c;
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

struct Unk02057ec8D_14 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_16 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_14 mUnk_148;
};

struct Unkov003_020e3874F_13 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_13 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_14 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_14 mUnk_430;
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

struct Unk02057ec8_14 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_16 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_14 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_16 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_16 {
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

struct Unk02056300_14 {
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

struct Unkov002_020ec5d8_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_14 {
    /* 000 */ struct Unkov002_020ec5d8_14 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_13 *mUnk_108;
    /* 10c */ struct Unk020b617c_13 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_13 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_14 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_13 *mUnk_08;
    /* 0c */ struct Unk020b617c_13 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_15 mUnk_58[1];
};

struct Unk02013d90_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_17 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_17 {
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
    /* 088 */ struct Unk02052a1c_17 mUnk_88;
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

struct Unkov003_020f1e6c_18 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_18 {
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
    /* 07c */ struct Unkov003_020f1e6c_18 mUnk_7c[1];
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

struct Unk0204f2c4_18 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_18 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_17 mUnk_1f8;
};

struct Unk020b617c_13 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_15 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_14 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_16 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_16 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_18 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_14 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_14 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_13 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_14 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_14 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_13 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_14 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_14 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_13 mUnk_2230;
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

struct Unkov023_020d3040 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov023_020d3040C *mUnk_08;
};

struct Unkov023_020d3040C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
};

class Unkov023_020d3040T {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2(s32 a1);
    virtual void func_v3(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
};

void CWaterGameOverState::func_v0(struct Unkov023_020d2654 *param_1) {
    struct Unkov023_020d3040 *a0 = (struct Unkov023_020d3040 *) this;
    struct Unkov023_020d9470 *a1 = (struct Unkov023_020d9470 *) param_1;
    struct Unk02008fb8B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    a1->mUnk_1874 = 0;
    func_ov023_020d5f00((struct Unkov023_020d5ed8 *) &a1->mUnk_14.mUnk_980);
    func_ov023_020d0f40((struct Unkov023_020d9470_5 *) a1, 0x100010f);
    func_02008e30((struct Unk02008e30_2 *) ((struct Unk020aa714_4 *) ((struct Unk020aa714_4 *) &data_020aa714)), 0, 0,
                  0xf, 0x1000116);
    *(vu16 *) 0x5000000 = 0;
    func_02006544((CBGText *) &a0->mUnk_08, 2, 4, 6);
    ((Unkov023_020d3040T *) &a0->mUnk_08)->func_v2(1);
    func_02006818((CBGText *) &a0->mUnk_08, 0, 4, 0x18, 0xe, 0, 1, 1, 2, 0xf, 0x1000114, 0);
    v1 = (struct Unk02008fb8B *) func_02008fb8((s32) ((struct Unk020aa750 *) &data_020aa750), (s32) 0x1000114);
    v2 = (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x100010f, 0xe);
    v3 = func_0206ac44((NNSG2dFont *) v1, 1, (const u8 *) v2, 0);
    ((Unkov023_020d3040T *) &a0->mUnk_08)->func_v3(0, 0x20, 0x60 - (v3 / 2 + v3 % 2), 1, v2, 0);
    v4 = (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x100010f, 0xf);
    v5 = func_0206ac44((NNSG2dFont *) v1, 1, (const u8 *) v4, 0);
    ((Unkov023_020d3040T *) &a0->mUnk_08)->func_v3(0, 0x10, 0x60 - (v5 / 2 + v5 % 2), 1, v4, 0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x400;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x100;
    ((UnkStruct_020b617c *) ((struct Unk020b617c_13 *) &data_020b617c))->func_020219e4(0x35);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_13 *) &data_020b617c))->func_02021b1c(0x34, 0);
    func_020224f0(((struct Unk020b61b0_9 *) ((struct Unk020b61b0_9 *) &data_020b61b0)), 0, 0x1e, 0);
    func_020224f0(((struct Unk020b61b0_9 *) ((struct Unk020b61b0_9 *) &data_020b61b0)), 1, 0x1e, 0);
    a0->mUnk_04 = 1;
}

struct Unkov023_020d3288 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
    /* 54 */ s32 mUnk_54;
};

struct Unkov023_020d3288B_2 {
    /* 0000 */ u8 pad_00[0x1858];
    /* 1858 */ s32 mUnk_1858;
};

void CWaterGameOverState::func_v1(struct Unkov023_020d2654 *param_1) {
    struct Unkov023_020d3288 *a0 = (struct Unkov023_020d3288 *) this;
    struct Unkov023_020d3288B_2 *a1 = (struct Unkov023_020d3288B_2 *) param_1;
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 1:
            if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_9 *) &data_020b61b0), 0) != 0) {
                return;
            }
            a0->mUnk_54 = 0;
            a0->mUnk_04 = 2;
            break;
        case 2:
            v2 = a0->mUnk_54 + 1;
            a0->mUnk_54 = v2;
            if (v2 < 0xb4) {
                return;
            }
            ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_9 *) &data_020b61b0), 0, 0x1e, 1);
            ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_9 *) &data_020b61b0), 1, 0x1e, 1);
            a0->mUnk_04 = 3;
            break;
        case 3:
            if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_9 *) &data_020b61b0), 0) != 0) {
                return;
            }
            if (a1->mUnk_1858 < 0) {
                a1->mUnk_1858 = 0x39;
            }
            break;
    }
}

void CWaterGameOverState::func_v4() {
    func_0200650c((struct Unk020064c4_2 *) ((struct Unk0200650cZ *) (((s32) this) + 8)));
}

void CWaterGameOverState::func_v3() {}

CWaterGameOverState::~CWaterGameOverState() {}

s32 CWaterEnemyObjectManage::func_v8() {
    return (s32) new CWaterEnemyObject;
}
