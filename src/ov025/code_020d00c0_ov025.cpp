#include "ov025/code_020d00c0_ov025.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_02074110.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "main/code_020652dc.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov025/code_020d1a34_ov025.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov025/code_020d0d88.h"
#include "main/code_02006ae4.h"
#include "main/code_0206149c.h"
#include "unk_virtuals.h"

Unk020c20cc data_ov025_020d28a8[54] = {
    (Unk020c20cc) func_ov025_020d0ab8,
    (Unk020c20cc) func_ov025_020d0af0,
    (Unk020c20cc) func_ov025_020d0b0c,
    (Unk020c20cc) func_ov025_020d0b28,
    (Unk020c20cc) func_ov025_020d0b50,
    (Unk020c20cc) func_ov025_020d0b7c,
    (Unk020c20cc) func_ov025_020d0ba8,
    (Unk020c20cc) func_ov025_020d0bd0,
    (Unk020c20cc) func_ov025_020d0bf4,
    (Unk020c20cc) func_ov025_020d0c44,
    (Unk020c20cc) func_ov025_020d0c84,
    (Unk020c20cc) func_ov025_020d0cdc,
    (Unk020c20cc) func_ov025_020d0d30,
    (Unk020c20cc) func_ov025_020d0d88,
    (Unk020c20cc) func_ov025_020d0dbc,
    (Unk020c20cc) func_ov025_020d0de0,
    (Unk020c20cc) func_ov025_020d0e10,
    (Unk020c20cc) func_ov025_020d0e30,
    (Unk020c20cc) func_ov025_020d0e70,
    (Unk020c20cc) func_ov025_020d0eb8,
    (Unk020c20cc) func_ov025_020d0f00,
    (Unk020c20cc) func_ov025_020d0f34,
    (Unk020c20cc) func_ov025_020d0f70,
    (Unk020c20cc) func_ov025_020d0f9c,
    (Unk020c20cc) func_ov025_020d0fb0,
    (Unk020c20cc) func_ov025_020d1018,
    (Unk020c20cc) func_ov025_020d103c,
    (Unk020c20cc) func_ov025_020d1060,
    (Unk020c20cc) func_ov025_020d1088,
    (Unk020c20cc) func_ov025_020d10b0,
    (Unk020c20cc) func_ov025_020d10e0,
    (Unk020c20cc) func_ov025_020d1108,
    (Unk020c20cc) func_ov025_020d111c,
    (Unk020c20cc) func_ov025_020d1144,
    (Unk020c20cc) func_ov025_020d117c,
    (Unk020c20cc) func_ov025_020d11a4,
    (Unk020c20cc) func_ov025_020d11dc,
    (Unk020c20cc) func_ov025_020d1204,
    (Unk020c20cc) func_ov025_020d1224,
    (Unk020c20cc) func_ov025_020d124c,
    (Unk020c20cc) func_ov025_020d1270,
    (Unk020c20cc) func_ov025_020d1298,
    (Unk020c20cc) func_ov025_020d12b4,
    (Unk020c20cc) func_ov025_020d12d0,
    (Unk020c20cc) func_ov025_020d12ec,
    (Unk020c20cc) func_ov025_020d1304,
    (Unk020c20cc) func_ov025_020d1320,
    (Unk020c20cc) func_ov025_020d133c,
    (Unk020c20cc) func_ov025_020d1358,
    (Unk020c20cc) func_ov025_020d1374,
    (Unk020c20cc) func_ov025_020d1390,
    (Unk020c20cc) func_ov025_020d13ac,
    (Unk020c20cc) func_ov025_020d13cc,
    NULL,
};

extern u8 data_ov025_020d27ec[];

u8 data_ov025_020d27ac[16] = "LoadResource";
u8 data_ov025_020d27bc[16] = "ReleaseResource";
u8 data_ov025_020d2824[24] = {0x44, 0x6f, 0x75, 0x62, 0x6c, 0x65, 0x53, 0x63, 0x72, 0x65, 0x65, 0x6e, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0};

void func_ov025_020d00c0(void **a0) {
    *a0 = data_ov025_020d27ec;
}

void func_ov025_020d00d0(void) {}

s32 func_ov025_020d00d4(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

// non-matching: regs, sched: 29 words differ (first +0xcc)
void func_ov025_020d00e8(void) {
    ((s32(*)(...)) func_0206512c)();
    ((s32(*)(...)) func_02009aa0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 1);
    ((s32(*)(...)) func_02009dd0)(((s32 *) &data_020aa7a0), 1);
    ((s32(*)(...)) func_02009de4)(((s32 *) &data_020aa7a0), 0x20);
    ((s32(*)(...)) GX_SetBankForBG)(2);
    ((s32(*)(...)) func_02073858)(0x40);
    ((s32(*)(...)) func_02073708)(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    ((s32(*)(...)) GX_SetBankForLCDC)(8);
    *(vu16 *) 0x4000008 = *(vu16 *) 0x4000008 & ~3;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 1;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & ~3) | 2;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & ~3) | 3;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x100;
    ((s32(*)(...)) GXS_SetGraphicsMode)(5);
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & 0x43) | 0x84 | 0x4000;
    *(vu16 *) 0x400100c = *(vu16 *) 0x400100c & ~3;
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & ~3) | 2;
    *(vu16 *) 0x400100e = (*(vu16 *) 0x400100e & ~3) | 3;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & ~3) | 1;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1f00;
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 1, 0xf, 0, 0);
    ((s32(*)(...)) G3X_SetClearColor)(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
}

struct Unkov025_020d0290 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov025_020d2b10_m *mUnk_14;
};

struct Unkov025_020d1fc8_2 {
    /* 00 */ u8 pad_00[0xb0];
    /* b0 */ s32 mUnk_b0;
};

struct Unkov025_020d2b10_m {
    /* 000 */ u8 pad_00[0x40];
    /* 040 */ struct Unkov025_020d1fc8_2 mUnk_40;
    /* 0f4 */ struct Unk020a1e78 *mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x8];
    /* 10c */ s32 mUnk_10c;
    /* 110 */ u8 mUnk_110[0x18];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x4];
    /* 148 */ struct Unk020c15a8 *mUnk_148;
    /* 14c */ u8 pad_14c[0x4];
    /* 150 */ u8 mUnk_150[0x288];
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ s32 mUnk_3dc;
};

struct Unk02002330_13 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_12 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_12 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_12 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_12 mUnk_6400;
};

struct Unk020aa2d4_12 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_13 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_12 mUnk_26c;
};

struct Unk020b61b0_29 {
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

extern u8 data_ov025_020d27ac[];

void func_ov025_020d0290(struct Unkov025_020d0290 *a0) {
    func_02002960((*(struct Unk020aa2d4_12 **) &data_020aa2d4), 0, ((u8 *) &data_ov025_020d2824), 0x81,
                  data_ov025_020d27ac);
    a0->mUnk_14 = ((struct Unkov025_020d2b10_m *) &data_ov025_020d2b10);
    ((UnkStruct_ov025_020d00c0 *) a0)->func_ov025_020d0310();
    func_020224f0(((struct Unk020b61b0_29 *) &data_020b61b0), 0, 0x1e, 0);
    func_020224f0(((struct Unk020b61b0_29 *) &data_020b61b0), 1, 0x1e, 0);
}

void UnkStruct_ov025_020d00c0::func_ov025_020d0310() {
    func_02065930(0xc, (u8 *) data_ov025_020d28a8);
    data_020b617c.func_02021c8c();
    func_ov025_020d0588(mUnk_14);
    func_ov025_020d05e4(mUnk_14);
}

void UnkStruct_ov025_020d00c0::func_v12() {
    func_020028bc((struct Unk020028bcY *) data_020aa2d4);
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov025_020d2824, 0xb2, data_ov025_020d27bc);
    func_ov025_020d06a0(mUnk_14);
    mUnk_14 = 0;
    func_0206515c();
}

s32 UnkStruct_ov025_020d00c0::func_v2() {
    func_ov025_020d03bc(this, mUnk_14, 0);
}

s32 func_ov025_020d03bc(UnkStruct_ov025_020d00c0 *a0, UnkStruct_020d284c *a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = -2;
    func_ov025_020d0728(a1, 1);
    v2 = a1->mUnk_138;
    if (v2 >= 0) {
        v1 = v2;
    }
    return v1;
}

void UnkStruct_ov025_020d00c0::func_v3() {
    func_ov025_020d03f4(this);
}

struct Unkov025_020d03f4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov025_020d0788_2 *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov025_020d0994_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov025_020d0788_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0xc];
    /* 018 */ struct Unkov025_020d0994_2 mUnk_18;
    /* 028 */ u8 pad_28[0x120];
    /* 148 */ struct Unkov025_020d0788C **mUnk_148;
    /* 14c */ s32 mUnk_14c;
};

struct Unk0200ce64_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200cef8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk020ab4a0_15 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

void func_ov025_020d03f4(struct Unkov025_020d03f4 *a0) {
    struct Unk020ab4a0_15 *v1;
    struct Unkov025_020d0788_2 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = ((struct Unk020ab4a0_15 *) &data_020ab4a0);
    v2 = a0->mUnk_14;
    ((s32(*)(...)) G3X_Reset)();
    ((struct Unk0200ce64_8 * (*) (...)) func_0200ce88)(v1);
    ((s32(*)(...)) func_0200cee4)(v1, &v2->mUnk_04);
    ((s32(*)(...)) func_ov025_020d0788)(v2);
    Unk020031ac old = *((Unk020031ac *) &v2->mUnk_04);
    Unk020031ac tmp = old;
    if (a0->mUnk_18 != 0) {
        tmp.mUnk_04 -= 0xc0000;
    }
    *((Unk020031ac *) &v2->mUnk_04) = tmp;
    ((s32(*)(...)) func_0200cf88)(v1);
    *((Unk020031ac *) &v2->mUnk_04) = old;
    ((s32(*)(...)) func_0200cef8)(v1);
    *(volatile s32 *) 0x4000540 = 1;
}

void func_ov025_020d049c(s32 a0) {
    ((s32 (*)(...)) func_ov025_020d07b8)(*(s32 *) ((u8 *) a0 + 0x14));
}

void UnkStruct_ov025_020d00c0::func_v7(s32 a1) {
    s32 v1;
    struct Unkov025_020d04acZ *v2;
    struct Unkov025_020d04acZ *v3;

    v1 = mUnk_18 ^ 1;
    mUnk_18 = v1;
    if (v1 != 0) {
        reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
        func_020741d0();
        func_02073f6c(8);
        GX_SetBankForLCDC(4);
        *(volatile s32 *) 0x4000064 = 0x80320010;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1000;
    } else {
        reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
        func_020741e4();
        GX_SetBankForSubBG(4);
        GX_SetBankForLCDC(8);
        *(volatile s32 *) 0x4000064 = 0x80330010;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x400;
    }
    v2 = mUnk_14;
    if (!v2) {
        return;
    }
    v2->mUnk_3dc = mUnk_18;
    v3 = mUnk_14;
    v3->func_v0();
}

struct Unkov025_020d0588Z_2 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov025_020d0588Y_2 {
    /* 000 */ s32 pad_00[7];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[8];
    /* 040 */ u8 mUnk_40[0xb4];
    /* 0f4 */ u8 mUnk_f4[0x44];
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 pad_13c[3];
    /* 148 */ struct Unkov025_020d0588Z_2 **mUnk_148;
    /* 14c */ s32 mUnk_14c;
};

extern struct Unkov025_020d0588Z_2 *data_ov025_020d2f1c;

void func_ov025_020d0588(struct Unkov025_020d0588Y_2 *a0) {
    struct Unkov025_020d0588Z_2 **v1;

    a0->mUnk_148 = &data_ov025_020d2f1c;
    (*(struct Unkov025_020d0588Y_2 **) &data_ov025_020d2b00) = a0;
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_f4, 0x40);
    v1 = a0->mUnk_148;
    (*v1)->mUnk_0c(v1, 0x80);
    func_ov025_020d1ff0((struct Unkov025_020d1fc8 *) a0->mUnk_40);
    a0->mUnk_1c = -1;
    a0->mUnk_138 = -1;
    a0->mUnk_14c = -1;
}

extern u16 data_020bd51c;
s32 func_ov025_020d1404(...);
s32 func_ov025_020d253c(...);

void func_ov025_020d05e4(struct Unkov025_020d2b10_m *a0) {
    s32 v1;

    for (v1 = 0; v1 <= 0xa; v1++) {
        func_0200e724((struct Unk0200e724Z *) &a0->mUnk_f4, v1 + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    func_0200e724((struct Unk0200e724Z *) &a0->mUnk_f4, 0x18d6, -1, 5, 0, 0, 0, 0, 0, 0);
    func_ov025_020d1404(a0->mUnk_148);
    func_ov025_020d253c(a0->mUnk_150, data_020bd51c + 0x69a);
    func_ov025_020d257c((struct Unkov025_020d25f8 *) a0->mUnk_150);
}

struct Unkov025_020d06a0Z_2 {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov025_020d06a0Y_2 {
    /* 000 */ s32 pad_00[16];
    /* 040 */ u8 mUnk_40[0xb4];
    /* 0f4 */ u8 mUnk_f4[0x54];
    /* 148 */ struct Unkov025_020d06a0Z_2 **mUnk_148;
    /* 14c */ s32 pad_14c[1];
    /* 150 */ u8 mUnk_150[0x268];
    /* 3b8 */ s32 mUnk_3b8[8];
    /* 3d8 */ s32 mUnk_3d8;
};

void func_ov025_020d06a0(struct Unkov025_020d06a0Y_2 *a0) {
    struct Unkov025_020d06a0Z_2 **v1;
    s32 v2;

    v1 = a0->mUnk_148;
    (*v1)->mUnk_10(v1);
    func_0200e588((struct Unk0200e724Z *) a0->mUnk_f4);
    func_ov025_020d2570((struct Unkov025_020d25f8 *) a0->mUnk_150);
    func_ov025_020d2028((struct Unkov025_020d1fc8 *) a0->mUnk_40);
    v2 = 0;
    (*(s32 *) &data_ov025_020d2b00) = v2;
    if (a0->mUnk_3d8 > 0) {
        do {
            func_020091b0(&data_020aa770, a0->mUnk_3b8[v2]);
            v2++;
        } while (v2 < a0->mUnk_3d8);
    }
    *(vu16 *) 0x4000050 = 0;
}

void func_ov025_020d0728(UnkStruct_020d284c *a0, s32 a1) {
    UnkStruct_02012764 *v3;
    s32 v2;
    s32 v1;

    if (func_ov025_020d25f8(&a0->mUnk_150) == 2) {
        v1 = a0->mUnk_13c;
        v2 = a0->mUnk_138;
        if (v1 < 0) {
            v1 = 0x25;
        }
        if (v2 < 0) {
            a0->mUnk_138 = v1;
        }
    }
    v3 = a0->mUnk_148;
    v3->func_v6(a1);
    func_ov025_020d2060(&a0->mUnk_40);
    func_ov025_020d0900(&a0->mUnk_18, a1);
}

void func_ov025_020d0788(UnkStruct_020d284c *a0) {
    UnkStruct_02012764 *v1;

    if ((a0->mUnk_14c & 0x20) != 0) {
        v1 = a0->mUnk_148;
        v1->func_v3();
    }
    func_ov025_020d0994(&a0->mUnk_18);
}

void func_ov025_020d07b8(void) {
    func_ov025_020d07c4();
}

void func_ov025_020d07c4(void) {
    struct Unk020aa7d4 *v1;
    s32 n;
    s32 i;
    s32 j;

    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x60 | 0x20;
    v1 = data_020aabec;
    n = 0;
    for (i = 0; i < 0xc0; i += 0x40) {
        for (j = 0; j < 0x100; j += 0x40, n++) {
            v1[n].mUnk_00 = 0xc0000c00 | (i & 0xff) | ((j & 0x1ff) << 16);
            v1[n].mUnk_04 = (j / 8 + i / 8 * 32) | 0xf000;
        }
    }
}

void UnkStruct_020d284c::func_v0() {
    func_ov025_020d2168(&mUnk_40);
}

void func_ov025_020d0864(void) {}

UnkStruct_020d284c *func_ov025_020d0868(UnkStruct_020d284c *a0) {
    func_ov025_020d2518(&a0->mUnk_150);
    func_0200e470(a0->mUnk_f4);
    func_ov025_020d1fdc(&a0->mUnk_40);
    return a0;
}

struct Unkov025_020d0890 {
    /* 00 */ struct Unk020a1e78_28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unk020a1e78_28 {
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
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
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

extern struct Unk020a1e78_28 data_020a29a4;
extern struct Unk020a1e78_28 data_ov025_020d287c;

void func_ov025_020d0890(struct Unkov025_020d0890 *a0) {
    a0->mUnk_00 = &data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_ov025_020d287c;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_04 = -0x80000001;
}

void UnkStruct_020d0890::func_ov025_020d08c8(s32 a1, s32 a2, s32 a3, s32 a4) {
    mUnk_24 = 0;
    mUnk_20 = a3;
    mUnk_18 = a1 << 0xc;
    mUnk_1c = a2 << 0xc;
    mUnk_04 = a4;
    mUnk_0c = (mUnk_0c | 1) & ~2;
}

void func_ov025_020d0900(UnkStruct_020d0890 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    v1 = a0->mUnk_20;
    if (v1 != 0) {
        v2 = a0->mUnk_18;
        a0->mUnk_14 = v2 + a0->mUnk_24 * (a0->mUnk_1c - v2) / v1;
    }
    v3 = a0->mUnk_24 + a1;
    a0->mUnk_24 = v3;
    if (v3 < a0->mUnk_20) {
        return;
    }
    a0->mUnk_24 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_14 = a0->mUnk_1c;
    a0->mUnk_0c = a0->mUnk_0c | 2;
    if (a0->mUnk_14 <= 0) {
        a0->mUnk_0c = a0->mUnk_0c & ~1;
    }
}

void func_ov025_020d0994(UnkStruct_020d0890 *a0) {
    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 UnkStruct_020d0890::func_v2(s32 a1, struct Unk020291bcB *a2) {
    *(volatile s32 *) 0x4000454 = 0;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = a1 + 1;
    return 1;
}

struct Unkov025_020d09f4 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

typedef s32 (*FN)(...);

void func_ov025_020d09f4(struct Unkov025_020d09f4 *a0, FN **a1) {
    if (a0->mUnk_14 >> 0xc == 0) {
        return;
    }
    *(volatile s32 *) 0x40004a8 = 0;
    *(volatile s32 *) 0x40004a4 = (a0->mUnk_14 >> 0xc << 0x10) | 0xc0;
    *(volatile s32 *) 0x4000480 = a0->mUnk_10;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x4000494 = 0xc00000;
    *(volatile s32 *) 0x4000494 = 0xc00100;
    *(volatile s32 *) 0x4000494 = 0x100;
    *(volatile s32 *) 0x4000504 = 0;
    *(volatile s32 *) 0x4000450 = 0;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

s32 func_ov025_020d0a84(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

UnkStruct_ov025_020d15fc *func_ov025_020d0a98(s32 a0) {
    return (UnkStruct_ov025_020d15fc *) func_02012e2c(data_ov025_020d2b10.mUnk_148, a0 | 0x10000000);
}

s32 func_ov025_020d0ab8(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    v4 = (u16) (v3 != 0 ? (v1 >> 0x10) * v3 >> 0x10 : v1 >> 0x10);
    return v4;
}

s32 func_ov025_020d0af0(struct Unkov025_020d0b0c *a0) {
    func_020224f0(&data_020b61b0, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov025_020d0b0c(struct Unkov025_020d0b0c *a0) {
    func_02022538((s32) (&data_020b61b0), a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov025_020d0b28(s32 *a0) {
    void *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return func_02022664((struct Unk02022610 *) v1, *a0);
}

s32 func_ov025_020d0b50(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = &data_ov025_020d2b28;
    if (v4) {
        ((UnkStruct_020d0890 *) v4)->func_ov025_020d08c8(v1, v2, v3, 0x10000);
    }
    return 0;
}

struct Unkov025_020d2b28_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov025_020d0b7c(void) {
    struct Unkov025_020d2b28_2 *v1;

    v1 = (Unkov025_020d2b28_2 *) (&data_ov025_020d2b28);
    if (v1) {
        return (v1->mUnk_0c & 2) == 0;
    }
    return 0;
}

s32 func_ov025_020d0ba8(s32 *a0) {
    s32 v1;

    v1 = *a0;
    (*(struct Unkov025_020d2b10_m *) &data_ov025_020d2b10).mUnk_13c = 0x1a;
    (*(s32 *) &data_020bd518) = v1;
    return 0;
}

struct Unk020bd32c_28 {
    /* 00 */ struct Unkov026_020df464_4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_020d4140F_4 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140G_4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_4 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_4 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_4 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140F_4 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140G_4 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_4 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_4 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_4 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_3 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_4 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_4 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_4 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_4 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

s32 func_ov025_020d0bd0(void) {
    return (u32) ((*(struct Unk020bd32c_28 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x1f) >> 0x1f &
           0xff;
}

s32 func_ov025_020d0bf4(s32 *a0) {
    s32 v1;
    void *v2;

    v1 = *a0;
    v2 = &data_ov025_020d2c04;
    if (v2) {
        func_0200e724((struct Unk0200e724Z *) v2, v1, 0xff, 5, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}

s32 func_ov025_020d0c44(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_ov025_020d15fc *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = func_ov025_020d0a98(a0->mUnk_00);
    if (v4) {
        if (v3 == 0xc000) {
            v2 = -v2;
        }
        v4->mUnk_1dc = v2 / v1;
        v4->mUnk_1e0 = v1;
        v4->mUnk_1d4 = 6;
    }
    return 0;
}

s32 func_ov025_020d0c84(struct Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_ov025_020d15fc *v4;
    struct Unkov025_020d0c84Z b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = func_ov025_020d0a98(v1);
    if (v4) {
        func_020139a0((struct Unk020139a0 *) &v4->mUnk_b0, (struct Unk020139a0B *) (&b0), v3);
        v4->mUnk_1d4 = 4;
    }
    return 0;
}

struct Unkov025_020d0a98_2 {
    /* 000 */ struct Unkov025_020d0cdcB *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0xc];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ u8 mUnk_b0[0x78];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov025_020d0cdc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov025_020d0cdcB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x8];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov025_020d0cdcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov025_020d0cdc(struct Unkov025_020d0cdc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov025_020d0a98_2 *v4;
    struct Unkov025_020d0cdcZ sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (Unkov025_020d0a98_2 *) (func_ov025_020d0a98(v1));
    if (v4) {
        ((UnkVirtuals *) v4)->func_v12(&sp0, v3);
    }
    return 0;
}

struct Unkov025_020d0d30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov025_020d0d30Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov025_020d1bf4(...);

s32 func_ov025_020d0d30(struct Unkov025_020d0d30 *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    struct Unkov025_020d0a98_2 *v5;
    struct Unkov025_020d0d30Z sp0;
    s32 t0;
    s32 t1;

    v2 = a0->mUnk_04 << 0xc;
    v1 = a0->mUnk_00;
    t0 = a0->mUnk_08 << 0xc;
    t1 = v2;
    sp0.mUnk_00 = t1;
    sp0.mUnk_04 = t0;
    s32 v3 = a0->mUnk_10;
    v4 = a0->mUnk_0c << 0xc;
    v5 = (Unkov025_020d0a98_2 *) (func_ov025_020d0a98(v1));
    if (v5) {
        func_ov025_020d1bf4(v5, &sp0, v4, v3);
    }
    return 0;
}
