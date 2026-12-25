#include "ov023/code_020d00c0_ov023.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073f6c.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov023/code_020d0d98.h"
#include "fx_mtx44.h"
#include "code_02071984.h"
#include "geometry_matrix_commands.h"
#include "unk_virtuals.h"
#include "main/code_0200fbcc.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "ov023/code_020d7d58.h"
#include "ov023/code_020d59f4.h"
#include "main/code_0205787c.h"
#include "main/code_02023108.h"
#include "main/code_020652dc.h"
#include "ov023/code_020d1a58.h"

Unk020c20cc data_ov023_020d8c80[97] = {
    (Unk020c20cc) func_ov023_020d12f8,
    (Unk020c20cc) func_ov023_020d1330,
    (Unk020c20cc) func_ov023_020d134c,
    (Unk020c20cc) func_ov023_020d1368,
    (Unk020c20cc) func_ov023_020d1390,
    (Unk020c20cc) func_ov023_020d13bc,
    (Unk020c20cc) func_ov023_020d13e8,
    (Unk020c20cc) func_ov023_020d1404,
    (Unk020c20cc) func_ov023_020d141c,
    (Unk020c20cc) func_ov023_020d1438,
    (Unk020c20cc) func_ov023_020d1454,
    (Unk020c20cc) func_ov023_020d1478,
    (Unk020c20cc) func_ov023_020d14c8,
    (Unk020c20cc) func_ov023_020d14e0,
    (Unk020c20cc) func_ov023_020d14fc,
    (Unk020c20cc) func_ov023_020d1510,
    (Unk020c20cc) func_ov023_020d1528,
    (Unk020c20cc) func_ov023_020d1544,
    (Unk020c20cc) func_ov023_020d1570,
    (Unk020c20cc) func_ov023_020d1598,
    (Unk020c20cc) func_ov023_020d15b4,
    (Unk020c20cc) func_ov023_020d15e0,
    (Unk020c20cc) func_ov023_020d15fc,
    (Unk020c20cc) func_ov023_020d163c,
    (Unk020c20cc) func_ov023_020d16a4,
    (Unk020c20cc) func_ov023_020d16fc,
    (Unk020c20cc) func_ov023_020d1754,
    (Unk020c20cc) func_ov023_020d1788,
    (Unk020c20cc) func_ov023_020d17ac,
    (Unk020c20cc) func_ov023_020d17dc,
    (Unk020c20cc) func_ov023_020d17fc,
    (Unk020c20cc) func_ov023_020d184c,
    (Unk020c20cc) func_ov023_020d1894,
    (Unk020c20cc) func_ov023_020d18dc,
    (Unk020c20cc) func_ov023_020d1910,
    (Unk020c20cc) func_ov023_020d194c,
    (Unk020c20cc) func_ov023_020d19a0,
    (Unk020c20cc) func_ov023_020d19b4,
    (Unk020c20cc) func_ov023_020d1a10,
    (Unk020c20cc) func_ov023_020d1a34,
    (Unk020c20cc) func_ov023_020d1a58,
    (Unk020c20cc) func_ov023_020d1a80,
    (Unk020c20cc) func_ov023_020d1aa8,
    (Unk020c20cc) func_ov023_020d1ad8,
    (Unk020c20cc) func_ov023_020d1afc,
    (Unk020c20cc) func_ov023_020d1b20,
    (Unk020c20cc) func_ov023_020d1b44,
    (Unk020c20cc) func_ov023_020d1b68,
    (Unk020c20cc) func_ov023_020d1b8c,
    (Unk020c20cc) func_ov023_020d1bb8,
    (Unk020c20cc) func_ov023_020d1bfc,
    (Unk020c20cc) func_ov023_020d1c24,
    (Unk020c20cc) func_ov023_020d1c5c,
    (Unk020c20cc) func_ov023_020d1c84,
    (Unk020c20cc) func_ov023_020d1ca4,
    (Unk020c20cc) func_ov023_020d1cc8,
    (Unk020c20cc) func_ov023_020d1d98,
    (Unk020c20cc) func_ov023_020d1df0,
    (Unk020c20cc) func_ov023_020d1e34,
    (Unk020c20cc) func_ov023_020d1e60,
    (Unk020c20cc) func_ov023_020d1e88,
    (Unk020c20cc) func_ov023_020d1eb8,
    (Unk020c20cc) func_ov023_020d1ee0,
    (Unk020c20cc) func_ov023_020d1f04,
    (Unk020c20cc) func_ov023_020d1f38,
    (Unk020c20cc) func_ov023_020d1fa8,
    (Unk020c20cc) func_ov023_020d1fcc,
    (Unk020c20cc) func_ov023_020d1ff0,
    (Unk020c20cc) func_ov023_020d2018,
    (Unk020c20cc) func_ov023_020d2044,
    (Unk020c20cc) func_ov023_020d205c,
    (Unk020c20cc) func_ov023_020d2080,
    (Unk020c20cc) func_ov023_020d2098,
    (Unk020c20cc) func_ov023_020d20b0,
    (Unk020c20cc) func_ov023_020d20cc,
    (Unk020c20cc) func_ov023_020d20e4,
    (Unk020c20cc) func_ov023_020d20fc,
    (Unk020c20cc) func_ov023_020d2114,
    (Unk020c20cc) func_ov023_020d212c,
    (Unk020c20cc) func_ov023_020d215c,
    (Unk020c20cc) func_ov023_020d217c,
    (Unk020c20cc) func_ov023_020d21c8,
    (Unk020c20cc) func_ov023_020d2204,
    (Unk020c20cc) func_ov023_020d2220,
    (Unk020c20cc) func_ov023_020d2240,
    (Unk020c20cc) func_ov023_020d225c,
    (Unk020c20cc) func_ov023_020d2278,
    (Unk020c20cc) func_ov023_020d2294,
    (Unk020c20cc) func_ov023_020d22ac,
    (Unk020c20cc) func_ov023_020d22c8,
    (Unk020c20cc) func_ov023_020d22e4,
    (Unk020c20cc) func_ov023_020d2300,
    (Unk020c20cc) func_ov023_020d231c,
    (Unk020c20cc) func_ov023_020d2338,
    (Unk020c20cc) func_ov023_020d2354,
    (Unk020c20cc) func_ov023_020d2374,
    NULL,
};

extern u8 data_ov023_020d8bc4[];

const u8 data_ov023_020d8878[12] = {7, 7, 8, 8, 8, 7, 8, 7, 9, 0, 0, 0};
u8 data_ov023_020d8b8c[16] = "LoadResource";
u8 data_ov023_020d8bac[16] = "ReleaseResource";
u8 data_ov023_020d8bfc[16] = {0x57, 0x61, 0x74, 0x65, 0x72, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0};

void func_ov023_020d00c0(void **a0) {
    *a0 = data_ov023_020d8bc4;
}

void func_ov023_020d00d0(void) {}

s32 func_ov023_020d00d4(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

struct Unk020b61b0_24 {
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

s32 func_020225a0(...);

// non-matching: regs, sched: 23 words differ (first +0xc8)
void func_ov023_020d00e8(void) {
    ((s32(*)(...)) func_0206512c)();
    ((s32(*)(...)) func_02009aa0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 1);
    ((s32(*)(...)) func_02009dd0)(((s32 *) &data_020aa7a0), 3);
    ((s32(*)(...)) func_02009de4)(((s32 *) &data_020aa7a0), 0x20);
    ((s32(*)(...)) GX_SetBankForBG)(0xc);
    ((s32(*)(...)) func_02073858)(0x40);
    ((s32(*)(...)) func_02073708)(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x4000008 = *(vu16 *) 0x4000008 & ~3;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 1;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & ~3) | 2;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & ~3) | 3;
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x1f00;
    ((s32(*)(...)) GXS_SetGraphicsMode)(0);
    ((s32(*)(...)) func_02073f6c)(0x100);
    ((s32(*)(...)) GX_SetBankForSubBG)(0x80);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & ~3) | 1;
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & ~3) | 2;
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & ~3) | 3;
    *(vu16 *) 0x400100e = *(vu16 *) 0x400100e & ~3;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1f00;
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 1, 0xf, 0, 0);
    ((s32(*)(...)) G3X_SetClearColor)(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    func_020225a0(((struct Unk020b61b0_24 *) &data_020b61b0), 0);
    func_020225a0(((struct Unk020b61b0_24 *) &data_020b61b0), 1);
}

void func_ov023_020d0690(struct Unkov023_020d0690V *a0);
void func_ov023_020d08c0(struct Unkov023_020d9470_3 *a0);

struct Unkov023_020d0294 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 **mUnk_10;
    /* 14 */ struct Unkov023_020d9470_3 *mUnk_14;
};

struct Unk02013730_52 {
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

struct Unkov023_020d8124B_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d8124_3 *mUnk_0c;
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

struct Unkov023_020d8124_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_52 mUnk_b0;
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
    /* 148 */ struct Unkov023_020d8124B_3 mUnk_148;
};

struct Unkov023_020d10d0_3 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov023_020d5ed8_4 {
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

struct Unkov023_020d08c0_3 {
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
    /* 0958 */ struct Unkov023_020d10d0_3 mUnk_958;
    /* 0970 */ u8 pad_970[0x10];
    /* 0980 */ struct Unkov023_020d5ed8_4 mUnk_980;
    /* 1620 */ u8 mUnk_1620[0x4];
    /* 1624 */ struct Unkov023_020d8124_3 mUnk_1624;
    /* 17f8 */ u8 pad_17f8[0x4];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ struct Unk020a1e78 *mUnk_1800;
};

struct Unkov023_020d9470_3 {
    /* 0000 */ struct Unkov023_020d0314B *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ struct Unkov023_020d08c0_3 mUnk_14;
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

struct Unk02002330_12 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_11 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_11 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_11 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_11 mUnk_6400;
};

struct Unk020aa2d4_11 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_12 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_11 mUnk_26c;
};

extern u8 data_ov023_020d8b8c[];

void func_ov023_020d0294(struct Unkov023_020d0294 *a0) {
    func_02002960((*(struct Unk020aa2d4_11 **) &data_020aa2d4), 0, ((u8 *) &data_ov023_020d8bfc), 0x90,
                  data_ov023_020d8b8c);
    a0->mUnk_14 = ((struct Unkov023_020d9470_3 *) &data_ov023_020d9470);
    ((UnkStruct_ov023_020d00c0 *) a0)->func_ov023_020d0314();
    func_020224f0(((struct Unk020b61b0_24 *) &data_020b61b0), 0, 0x1e, 0);
    func_020224f0(((struct Unk020b61b0_24 *) &data_020b61b0), 1, 0x1e, 0);
}


void UnkStruct_ov023_020d00c0::func_ov023_020d0314() {
    func_02065930(5, (u8 *) data_ov023_020d8c80);
    data_020b617c.func_02021c8c();
    data_020b617c.func_02021d6c(0xb0);
    data_020b617c.func_02021c30(0);
    func_ov023_020d0690((struct Unkov023_020d0690V *) mUnk_14);
    func_ov023_020d08c0((struct Unkov023_020d9470_3 *) mUnk_14);
    mUnk_10 = (UnkVirtuals *) ((UnkVirtuals *) mUnk_14)->func_v1(3);
    ((struct Unkov023_020d9470_3 *) mUnk_14)->mUnk_184c = 3;
    mUnk_10->func_v0(mUnk_14);
    ((struct Unkov023_020d9470_3 *) mUnk_14)->mUnk_1850 = 0;
}

void UnkStruct_ov023_020d00c0::func_v12() {
    func_020028bc((struct Unk020028bcY *) (*(s32 *) ((u8 *) &data_020aa2d4)));
    func_02002960((struct Unk02002960Z *) (*(s32 *) ((u8 *) &data_020aa2d4)), 0, (u8 *) ((s32) data_ov023_020d8bfc),
                  0xcc, (u8 *) ((s32) data_ov023_020d8bac));
    func_ov023_020d09d8(*(s32 *) ((u8 *) this + 0x14));
    *(s32 *) ((u8 *) this + 0x14) = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
}

s32 UnkStruct_ov023_020d00c0::func_v2() {
    func_ov023_020d0434(this, mUnk_14, 0);
}

struct Unkov023_020d0420 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov023_020d0434D **mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov023_020d1140_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov023_020d5fccB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
};

struct Unkov023_020d5fcc {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unkov023_020d5fccB mUnk_24;
    /* 48 */ u8 pad_48[0x4c];
    /* 94 */ s32 mUnk_94;
};

struct Unkov023_020d0434 {
    /* 0000 */ struct Unkov023_020d0434C *mUnk_00;
    /* 0004 */ u8 pad_04[0x14];
    /* 0018 */ struct Unkov023_020d0b34G *mUnk_18;
    /* 001c */ u8 pad_1c[0x950];
    /* 096c */ struct Unkov023_020d1140_2 mUnk_96c;
    /* 0994 */ struct Unkov023_020d5fcc mUnk_994;
    /* 0a2c */ u8 pad_a2c[0xc08];
    /* 1634 */ u8 mUnk_1634[0x4];
    /* 1638 */ struct Unkov023_020d0b34H *mUnk_1638;
    /* 163c */ u8 pad_163c[0x210];
    /* 184c */ s32 mUnk_184c;
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 mUnk_1858;
    /* 185c */ u8 pad_185c[0x8];
    /* 1864 */ struct Unkov023_020d0b34I **mUnk_1864;
    /* 1868 */ struct Unkov023_020d0b34J **mUnk_1868;
    /* 186c */ struct Unkov023_020d0b34K **mUnk_186c;
    /* 1870 */ s32 **mUnk_1870;
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ u8 pad_1878[0x264];
    /* 1adc */ s32 mUnk_1adc;
};

struct Unkov023_020d0434C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov023_020d0434D {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 (*mUnk_10)(...);
};


void func_ov023_020d0b34(struct Unkov023_020d0434 *a0, s32 a1, s32 a2);

s32 func_ov023_020d0434(struct Unkov023_020d0420 *a0, struct Unkov023_020d0434 *a1, s32 a2) {
    struct Unkov023_020d0434D **v1;
    s32 v2;
    struct Unkov023_020d0434D **v3;
    s32 v4;
    struct Unkov023_020d0434D **v5;
    struct Unkov023_020d0434D **v6;
    struct Unkov023_020d0434D **v7;
    s32 v8;

    v1 = a0->mUnk_10;
    v2 = -2;
    if (v1) {
        (*v1)->mUnk_04(v1, a1, 1);
    }
    func_ov023_020d0b34(a1, 1, a2);
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v2(a1, 1);
    }
    v4 = a1->mUnk_1850;
    if (v4 != 0) {
        v5 = (Unkov023_020d0434D **) (((UnkVirtuals *) a1)->func_v1(v4));
        v6 = a0->mUnk_10;
        if (v5 != v6) {
            if (v6) {
                (*v6)->mUnk_10(v6, a1);
            }
            a0->mUnk_10 = v5;
            a1->mUnk_184c = v4;
            v7 = a0->mUnk_10;
            if (v7) {
                (*v7)->mUnk_00(v7, a1);
            }
        }
        a1->mUnk_1850 = 0;
    }
    v8 = a1->mUnk_1858;
    if (v8 >= 0) {
        v2 = v8;
    }
    return v2;
}

void func_ov023_020d052c(void) {}

void UnkStruct_ov023_020d00c0::func_v3() {
    func_ov023_020d053c(this);
}

struct Unkov023_020d053c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov023_020d053cC **mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020ab4a0_12 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unkov023_020d053cC {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 func_ov023_020d0ca8(...);
s32 func_02071960(...);

void func_ov023_020d053c(struct Unkov023_020d053c *a0) {
    struct Unk020ab4a0_12 *v1;
    s32 v2;
    struct Unkov023_020d053cC **v3;
    void *v4;
    u8 sp50[64];
    u8 sp10[64];

    v1 = ((struct Unk020ab4a0_12 *) &data_020ab4a0);
    v2 = a0->mUnk_14;
    G3X_Reset();
    func_0200ce88((struct Unk0200ce64 *) v1);
    func_0200cee4((struct Unk0200ce64 *) v1, (struct Unk0200d0a8 *) (v2 + 4));
    func_ov023_020d0ca8(v2);
    v3 = a0->mUnk_10;
    if (v3) {
        (*v3)->mUnk_0c(v3);
    }
    MTX_OrthoW(0, 0x100000, 0, 0xc0000, -0x1000, 0x1000, 0x18000, (MtxFx44 *) sp50);
    func_02071960(sp10, -0x1000, 0);
    v4 = sp50;
    func_02071984((const MtxFx44 *) v4, (const MtxFx44 *) sp10, (MtxFx44 *) v4);
    *(volatile s32 *) 0x4000440 = 0;
    G3_LoadMtx44(sp50);
    *(volatile s32 *) 0x400044c = 0;
    *(volatile s32 *) 0x4000440 = 1;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000;
    func_0200d0a8((struct Unk0200d0a8 *) (v2 + 4));
    *(volatile s32 *) 0x400044c = 0;
    func_0200cef8((struct Unk0200ce64 *) v1);
    *(volatile s32 *) 0x4000540 = 1;
}

void func_ov023_020d0660(s32 a0) {
    ((s32 (*)(...)) func_ov023_020d0d94)(*(s32 *) ((u8 *) a0 + 0x14));
}

void UnkStruct_ov023_020d00c0::func_v7(s32 a1) {
    s32 (***v1)(...);

    v1 = (s32(***)(...)) mUnk_14;
    if (!v1) {
        return;
    }
    (*(*v1))(v1);
}

struct Unkov023_020d0690Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov023_020d0690Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov023_020d0690X {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov023_020d0690W {
    /* 0000 */ s32 pad_00[1414];
    /* 1618 */ s32 mUnk_1618;
    /* 161c */ s32 pad_161c[7];
    /* 1638 */ s32 mUnk_1638;
    /* 163c */ s32 pad_163c[386];
    /* 1c44 */ u8 mUnk_1c44[0x4];
};

struct Unkov023_020d0690V {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ u8 mUnk_18[0x8];
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 pad_24[456];
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ s32 mUnk_748;
    /* 074c */ s32 pad_74c[137];
    /* 0970 */ s32 mUnk_970;
    /* 0974 */ s32 pad_974[936];
    /* 1814 */ u8 mUnk_1814[0x40];
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 mUnk_1858;
    /* 185c */ s32 pad_185c[2];
    /* 1864 */ struct Unkov023_020d0690Z **mUnk_1864;
    /* 1868 */ struct Unkov023_020d0690Y **mUnk_1868;
    /* 186c */ struct Unkov023_020d0690X **mUnk_186c;
    /* 1870 */ struct Unkov023_020d0690W *mUnk_1870;
    /* 1874 */ s32 mUnk_1874;
};

struct Unkov023_020d0690U {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov023_020d0690T {
    /* 00 */ s32 mUnk_00[15];
    /* 3c */ u8 pad_3c[0x2];
    /* 3e */ struct Unkov023_020d0690U mUnk_3e[1];
};

struct Unkov023_020d0690S {
    /* 00 */ struct Unkov023_020d0690T *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_020b6468[];
extern struct Unkov023_020d0690S data_020bd32c;
extern struct Unkov023_020d0690V *data_ov023_020d9460;
extern struct Unkov023_020d0690Z *data_ov023_020db2d4;
extern struct Unkov023_020d0690Y *data_ov023_020db2f8;
extern struct Unkov023_020d0690X *data_ov023_020db480;
s32 func_0200e724(...);
s32 func_ov023_020d6eec(...);
struct Unkov023_020d0690W *_Znwm(...);
struct Unkov023_020d0690W *func_02057ec8(...);
s32 func_02058300(...);
s32 func_0205b2d0(...);
s32 func_0205a828(...);
s32 func_02022d24(...);
s32 func_02022ffc(...);

void func_ov023_020d0690(struct Unkov023_020d0690V *a0) {
    struct Unkov023_020d0690Z **v1;
    struct Unkov023_020d0690Y **v2;
    struct Unkov023_020d0690X **v3;
    s32 v4;
    struct Unkov023_020d0690W *v5;
    struct Unkov023_020d0690W *v6;
    s32 v7;
    struct Unkov023_020d0690W *v8;

    a0->mUnk_1864 = &data_ov023_020db2d4;
    a0->mUnk_1868 = &data_ov023_020db2f8;
    a0->mUnk_186c = &data_ov023_020db480;
    ((s32(*)(...)) func_ov023_020d0e80)(a0);
    data_ov023_020d9460 = a0;
    ((s32(*)(...)) func_0200e4f0)(a0->mUnk_1814, 0x40);
    v1 = a0->mUnk_1864;
    ((UnkVirtuals *) v1)->func_v3(0x10);
    v2 = a0->mUnk_1868;
    ((UnkVirtuals *) v2)->func_v3(0x10);
    v3 = a0->mUnk_186c;
    ((UnkVirtuals *) v3)->func_v3(0x40);
    a0->mUnk_1854 = 7;
    a0->mUnk_970 = -1;
    a0->mUnk_1858 = -1;
    a0->mUnk_1874 = -1;
    v4 = 0x6aa;
    if (((u32) (data_020bd32c.mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x1f) >> 0x1f & 0xff) != 0) {
        v4 += 0xb;
    }
    ((s32(*)(...)) func_02010668)(a0->mUnk_18, func_0200e724(a0->mUnk_1814, v4, 7, 5, 0, 0, 0, 0, 0, 0), 0);
    a0->mUnk_20 = 0;
    func_ov023_020d6eec(a0->mUnk_18, 0, 0);
    v5 = _Znwm(0x2dc4);
    if (v5) {
        v5 = func_02057ec8(v5);
    }
    a0->mUnk_1870 = v5;
    func_02058300(a0->mUnk_1870, 1, a0->mUnk_1814, 0);
    ((s32(*)(...)) func_020586c8)(a0->mUnk_1870);
    v6 = a0->mUnk_1870;
    v7 = a0->mUnk_748;
    v6->mUnk_1638 = v7;
    func_0205b2d0(v6->mUnk_1c44, v7, 1);
    ((s32(*)(...)) func_0205a2a8)(a0->mUnk_1870, a0->mUnk_744, 0);
    ((s32(*)(...)) func_0205a4dc)(a0->mUnk_1870, 0, -0xa8000);
    ((s32(*)(...)) func_0205a38c)(a0->mUnk_1870, data_020bd32c.mUnk_00->mUnk_3e[data_020bd32c.mUnk_04].mUnk_00);
    v8 = a0->mUnk_1870;
    v8->mUnk_1618 = 0;
    ((s32(*)(...)) func_0205a3a4)(v8, 1);
    func_0205a828(v8, 1);
    func_02022d24(data_020b6468, 0);
    func_02022ffc(data_020b6468);
}

struct Unk02010668_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_15 *mUnk_2c;
};

struct Unk020bd504 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

extern const u8 data_ov023_020d8878[];
s32 func_ov023_020d800c(...);
s32 func_ov023_020d33a0(...);
s32 func_ov023_020d40b8(...);
s32 func_ov023_020d7a78(...);
s32 func_ov023_020d7e3c(...);
s32 func_ov023_020d0f40(...);
s32 func_ov023_020d83c8(...);

// non-matching: regs: 16 words differ (first +0x8)
void func_ov023_020d08c0(struct Unkov023_020d9470_3 *a0) {
    s32 v1;
    struct Unkov023_020d08c0_3 *v2;
    s32 v3;

    func_ov023_020d800c(a0->mUnk_14.mUnk_1620);
    v1 = 0;
    v2 = &a0->mUnk_14;
    do {
        ((struct Unk02010668_15 * (*) (...)) func_0200e724)(&v2->mUnk_1800, v1 + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
        v1++;
    } while (v1 <= 0xa);
    ((struct Unk02010668_15 * (*) (...)) func_0200e724)(&v2->mUnk_1800, 0x18d6, -1, 5, 0, 0, 0, 0, 0, 0);
    func_ov023_020d33a0(a0->mUnk_1864);
    func_ov023_020d40b8(a0->mUnk_1868);
    func_ov023_020d7a78(a0->mUnk_186c, &v2->mUnk_1800);
    v3 = (*(struct Unk020bd504 *) &data_020bd504).mUnk_00;
    func_ov023_020d7e3c(a0->mUnk_1878, v3 + 0x508);
    func_ov023_020d0f40(a0, 0x100010f);
    a0->mUnk_14.mUnk_17fc = data_ov023_020d8878[v3];
    func_ov023_020d83c8(&a0->mUnk_14.mUnk_17fc);
}

struct Unkov023_020d09d8Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov023_020d09d8Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov023_020d09d8X {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov023_020d09d8W {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov023_020d09d8V {
    /* 0000 */ struct Unkov023_020d09d8Z *mUnk_00;
    /* 0004 */ s32 pad_04[612];
    /* 0994 */ u8 mUnk_994[0xca0];
    /* 1634 */ u8 mUnk_1634[0x1dc];
    /* 1810 */ u8 mUnk_1810[0x4];
    /* 1814 */ u8 mUnk_1814[0x38];
    /* 184c */ s32 mUnk_184c;
    /* 1850 */ s32 pad_1850[5];
    /* 1864 */ struct Unkov023_020d09d8Y **mUnk_1864;
    /* 1868 */ struct Unkov023_020d09d8X **mUnk_1868;
    /* 186c */ struct Unkov023_020d09d8W **mUnk_186c;
    /* 1870 */ s32 mUnk_1870;
    /* 1874 */ s32 pad_1874[1];
    /* 1878 */ u8 mUnk_1878[0x268];
    /* 1ae0 */ s32 mUnk_1ae0[8];
    /* 1b00 */ s32 mUnk_1b00;
};

struct Unkov023_020d09d8U {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

s32 func_02023108(...);

void func_ov023_020d09d8(struct Unkov023_020d09d8V *a0) {
    struct Unkov023_020d09d8U **v1;
    struct Unkov023_020d09d8Y **v2;
    struct Unkov023_020d09d8X **v3;
    struct Unkov023_020d09d8W **v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = (Unkov023_020d09d8U **) (((UnkVirtuals *) a0)->func_v1(a0->mUnk_184c));
    if (v1) {
        ((UnkVirtuals *) v1)->func_v4(a0);
    }
    v2 = a0->mUnk_1864;
    ((UnkVirtuals *) v2)->func_v4();
    v3 = a0->mUnk_1868;
    ((UnkVirtuals *) v3)->func_v4();
    v4 = a0->mUnk_186c;
    ((UnkVirtuals *) v4)->func_v4();
    func_0200e588((struct Unk0200e724Z *) a0->mUnk_1814);
    func_ov023_020d7ea8((struct Unkov023_020d7dfc *) a0->mUnk_1878);
    func_ov023_020d5f94((s32) a0->mUnk_994);
    func_ov023_020d8110((s32) a0->mUnk_1634);
    func_ov023_020d8718((s32) a0->mUnk_1810);
    v5 = a0->mUnk_1870;
    if (v5 != 0) {
        ((UnkStruct_0205a4dc *) v5)->func_02058584();
        v6 = a0->mUnk_1870;
        if (v6 != 0) {
            if (v6 != 0) {
                func_0205825c((void **) v6);
                func_0200119c((void *) v6);
            }
            a0->mUnk_1870 = 0;
        }
    }
    func_02023108(((u8 *) &data_020b6468));
    v7 = 0;
    (*(s32 *) &data_ov023_020d9460) = v7;
    if (a0->mUnk_1b00 > 0) {
        do {
            func_020091b0(&data_020aa770, a0->mUnk_1ae0[v7]);
            v7++;
        } while (v7 < a0->mUnk_1b00);
    }
    *(vu16 *) 0x4000050 = 0;
}

struct Unk020b6468_10 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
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

struct Unkov023_020d11d4_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov023_020d0ca8 {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ struct Unkov023_020d0ca8G *mUnk_18;
    /* 001c */ u8 pad_1c[0x950];
    /* 096c */ struct Unkov023_020d11d4_2 mUnk_96c;
    /* 097c */ u8 pad_97c[0xcbc];
    /* 1638 */ struct Unkov023_020d0ca8H *mUnk_1638;
    /* 163c */ u8 pad_163c[0x218];
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ u8 pad_1858[0xc];
    /* 1864 */ struct Unkov023_020d0ca8I **mUnk_1864;
    /* 1868 */ struct Unkov023_020d0ca8J **mUnk_1868;
    /* 186c */ struct Unkov023_020d0ca8K **mUnk_186c;
    /* 1870 */ struct Unk020b617c *mUnk_1870;
    /* 1874 */ s32 mUnk_1874;
};

struct Unkov023_020d0ca8G {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov023_020d0ca8H {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov023_020d0ca8I {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d0ca8J {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d0ca8K {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov023_020d0b34(struct Unkov023_020d0434 *a0, s32 a1, s32 a2) {
    a0->mUnk_1adc++;
    if ((a0->mUnk_1854 & 8) && (a0->mUnk_1adc & 1)) {
        return;
    }
    if (a0->mUnk_1854 & 2) {
        if (a0->mUnk_1874 & 1) {
            ((UnkVirtuals *) &a0->mUnk_18)->func_v2(a1);
        }
        if ((a0->mUnk_1874 & 0x100) && (a0->mUnk_1854 & 4)) {
            ((UnkVirtuals *) a0->mUnk_1870)->func_v0(a1);
        }
        if (a0->mUnk_1874 & 0x10) {
            ((UnkVirtuals *) a0->mUnk_1864)->func_v6(a1);
        }
        if (a0->mUnk_1874 & 4) {
            ((UnkVirtuals *) a0->mUnk_1868)->func_v6(a1);
        }
        if (a0->mUnk_1874 & 0x40) {
            ((UnkVirtuals *) a0->mUnk_186c)->func_v6(a1);
        }
        if (a0->mUnk_1874 & 0x2000) {
            ((UnkVirtuals *) &a0->mUnk_1638)->func_v2(a1);
        }
        if (a0->mUnk_1874 & 0x800) {
            func_ov023_020d5fcc((struct Unkov023_020d5fcc_2 *) &a0->mUnk_994);
        }
    }
    func_ov023_020d8120(a0->mUnk_1634, a1);
    func_ov023_020d1140((struct Unkov023_020d1140 *) &a0->mUnk_96c, a1);
    func_020232c8((struct Unk020232c8_2 *) &data_020b6468, a1);
}

void func_ov023_020d0ca8(struct Unkov023_020d0ca8 *a0) {
    struct Unkov023_020d0ca8G **v1;
    struct Unkov023_020d0ca8I **v2;
    struct Unkov023_020d0ca8J **v3;
    struct Unkov023_020d0ca8K **v4;
    struct Unkov023_020d0ca8H **v5;

    if ((a0->mUnk_1874 & 2) != 0) {
        v1 = &a0->mUnk_18;
        ((UnkVirtuals *) v1)->func_v3();
    }
    if ((a0->mUnk_1874 & 0x200) != 0 && (a0->mUnk_1854 & 4) != 0) {
        ((UnkStruct_0205a4dc *) a0->mUnk_1870)->func_02059f14();
    }
    if ((a0->mUnk_1874 & 0x20) != 0) {
        v2 = a0->mUnk_1864;
        ((UnkVirtuals *) v2)->func_v7();
    }
    if ((a0->mUnk_1874 & 8) != 0) {
        v3 = a0->mUnk_1868;
        ((UnkVirtuals *) v3)->func_v7();
    }
    if ((a0->mUnk_1874 & 0x80) != 0) {
        v4 = a0->mUnk_186c;
        ((UnkVirtuals *) v4)->func_v7();
    }
    if ((a0->mUnk_1874 & 0x4000) != 0) {
        v5 = &a0->mUnk_1638;
        ((UnkVirtuals *) v5)->func_v3();
    }
    func_ov023_020d11d4((struct Unkov023_020d11d4 *) &a0->mUnk_96c);
    func_0202359c((struct Unk0202359cZ *) ((struct Unk020b6468_10 *) &data_020b6468));
}

void func_ov023_020d0d94(void) {}
