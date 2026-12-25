#include "ov028/code_020d1b80_ov028.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_02074110.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_02029ac4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020ff7fc.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020dab74.h"
#include "ov028/code_020db7a4.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_0207331c.h"
#include "ov028/code_020dc33c.h"
#include "main/code_020652dc.h"
#include "main/code_0205dd9c.h"
#include "main/code_02006ae4.h"
#include "ov028/code_020d7418.h"
#include "unk_virtuals.h"
#include "code_0207df7c.h"

u8 data_ov028_020dcddc[16] = "LoadResource";
u8 data_ov028_020dcdec[16] = "ReleaseResource";
u8 data_ov028_020dce40[16] = {0x44, 0x65, 0x6d, 0x6f, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0};
u8 data_ov028_020dddb0[24];
u8 data_ov028_020dddd4[12];
u8 data_ov028_020dddec[12];
u8 data_ov028_020de848[10134];
u8 data_ov028_020eca6c[8];
u8 data_ov028_020eca8c[12];
u8 data_ov028_020ecaa4[740];
u8 data_ov028_020ecd94[12];
u8 data_ov028_020ecdac[20];
u8 data_ov028_020ecdcc[16];
u8 data_ov028_020ecde8[7192];

s32 func_ov028_020d1b80(s32 a0) {
    if (a0 != 0) {
        ((s32(*)(...)) a0)();
    }
    return ~a0;
}

UnkStruct_ov028_020d1b98::UnkStruct_ov028_020d1b98() {}

UnkStruct_ov028_020d1b98::~UnkStruct_ov028_020d1b98() {}

struct Unk020b61b0_26 {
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

s32 func_020225d8(...);
s32 func_020225a0(...);

// non-matching: regs, order: 23 words differ (first +0x10c)
void func_ov028_020d1bd4(void) {
    ((s32(*)(...)) func_0206512c)();
    ((s32(*)(...)) func_02009aa0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 1);
    ((s32(*)(...)) func_02009dd0)(((s32 *) &data_020aa7a0), 3);
    ((s32(*)(...)) func_02009de4)(((s32 *) &data_020aa7a0), 0x20);
    ((s32(*)(...)) GX_SetBankForBG)(0x10);
    ((s32(*)(...)) func_02073708)(0x40);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0xc | 0xa000;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | 0x204 | 0xc000;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | 0x208 | 0x4400;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 2;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 3;
    *(vu16 *) 0x400000c = *(vu16 *) 0x400000c & ~3;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & ~3) | 1;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x100;
    ((s32(*)(...)) GXS_SetGraphicsMode)(5);
    ((s32(*)(...)) GX_SetBankForSubBG)(0x80);
    ((s32(*)(...)) func_02073f6c)(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & 0x43) | 0x84 | 0x4000;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & 0x43) | 0x4e04;
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & 0x43) | 0x700;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & ~3) | 1;
    *(vu16 *) 0x400100a = *(vu16 *) 0x400100a & ~3;
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & ~3) | 2;
    *(vu16 *) 0x400100e = (*(vu16 *) 0x400100e & ~3) | 3;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1f00;
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 9, 0x2f, 0x1a, 6);
    ((s32(*)(...)) G3X_SetClearColor)(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    if (((s32(*)(...)) func_0207331c)(0x400006c) > 0) {
        func_020225d8(((struct Unk020b61b0_26 *) &data_020b61b0), 0);
        func_020225d8(((struct Unk020b61b0_26 *) &data_020b61b0), 1);
        return;
    }
    func_020225a0(((struct Unk020b61b0_26 *) &data_020b61b0), 0);
    func_020225a0(((struct Unk020b61b0_26 *) &data_020b61b0), 1);
}

typedef s32 (*FN)(...);
extern u8 data_ov028_020dcddc[];
extern u8 data_ov028_020dd710[];
s32 func_ov000_020d0550(...);
s32 func_ov000_020d0514(...);
s32 func_ov028_020d7884(...);
s32 func_ov000_020d0460(...);

// non-matching: size, frame: 4 bytes smaller (0x158 vs 0x15c); 53 words differ (first +0x0)
void func_ov028_020d1e34(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = *(s32 *) ((u8 *) ((u8 *) &data_020b4d94)) != 0 ? *(s32 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_020b4d94)))
                                                        : 0;
    ((s32(*)(...)) FS_LoadOverlay)(0, 0);
    v2 = ~(s32) func_ov028_020d22f0;
    v3 = func_ov000_020d0550((s32) func_ov028_020d1b80, (s32) func_ov028_020d22f0, 0);
    ((s32(*)(...)) func_02002960)(*(s32 *) ((u8 *) ((u8 *) &data_020aa2d4)), 0, (s32) ((u8 *) &data_ov028_020dce40),
                                  0xc5, (s32) data_ov028_020dcddc);
    *(s32 *) ((u8 *) a0 + 0x14) = (s32) data_ov028_020dd710;
    *(s32 *) ((u8 *) a0 + 0x10) =
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) data_ov028_020dd710)))((s32) data_ov028_020dd710, 1);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x14) + 0x1c0) = 1;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x38))(a0);
    v4 = ~(s32) func_ov028_020d230c == func_ov000_020d0514((s32) func_ov028_020d1b80, (s32) func_ov028_020d230c, 0);
    func_ov028_020d7884(*(s32 *) ((u8 *) a0 + 0x14) + 0x1e0, 0x69f);
    ((s32(*)(...)) func_ov028_020d78c4)(*(s32 *) ((u8 *) a0 + 0x14) + 0x1e0);
    v5 = v2 == func_ov000_020d0460((s32) func_ov028_020d1b80, (s32) func_ov028_020d22f0, 0);
    ((s32(*)(...)) FS_UnloadOverlay)(0, 0);
    ((s32(*)(...)) func_0200e3c0)(*(s32 *) ((u8 *) ((u8 *) &data_020b4588) + 0x7f0),
                                  (v1 + ((v2 == v3) << 7)) * v4 + (v5 << 7));
}

struct Unkov028_020d1f90Z {
    /* 000 */ s32 pad_00[113];
    /* 1c4 */ s32 mUnk_1c4;
};

struct Unkov028_020d1f90Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ FN **mUnk_10;
    /* 14 */ struct Unkov028_020d1f90Z *mUnk_14;
};

void func_ov028_020d1f90(struct Unkov028_020d1f90Y *a0) {
    FN **v1;

    func_02065930(0xe, ((u8 *) &data_ov028_020dceb4));
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021c8c();
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021d6c(0x1fb);
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021d6c(0x14f);
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021d6c(0xfe);
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021d6c(0xfb);
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021d6c(0x1fc);
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021c30(0);
    func_ov028_020d233c((struct Unkov028_020d233c *) a0->mUnk_14);
    v1 = a0->mUnk_10;
    (*(*v1))(v1, a0->mUnk_14);
    a0->mUnk_14->mUnk_1c4 = 0;
}

void UnkStruct_ov028_020d1b98::func_v12() {
    func_020028bc((struct Unk020028bcY *) (*(s32 *) ((u8 *) &data_020aa2d4)));
    func_02002960((struct Unk02002960Z *) (*(s32 *) ((u8 *) &data_020aa2d4)), 0, (u8 *) ((s32) data_ov028_020dce40),
                  0x10e, (u8 *) ((s32) data_ov028_020dcdec));
    func_ov028_020d2410(*(s32 *) ((u8 *) this + 0x14));
    *(s32 *) ((u8 *) this + 0x14) = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
}

s32 UnkStruct_ov028_020d1b98::func_v2() {
    func_ov028_020d20b8(this, mUnk_14, 0);
}

struct Unkov028_020d20b8Z {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[2];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov028_020d20b8Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ struct Unkov028_020d20b8Z **mUnk_10;
};

struct Unkov028_020d20b8X {
    /* 000 */ FN *mUnk_00;
    /* 004 */ s32 pad_04[111];
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 pad_1c8[2];
    /* 1d0 */ s32 mUnk_1d0;
};

s32 func_ov028_020d20b8(struct Unkov028_020d20b8Y *a0, struct Unkov028_020d20b8X *a1, s32 a2) {
    struct Unkov028_020d20b8Z **v1;
    s32 v2;
    struct Unkov028_020d20b8Z **v3;
    struct Unkov028_020d20b8Z **v5;
    struct Unkov028_020d20b8Z **v6;
    struct Unkov028_020d20b8Z **v7;
    s32 v8;

    v1 = a0->mUnk_10;
    v2 = -2;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v1(a1, 1);
    }
    func_ov028_020d24f0((struct Unkov028_020d29d4Z *) a1, 1, 0);
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v2(a1, 1);
    }
    s32 v4 = a1->mUnk_1c4;
    if (v4 != 0) {
        v5 = (Unkov028_020d20b8Z **) (((UnkVirtuals *) a1)->func_v0(v4));
        v6 = a0->mUnk_10;
        if (v5 != v6) {
            if (v6) {
                ((UnkVirtuals *) v6)->func_v5(a1);
            }
            a0->mUnk_10 = v5;
            a1->mUnk_1c0 = v4;
            v7 = a0->mUnk_10;
            if (v7) {
                ((UnkVirtuals *) v7)->func_v0(a1);
            }
        }
        a1->mUnk_1c4 = 0;
    }
    v8 = a1->mUnk_1d0;
    if (v8 >= 0) {
        v2 = v8;
        if (v8 == 1 || v8 == 0x1c || v8 == 0x36) {
            func_0205e8b0((Unk020bd32c *) ((u8 *) &data_020bd32c));
        }
    }
    return v2;
}

void func_ov028_020d21bc(void) {}

void UnkStruct_ov028_020d1b98::func_v3() {
    func_ov028_020d21cc(this);
}

struct Unkov028_020d21cc {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov028_020d21ccC **mUnk_10;
    /* 14 */ struct Unkov028_020d257c_2 *mUnk_14;
};

struct Unkov028_020d257c_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 pad_124[0x54];
    /* 178 */ s32 mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0xc];
    /* 1d8 */ struct Unkov028_020d257cC **mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
};

struct Unk0200ce64_7 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200cef8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk020ab4a0_13 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unkov028_020d21ccC {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

// non-matching: size, frame: 40 bytes smaller (0xb4 vs 0xdc); 36 words differ (first +0x0)
void func_ov028_020d21cc(struct Unkov028_020d21cc *a0) {
    struct Unk020ab4a0_13 *v1;
    struct Unkov028_020d257c_2 *v2;
    s32 v3;
    s32 v4;
    struct Unkov028_020d257c_2 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov028_020d21ccC **v12;

    v1 = ((struct Unk020ab4a0_13 *) &data_020ab4a0);
    v2 = a0->mUnk_14;
    ((s32(*)(...)) G3X_Reset)();
    ((struct Unk0200ce64_7 * (*) (...)) func_0200ce88)(v1);
    ((s32(*)(...)) func_0200cee4)(v1, &v2->mUnk_08);
    v3 = v2->mUnk_0c;
    v4 = v2->mUnk_08;
    v5 = a0->mUnk_14;
    v6 = v3;
    v7 = v4;
    v8 = (v5->mUnk_1c8 & 4) != 0;
    if (v8 == 1) {
        v9 = v5->mUnk_65c;
    }
    v10 = v3;
    v11 = v4;
    if (v8 == 1 && v9 == 0) {
        v6 += 0xc0000;
    }
    v2->mUnk_08 = v7;
    v2->mUnk_0c = v6;
    ((s32(*)(...)) func_0200cf88)(v1);
    ((s32(*)(...)) func_ov028_020d257c)(v2);
    v12 = a0->mUnk_10;
    if (v12) {
        (*v12)->mUnk_0c(v12);
    }
    ((s32(*)(...)) func_0200cef8)(v1);
    v2->mUnk_08 = v11;
    v2->mUnk_0c = v10;
    *(volatile s32 *) 0x4000540 = 1;
}

void UnkStruct_ov028_020d1b98::func_v4() {
    func_ov028_020d25c0((struct Unkov028_020d25c0 *) mUnk_14);
}

void UnkStruct_ov028_020d1b98::func_v7(s32 a1) {
    struct Unkov028_020d22b8Z **v1;
    struct Unkov028_020d2674 *v2;

    v1 = mUnk_10;
    if (v1) {
        (*v1)->mUnk_10(v1);
    }
    v2 = (struct Unkov028_020d2674 *) mUnk_14;
    if (v2 == 0) {
        return;
    }
    func_ov028_020d2674(v2);
}

void UnkStruct_ov028_020d8c10::func_v4() {}

void func_ov028_020d22f0(void) {
    func_0200e418(data_020b4588.mUnk_7f0, 0);
}

void func_ov028_020d230c(s32 a0, s32 (*a1)(...)) {
    a1 = (s32(*)(...))(data_020b4d90 ? *data_020b4d90 : 0);
    func_0200e418(data_020b4588.mUnk_7f0, a1);
}

void func_ov028_020d233c(struct Unkov028_020d233c *a0) {
    s32 v1;

    *(s32 *) ((u8 *) a0 + 0x1d8) = (s32) data_ov028_020dddb0;
    *(s32 *) ((u8 *) a0 + 0x178) = (s32) data_ov028_020ecde8;
    *(s32 *) ((u8 *) &data_ov028_020dd700) = (s32) a0;
    func_ov028_020d2838((s32) a0);
    func_0200e4f0((struct Unk0200e724Z *) ((s32) a0 + 0x17c), 0x20);
    func_ov028_020d576c((struct Unkov028_020d576cZ *) ((s32) a0 + 0x1b4), 0x10);
    v1 = *(s32 *) ((u8 *) a0 + 0x1d8);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0xc))(v1, 0x44);
    *(s32 *) ((u8 *) a0 + 0x1d0) = -1;
    *(s32 *) ((u8 *) a0 + 0x1c8) = 0;
    *(s32 *) ((u8 *) a0 + 0x668) = 0;
    *(s32 *) ((u8 *) a0 + 0x1dc) = 3;
    func_ov028_020d23c0(a0);
}

void func_ov028_020d23c0(struct Unkov028_020d233c *a0) {
    func_ov028_020d3e2c((UnkStruct_0211d438 *) (*(s32 *) ((u8 *) a0 + 0x1d8)));
    func_ov028_020d2e74((struct Unkov028_020d2e74 *) ((s32) a0 + 4), 0x111, 0);
    func_ov028_020db37c((struct Unkov028_020db37c *) ((s32) a0 + 0x16c));
    func_ov028_020db38c((s32) a0 + 0x16c);
    func_ov028_020d5a64((u8 *) ((s32) a0 + 0x168));
    func_ov028_020d2854(a0, 0x10000e8);
}

struct Unkov028_020d2410Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov028_020d2410Y {
    /* 000 */ FN *mUnk_00;
    /* 004 */ s32 pad_04[89];
    /* 168 */ u8 mUnk_168[0x4];
    /* 16c */ u8 mUnk_16c[0xc];
    /* 178 */ s32 mUnk_178;
    /* 17c */ u8 mUnk_17c[0x38];
    /* 1b4 */ u8 mUnk_1b4[0xc];
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ s32 pad_1c4[5];
    /* 1d8 */ struct Unkov028_020d2410Z **mUnk_1d8;
    /* 1dc */ s32 pad_1dc[1];
    /* 1e0 */ u8 mUnk_1e0[0x458];
    /* 638 */ s32 mUnk_638[8];
    /* 658 */ s32 mUnk_658;
};

struct Unkov028_020d2410X {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

void func_ov028_020d2410(struct Unkov028_020d2410Y *a0) {
    struct Unkov028_020d2410X **v1;
    struct Unkov028_020d2410Z **v2;
    s32 v3;

    v1 = (Unkov028_020d2410X **) (((UnkVirtuals *) a0)->func_v0(a0->mUnk_1c0));
    if (v1) {
        (*v1)->mUnk_14(v1, a0);
    }
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_020220ec(0);
    v2 = a0->mUnk_1d8;
    (*v2)->mUnk_10(v2);
    func_0200e588((struct Unk0200e724Z *) a0->mUnk_17c);
    func_ov028_020d57a4((struct Unkov028_020d57a4Z *) a0->mUnk_1b4);
    func_ov028_020d78b8((struct Unk02002150Z *) a0->mUnk_1e0);
    func_ov028_020d5a68((s32) a0->mUnk_168);
    func_ov028_020db740((s32) a0->mUnk_16c);
    func_ov028_020da7e0((s32 *) a0->mUnk_178);
    v3 = 0;
    (*(s32 *) &data_ov028_020dd700) = v3;
    if (a0->mUnk_658 > 0) {
        do {
            func_020091b0(&data_020aa770, a0->mUnk_638[v3]);
            v3++;
        } while (v3 < a0->mUnk_658);
    }
    func_02022b84((struct Unk020228b8 *) (s32) func_020227d8());
    *(vu16 *) 0x4000050 = 0;
}

void func_ov028_020d24f0(struct Unkov028_020d29d4Z *a0, s32 a1, s32 a2) {
    s32 v1;

    if ((*(s32 *) ((u8 *) a0 + 0x1dc) & 1) != 0) {
        v1 = *(s32 *) ((u8 *) a0 + 0x1d8);
        ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x18))(v1, a1);
    }
    if ((*(s32 *) ((u8 *) a0 + 0x1dc) & 4) != 0) {
        func_ov028_020da71c((struct Unkov028_020da71c *) (*(s32 *) ((u8 *) a0 + 0x178)), a1);
    }
    if ((*(s32 *) ((u8 *) a0 + 0x1dc) & 0x10) != 0) {
        func_ov028_020d5a88((s32) a0 + 0x168);
    }
    func_ov028_020d29d4(a0);
    func_ov028_020d2cb4((struct Unkov028_020d2c7c *) ((s32) a0 + 0x120), a1);
    func_ov028_020d2f10((struct Unkov028_020d2e74 *) ((s32) a0 + 4), a1);
    func_ov028_020db744((struct Vec3 *) ((s32) a0 + 0x16c), a1);
    func_ov028_020d2a8c(a0);
}

void func_ov028_020d257c(struct Unkov028_020d257c *a0) {
    struct Unk01ff8050B **v1;

    if ((a0->mUnk_1dc & 2) != 0) {
        v1 = a0->mUnk_1d8;
        (*v1)->mUnk_1c(v1);
    }
    if ((a0->mUnk_1dc & 8) != 0) {
        func_ov028_020da81c(a0->mUnk_178);
    }
    func_ov028_020d2d58(&a0->mUnk_120);
}

struct Unkov028_020d25c0 *func_ov028_020d25c0(struct Unkov028_020d25c0 *a0) {
    if ((a0->mUnk_1c8 & 4) == 0) {
        return a0;
    }
    if (a0->mUnk_65c != 0) {
        return a0;
    }
    func_ov028_020d25e4();
}

void func_ov028_020d25e4(void) {
    struct Unk020aa7d4 *p;
    s32 n = 0;
    s32 y, x;

    p = data_020aabec;

    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x60) | 0x20;
    for (y = 0; y < 192; y += 64) {
        for (x = 0; x < 256; x += 64, n++) {
            p[n].mUnk_00 = (y & 0xff) | 0xc0000c00 | ((x & 0x1ff) << 16);
            p[n].mUnk_04 = ((y / 8) * 32 + x / 8) | 0xf000;
        }
    }
}

void func_ov028_020d2674(struct Unkov028_020d2674 *a0) {
    s32 v1;

    if ((a0->mUnk_1dc & 0x20) != 0) {
        func_ov028_020d5a8c(a0->mUnk_168);
    }
    func_ov028_020db7a4(&a0->mUnk_16c);
    if ((a0->mUnk_1c8 & 4) == 0) {
        return;
    }
    v1 = a0->mUnk_65c ^ 1;
    a0->mUnk_65c = v1;
    if (v1 != 0) {
        reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
        func_020741d0();
        func_02073f6c(8);
        GX_SetBankForLCDC(4);
        *(volatile s32 *) 0x4000064 = 0x80320010;
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1000;
        return;
    }
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020741e4();
    GX_SetBankForSubBG(4);
    GX_SetBankForLCDC(8);
    *(volatile s32 *) 0x4000064 = 0x80330010;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x400;
}

void *UnkStruct_020dce60::func_v0(s32 a1) {
    switch (a1) {
        case 1:
            return data_ov028_020dddd4;
        case 2:
            return data_ov028_020dddec;
        case 3:
            return data_ov028_020de848;
        case 4:
            return data_ov028_020eca6c;
        case 5:
            return data_ov028_020eca8c;
        case 6:
            return data_ov028_020ecaa4;
        case 7:
            return data_ov028_020ecd94;
        case 8:
            return data_ov028_020ecdac;
        case 9:
            return data_ov028_020ecdcc;
    }
    return 0;
}

void func_ov028_020d27fc(struct Unkov028_020d27fcZ *a0, void *a1) {
    func_ov028_020d2838((s32) a0);
    MI_CpuCopy8(a1, a0->mUnk_674, GetStringLength(a1));
    a0->mUnk_1cc = a0->mUnk_1cc | 2;
}

void func_ov028_020d2838(s32 a0) {
    MI_CpuFill8((void *) (a0 + 0x674), 0, 0x20);
}
