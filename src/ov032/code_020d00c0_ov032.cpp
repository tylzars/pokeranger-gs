#include "ov032/code_020d00c0_ov032.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "registers.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "code_02076ecc.h"
#include "main/code_0201c47c.h"
#include "main/code_0201ab68.h"
#include "code_02073ec4.h"
#include "main/code_02022000.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_020218b4.h"

struct Unk0205f364_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 mUnk_08;
};

struct Unkov002_020d4140F_3 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140G_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_3 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_3 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_3 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140F_3 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140G_3 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_3 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_3 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_3 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_2 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_3 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_3 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_3 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_3 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

struct Unkov032_020d00c0Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
};

extern u8 data_ov032_020d150c[];

u8 data_ov032_020d150c[12] = "c%03d_start";

// non-matching: size: 12 bytes larger (0x1ac vs 0x1a0); 48 words differ (first +0x8)
void func_ov032_020d00c0(struct Unkov032_020d00c0Z *a0) {
    s32 v1;
    s32 v2;
    struct Unkov026_020df464_3 *v3;
    s32 v4;
    struct Unk0205f364_2 *v5;
    struct Unkov026_020df464_3 *v7;
    s32 v8;
    u8 sp0[32];

    a0->mUnk_14 = *(u16 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + 0x32) - 0x2d;
    *(s8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + 0x2e) = -1;
    for (v1 = 0; v1 < 4; v1++) {
        ((s32(*)(...)) func_0205cb44)((&data_020bd32c), v1);
    }
    for (v2 = 0; v2 < 2; v2++) {
        ((s32(*)(...)) func_0205cde0)((&data_020bd32c), 0);
    }
    ((s32(*)(...)) func_0205d3ac)((&data_020bd32c), ((s32(*)(...)) func_0205d7a0)((&data_020bd32c)));
    v3 = (struct Unkov026_020df464_3 *) data_020bd32c.mUnk_00;
    v4 = data_020bd32c.mUnk_04;
    v3->mUnk_00[v4] = v3->mUnk_00[v4] | 0x800;
    ((s32(*)(...)) func_0205e8b0)((&data_020bd32c));
    v5 = ((struct Unk0205f364_2 * (*) (...)) func_0205f364)(((u8 *) &data_020bd3f4), a0->mUnk_14 + 0x2d);
    ((s32(*)(...)) OS_SPrintf)(sp0, data_ov032_020d150c, v5->mUnk_08);
    ((s32(*)(...)) func_0205c4d4)((&data_020bd32c), sp0, 1);
    *(u16 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + 0x2c) = v5->mUnk_00;
    *(s32 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + 0x24) = v5->mUnk_04 << 0xc;
    *(s32 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x28) = (v5->mUnk_06 << 0xc);
    *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x2f) = 0;
    ((s32(*)(...)) func_0205d3ac)((&data_020bd32c), 0xff);
    v7 = (struct Unkov026_020df464_3 *) data_020bd32c.mUnk_00;
    v8 = data_020bd32c.mUnk_04;
    v7->mUnk_00[v8] = v7->mUnk_00[v8] | 0x40;
    ((s32(*)(...)) func_0205c43c)((&data_020bd32c), 6, 0);
    ((s32(*)(...)) func_0205c43c)((&data_020bd32c), 7, 0);
    ((s32(*)(...)) func_0205c43c)((&data_020bd32c), 8, 0);
    ((s32(*)(...)) func_0205c43c)((&data_020bd32c), 0x1a, 0);
}

void UnkStruct_020d14d4::func_v12() {}

s32 UnkStruct_020d14d4::func_v2() {
    return 1;
}

void UnkStruct_020d14d4::func_v3() {}

void UnkStruct_020d14d4::func_v7(s32 a1) {}

void UnkStruct_020d14d4::func_v9() {
    func_02009aa0((s32 *) (&data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 1);
    func_02009dd0((s32 *) (&data_020aa7a0), 0xf);
    func_02009de4((s32 *) (&data_020aa7a0), 0x40);
    func_02073708(0x10);
    GX_SetBankForBG(0x20);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1200;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_02009db0((s32 *) (&data_020aa7a0));
    func_020094f8(1, 1);
}

struct Unk02009064_26 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_26 *mUnk_28;
    /* 2c */ struct Unk02009064_26 *mUnk_2c;
};

s32 func_ov032_020d0360(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_ov032_020d0374(void) {}

struct Unkov032_020d0378Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x1c];
    /* 38 */ u8 mUnk_38[0x1c];
    /* 54 */ u8 mUnk_54[0x4];
};

struct Unkov032_020d0378Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov032_020d0378X {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ struct Unkov032_020d0378Y mUnk_32[1];
};

struct Unkov032_020d0378W {
    /* 00 */ struct Unkov032_020d0378X *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02021c8c(...);

// non-matching: size: 4 bytes smaller (0x188 vs 0x18c); 31 words differ (first +0x30)
void func_ov032_020d0378(struct Unkov032_020d0378Z *a0) {
    u32 v1;

    a0->mUnk_10 = 0;
    v1 = (*(struct Unkov032_020d0378W *) &data_020bd32c)
             .mUnk_00->mUnk_32[(*(struct Unkov032_020d0378W *) &data_020bd32c).mUnk_04]
             .mUnk_00;
    if (v1 < 0x2d || v1 > 0x32) {
        a0->mUnk_14 = -1;
    } else {
        a0->mUnk_14 = v1 - 0x2d;
        ((s32(*)(...)) func_0205f364)(((u8 *) &data_020bd3f4), a0->mUnk_14 + 0x2d);
        a0->mUnk_10 = 0;
        ((s32(*)(...)) func_0201c65c)(((u8 *) &data_020b4da4), 1, 0, 1);
        ((s32(*)(...)) func_0200910c)(&data_020aa770, 0x100010e);
        ((s32(*)(...)) func_0200910c)(&data_020aa770, 0x10000eb);
        ((s32(*)(...)) func_0200910c)(&data_020aa770, 0x10000e8);
        ((s32(*)(...)) func_0200910c)(&data_020aa770, 0x10000f9);
        func_02021c8c(((u8 *) &data_020b617c));
        ((s32(*)(...)) func_02009db0)(((u8 *) &data_020aa7a0));
        ((s32(*)(...)) func_0200a894)(&a0->mUnk_18);
        a0->mUnk_18 = 4;
        ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_18, a0->mUnk_1c, 0xb72, 0);
        ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_18, a0->mUnk_38, 0xb71, 0);
        ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_18, a0->mUnk_54, 0xb73, 0);
        ((s32(*)(...)) DC_StoreAll)();
        ((s32(*)(...)) func_0200a910)(&a0->mUnk_18, 0, 0, 0);
        ((s32(*)(...)) func_0200a988)(&a0->mUnk_18, 0, 0, 0);
        ((s32(*)(...)) func_0200aa00)(&a0->mUnk_18, 0, 0, 0);
        ((s32(*)(...)) func_0200a8e0)(&a0->mUnk_18);
        ((s32(*)(...)) func_0200a8f0)(&a0->mUnk_18);
        ((s32(*)(...)) func_0200a900)(&a0->mUnk_18);
    }
}

void UnkStruct_020d154c::func_v12() {
    if (mUnk_14 < 0) {
        return;
    }
    func_0201da34((s32) &data_020b4da4);
    func_02009094(&data_020aa770);
}

struct Unk020b6208_4 {
    /* 000 */ u8 pad_00[0x248];
    /* 248 */ s32 mUnk_248;
};

struct Unkov032_020d0530 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020b61b0_21 {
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

s32 func_02022a04(...);
struct Unk020b6208_4 *func_020227d8(...);
s32 func_02022b3c(...);
s32 func_02022b84(...);
s32 func_02022a6c(...);
s32 func_02022664(...);

s32 func_ov032_020d0530(struct Unkov032_020d0530 *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_14 < 0) {
        return 1;
    }
    v1 = ((u8 *) &data_020b4da4);
    func_0201d5b4((u8 *) v1);
    v2 = a0->mUnk_10;
    switch (v2) {
        case 0:
            func_02022a04(func_020227d8(), a0->mUnk_14 + 2);
            a0->mUnk_10 = 1;
            break;
        case 1:
            v3 = func_02022b3c(func_020227d8()) & 0xff;
            if (v3 != 0) {
                if ((v3 & 0x80) != 0) {
                    v4 = v3 & ~0x80;
                    switch (v4) {
                        case 0:
                        case 1:
                        case 2:
                        case 8:
                            a0->mUnk_10 = 7;
                            break;
                        case 0xa:
                            a0->mUnk_10 = 3;
                            break;
                        case 3:
                        case 9:
                        case 0xb:
                            a0->mUnk_10 = 3;
                            break;
                    }
                } else {
                    a0->mUnk_10 = 2;
                }
                func_02022b84(func_020227d8());
            }
            break;
        case 2:
            ((s32(*)(...)) func_0205e8b0)((&data_020bd32c));
            return 1;
        case 3:
            func_02022a6c(func_020227d8(), a0->mUnk_14 + 2);
            func_0201cccc((void *) v1, (struct Unk02026704Y *) 0x100010e, 0x3d, 0, 1, 0, 1, 1, 0);
            func_020224f0(((struct Unk020b61b0_21 *) &data_020b61b0), 0, 5, 0);
            func_020224f0(((struct Unk020b61b0_21 *) &data_020b61b0), 1, 5, 0);
            a0->mUnk_10 = 4;
            break;
        case 4:
            if ((func_02022b3c(func_020227d8()) & 0xff) != 0) {
                func_02022b84(func_020227d8());
                a0->mUnk_10 = 5;
            }
            break;
        case 5:
            if (func_0201ceac((struct Unk0201ceacY *) v1) == 0) {
                ((s32(*)(...)) func_0201cec8)(v1);
                a0->mUnk_10 = 6;
            }
            break;
        case 6:
            a0->mUnk_10 = 9;
            break;
        case 7:
            ((s32(*)(...)) func_0201cccc)(v1, 0x10000e8, 0xd, 0, 1, 0, 1, 1, 0);
            func_020224f0(((struct Unk020b61b0_21 *) &data_020b61b0), 0, 5, 0);
            func_020224f0(((struct Unk020b61b0_21 *) &data_020b61b0), 1, 5, 0);
            a0->mUnk_10 = 8;
            break;
        case 9:
            ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_21 *) &data_020b61b0), 0, 0x1e, 1);
            func_02022538((s32) ((struct Unk020b61b0_21 *) &data_020b61b0), (s32) 1, (s32) 0x1e, (s32) 1);
            a0->mUnk_10 = 0xa;
            break;
        case 0xa:
            if (func_02022664(((struct Unk020b61b0_21 *) &data_020b61b0), 0) == 0 &&
                func_02022664(((struct Unk020b61b0_21 *) &data_020b61b0), 1) == 0) {
                return 0x25;
            }
            break;
    }
    return -2;
}

struct Unkov032_020d0800 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

void func_ov032_020d0800(struct Unkov032_020d0800 *a0) {
    if (a0->mUnk_14 < 0) {
        return;
    }
    ((s32(*)(...)) func_0201dd18)(((u8 *) &data_020b4da4));
}

void UnkStruct_020d154c::func_v7(s32 a1) {
    if (*(s32 *) ((u8 *) this + 0x14) < 0) {
        return;
    }
    func_0201d6b4((struct Unk0201d6b4 *) ((s32) &data_020b4da4));
}

struct Unkov032_020d0840Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 12 bytes smaller (0x170 vs 0x17c); 28 words differ (first +0x104)
void func_ov032_020d0840(void) {
    u8 sp20[32];
    struct Unkov032_020d0840Z sp4;

    ((s32(*)(...)) func_02009aa0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 1);
    ((s32(*)(...)) func_02009dd0)(((s32 *) &data_020aa7a0), 3);
    ((s32(*)(...)) func_02009de4)(((s32 *) &data_020aa7a0), 0x40);
    ((s32(*)(...)) func_02073708)(0x10);
    ((s32(*)(...)) GX_SetBankForBG)(0x20);
    ((s32(*)(...)) GX_SetBankForSubBG)(4);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x400;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1200;
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 0, 0, 0, 0);
    ((s32(*)(...)) G3X_SetClearColor)(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    ((s32(*)(...)) func_02009db0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) func_020094f8)(1, 1);
    ((s32(*)(...)) func_020094f8)(1, 1);
    ((s32(*)(...)) func_02009e34)(sp20);
    ((s32(*)(...)) func_02009e64)(sp20, 4);
    sp4.mUnk_00 = 0;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 0;
    sp4.mUnk_14 = 0;
    sp4.mUnk_18 = 0;
    sp4.mUnk_00 = 2;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 7;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp20, &sp4);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x100;
    ((s32(*)(...)) func_02009e60)(sp20);
}

s32 func_ov032_020d09bc(s32 a0) {
    func_0200a854((void *) (a0 + 0x18));
    func_0200119c((void *) a0);
    return a0;
}

s32 func_ov032_020d09dc(s32 a0) {
    func_0200a854((void *) (a0 + 0x18));
    return a0;
}

// non-matching: regs: add r2, r0, r2 vs add r2, r2, r0 at +0x80; add r1, r3, r1 vs add r1, r1, r3 at +0x148
void func_ov032_020d09f4(struct Unkov032_020d09f4 *a0) {
    Unk020bd32c *v2 = &data_020bd32c;

    a0->mUnk_14 = v2->func_0205c3a4_inline5();
    a0->mUnk_18 = v2->func_0205c3a4_inline()->mUnk_38 ^ v2->func_0205c3a4_inline()->mUnk_1dc4;
    a0->mUnk_1a = v2->func_0205c3a4_inline3();
    for (s32 i = 0; i < 7; i++) {
        a0->mUnk_1b[i] = data_020bd32c.func_0205c3a4_inline()->mUnk_40[i];
    }
    a0->mUnk_22 = data_020bd32c.func_0205c3a4_inline()->mUnk_47;
    a0->mUnk_23 = data_020bd32c.func_0205c3a4_inline()->mUnk_48;
    for (s32 i = 0; i < 500; i++) {
        struct Unk0205d9b8 *v1 = (struct Unk0205d9b8 *) func_0205d9b8((Unk020bd32c *) v2, i);

        a0->mUnk_24[i].mUnk_00 = v1->mUnk_00;
        a0->mUnk_24[i].mUnk_01 = v1->mUnk_01;
    }
    for (s32 i = 0; i < 31; i++) {
        for (s32 j = 0; j < 0x200; j++) {
            a0->mUnk_40c[i][j] = data_020bd32c.func_0205c3a4_inline()->mUnk_1f0c[i][j];
        }
        a0->mUnk_420c[i] = data_020bd32c.func_0205c3a4_inline()->mUnk_5d0c[i];
    }
    func_0205e93c((Unk020bd32c *) v2);
    a0->mUnk_422c = data_020bd32c.func_0205c3a4_inline()->mUnk_18c8;
    a0->mUnk_4230[0] = data_020bd32c.func_0205c3a4_inline()->mUnk_18cc[0];
    a0->mUnk_4230[1] = data_020bd32c.func_0205c3a4_inline()->mUnk_18cc[1];
    a0->mUnk_4230[2] = data_020bd32c.func_0205c3a4_inline()->mUnk_18cc[2];
    a0->mUnk_4234 = data_020bd32c.func_0205c3a4_inline()->mUnk_32 - 0x2d;
    func_0201c65c(&data_020b4da4, 1, 0, 1);
    func_0200910c(&data_020aa770, 0x100010e);
    func_0200910c(&data_020aa770, 0x10000eb);
    data_020b617c.func_02021c8c();
    func_02009db0((s32 *) &data_020aa7a0);
    a0->mUnk_10 = 0;
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    func_0200a894((s32) &a0->mUnk_4238);
    a0->mUnk_4238.mUnk_00 = 4;
    a0->mUnk_4238.func_0200a8b8(a0->mUnk_4238.mUnk_04, 0xb72, 0);
    a0->mUnk_4238.func_0200a8b8(a0->mUnk_4238.mUnk_20, 0xb71, 0);
    a0->mUnk_4238.func_0200a8b8(&a0->mUnk_4238.mUnk_3c, 0xb73, 0);
    DC_StoreAll();
    a0->mUnk_4238.func_0200a910(0, 0, 0);
    a0->mUnk_4238.func_0200a988(0, 0, 0);
    a0->mUnk_4238.func_0200aa00(0, 0, 0);
    a0->mUnk_4238.func_0200a8e0();
    a0->mUnk_4238.func_0200a8f0();
    a0->mUnk_4238.func_0200a900();
}

s32 func_020225a0(...);

void func_ov032_020d0d48(void) {
    func_0201da34((s32) ((u8 *) &data_020b4da4));
    func_02009094(&data_020aa770);
    func_020225a0(((struct Unk020b61b0_21 *) &data_020b61b0), 0);
    func_020225a0(((struct Unk020b61b0_21 *) &data_020b61b0), 1);
}
