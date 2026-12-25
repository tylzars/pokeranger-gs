#include "ov002/code_021160d8.h"
#include "main/code_02003060.h"
#include "main/code_02006ae4.h"
#include "main/code_02010000.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_02115438.h"
#include "main/code_020218b4.h"
#include "main/code_0205ea50.h"
#include "main/code_02016094.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0205f6dc.h"
#include "unk_virtuals.h"
#include "main/code_0204e55c.h"
#include "main/code_0204123c.h"
#include "main/code_0205c43c.h"
#include "main/code_0205f88c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_02060010.h"

s32 func_ov002_021160d8(UnkStruct_02115a64 *a0, struct Unkov002_021160d8 *a1, struct Unk01ff8050B **a2) {
    s32 v1;
    s32 v2;

    if (((UnkVirtuals *) a2)->func_v12(a1) == 0) {
        if (((UnkVirtuals *) a2)->func_v13() == 0) {
            ((UnkVirtuals *) a2)->func_v11();
        }
        return 0;
    }
    v1 = a0->mUnk_94;
    if (v1 != 0x2d && v1 != 0x2f) {
        data_020b974c.mUnk_28 = 0;
        func_02005f88(0);
    }
    v2 = a0->mUnk_94;
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = v2;
    }
    return 1;
}

s32 func_ov002_02116170(UnkStruct_02115a64 *a0, UnkStruct_020422a4 *a1) {
    s32 v1;

    v1 = 0;
    if (data_020b974c.mUnk_28 == 0 || a1->vfunc_30() != 0) {
        v1 = 1;
    } else if (a1->vfunc_74() != 0 && func_020449d8(a1) != 0) {
        v1 = 1;
    }
    if (v1 != 0) {
        func_0201cec8(data_020b4da4);
        func_0201cccc(data_020b4da4, (struct Unk02026704Y *) 0x1000112, 0x17, 0, 1, 1, 1, 1, 0);
        a0->mUnk_98 = 6;
        return 1;
    }
    return 0;
}

struct Unk020b61b0_6 {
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

void func_ov002_02116240(UnkStruct_02115a64 *a0, s32 a1) {
    ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_6 *) &data_020b61b0), 0, 0x1e, 1);
    ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_6 *) &data_020b61b0), 1, 0x1e, 1);
    a0->mUnk_90 = 1;
    a0->mUnk_94 = a1;
    a0->mUnk_98 = 5;
}

void UnkStruct_02115a64::func_v2(UnkStruct_020d3fe4 *a1) {}

// non-matching: regs: 10 words differ (first +0x10)
s32 func_ov002_02116294(UnkStruct_02115a64 *a0, Unk020031ac a1, s32 a2, s32 a3) {
    UnkStruct_020422a4 *v2;
    s32 v7;

    v2 = data_020b99f8;
    v2->vfunc_74();
    for (v7 = 0; v7 < 4; v7++) {
        if (v2->vfunc_48(v7) != 0) {
            s32 v5;
            s32 v8;

            if (v2->func_02043d20(v7 & 0xff) != 4) {
                break;
            }
            v5 = (data_020b874c.mUnk_12c[v7].mUnk_21a.mUnk_04[0] << 0xc) - a1.mUnk_00;
            v8 = (data_020b874c.mUnk_12c[v7].mUnk_21a.mUnk_04[1] << 0xc) - a1.mUnk_04;
            if (func_02003228(v5) > a2 || func_02003228(v8) > a3) {
                break;
            }
        }
    }
    return v7 >= 4;
}

struct Unkov002_02115b1c_3 {
    /* 0000 */ struct Unkov002_02115b1cC *mUnk_00;
    /* 0004 */ u8 pad_04[0xc0];
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ u8 pad_c8[0x1c];
    /* 00e4 */ s32 mUnk_e4;
    /* 00e8 */ u8 pad_e8[0x1e7c];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u8 pad_1f68[0x414];
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ u8 pad_2380[0x3448];
    /* 57c8 */ s32 mUnk_57c8;
};

struct Unkov002_0211635cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211635cY {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211635cX {
    /* 00 */ struct Unkov002_0211635cY *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211635cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211635c(s32 a0, struct Unkov002_02115b1c_3 *a1) {
    struct V2 {
        s32 x, y;
    };
    s32 v1;
    struct Unkov002_0211635cX *v3;
    struct Unkov002_0211635cW *v4;
    s32 v5;
    struct Unkov002_0211635cZ sp4;

    ((s32(*)(...)) func_02012f04)(&sp4, a1->mUnk_237c);
    v1 = sp4.mUnk_04 >= 0;
    if (v1 != 0) {
        do {
            v3 = ((struct Unkov002_0211635cX * (*) (...)) func_02012f54)((&sp4));
            if ((u32) (v3->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v4 = (Unkov002_0211635cW *) (v3->mUnk_00->mUnk_2c(v3));
                if (((s32(*)(...)) func_ov002_02116294)(a0, *(V2 *) &v4->mUnk_00, 0x18000, 0x10000) != 0) {
                    return 1;
                }
            }
            v5 = sp4.mUnk_04 >= 0;
        } while (v5 != 0);
    }
    return 0;
}

void func_ov002_02116414(void) {}

struct Unkov003_0211e4dc_27 {
    /* 00 */ struct Unk020a1e78_15 *mUnk_00;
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

struct Unk020a1e78_15 {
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

s32 func_ov002_02116500(s32 a0) {
    ((struct Unk020a1e78_15 * *(*) (...)) func_02012764)(a0 + 0x25e8);
    ((struct Unkov003_0211e4dc_27 * (*) (...)) func_0200e470)(a0 + 0x257c);
    func_0205f6cc(a0 + 0x23ec);
    func_020161dc(a0 + 0x64);
    return a0;
}

s32 func_ov002_0211653c(s32 a0) {
    ((struct Unk020a1e78_15 * *(*) (...)) func_02012764)(a0 + 0x25e8);
    ((struct Unkov003_0211e4dc_27 * (*) (...)) func_0200e470)(a0 + 0x257c);
    func_0205f6cc(a0 + 0x23ec);
    func_020161dc(a0 + 0x64);
    func_0200119c((void *) a0);
    return a0;
}

struct Unk02002330_8 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_7 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_7 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_7 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_7 mUnk_6400;
};

struct Unk020aa2d4_7 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_8 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_7 mUnk_26c;
};

struct Unk020ab4a0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

extern u8 data_ov002_021257d0[];
extern u8 data_ov002_02125830[];

// non-matching: regs, order: 15 words differ (first +0xdc)
void func_ov002_02116580(s32 a0) {
    ((s32(*)(...)) func_02002960)((*(struct Unk020aa2d4_7 **) &data_020aa2d4), 0, data_ov002_02125830, 0x63,
                                  data_ov002_021257d0);
    ((s32(*)(...)) func_02009aa0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 3, 1);
    ((s32(*)(...)) func_02009dd0)(((s32 *) &data_020aa7a0), 7);
    ((s32(*)(...)) func_02009de4)(((s32 *) &data_020aa7a0), 0x40);
    ((s32(*)(...)) GX_SetBankForBG)(8);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x600;
    ((s32(*)(...)) func_02073708)(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x300;
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 0, 0, 0, 0);
    ((s32(*)(...)) G3X_SetClearColor)(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 1;
    *(vu16 *) 0x400000a = *(vu16 *) 0x400000a & ~3;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    ((s32(*)(...)) func_0200ce64)(((struct Unk020ab4a0 *) &data_020ab4a0));
    ((s32(*)(...)) func_0201c65c)(((u8 *) &data_020b4da4), 1, 1, 1);
    ((s32(*)(...)) func_02009db0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) func_0205f6dc)(a0 + 0x23ec);
}

struct Unkov002_02116704Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_02116704Y {
    /* 0000 */ struct Unkov002_02116704Z mUnk_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 pad_24[16];
    /* 0064 */ u8 mUnk_64[0x2388];
    /* 23ec */ u8 mUnk_23ec[0x190];
    /* 257c */ u8 mUnk_257c[0x4];
};

struct Unkov002_02116704X {
    /* 0000 */ s32 pad_00[1414];
    /* 1618 */ s32 mUnk_1618;
    /* 161c */ s32 mUnk_161c;
    /* 1620 */ s32 pad_1620[6];
    /* 1638 */ s32 mUnk_1638;
    /* 163c */ s32 pad_163c[386];
    /* 1c44 */ u8 mUnk_1c44[0x4];
};

struct Unkov002_02116704W {
    /* 000 */ u8 pad_00[0x12e];
    /* 12e */ u8 mUnk_12e;
};

struct Unkov002_02116704V {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ u16 mUnk_32;
};

struct Unkov002_02116704U {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_02116704T {
    /* 00 */ u8 pad_00[0x3d];
    /* 3d */ struct Unkov002_02116704U mUnk_3d[1];
};

struct Unkov002_02116704S {
    /* 00 */ struct Unkov002_02116704T *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov002_02116704W data_020b7b38;
extern struct Unkov002_02116704V data_020b7c38;
extern struct Unkov002_02116704X *data_020bd31c;
s32 func_ov002_021172d0(...);
s32 func_02057a94(...);
s32 func_0205b2d0(...);
s32 func_0205a828(...);
s32 func_0205ae88(...);
s32 func_020225a0(...);

void func_ov002_02116704(struct Unkov002_02116704Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov002_02116704Z *v2;
    s32 v3;
    s32 v4;
    struct Unkov002_02116704Z *v5;
    s32 v6;
    s32 v7;
    struct Unkov002_02116704X *v8;
    struct Unkov002_02116704X *v9;
    struct Unkov002_02116704X *v10;

    func_020419e8((struct Unk020419e8Z *) &data_020b7b38, 0x1a04, 0x1a05);
    func_02041e98((struct Unk020419e8Z *) &data_020b7b38, func_0204efe4((struct Unk0204efdc *) &data_020bd2ac));
    data_020b7c38.mUnk_32 = 0x4a52;
    if (data_020b7b38.mUnk_12e == 3) {
        func_02041b64((struct Unk02041b64X *) &data_020b7b38);
    }
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    func_0200910c(&data_020aa770, 0x10000e3);
    v1 = 0;
    do {
        v2 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v2 + 0x24) = 0;
        v1++;
        *(s32 *) ((u8 *) v2 + 0x44) = 0;
    } while (v1 < 8);
    ((s32(*)(...)) func_ov002_021172d0)(a0, 0);
    ((UnkStruct_02116418 *) a0)->func_ov002_0211734c();
    ((UnkStruct_02116418 *) a0)->func_ov002_02117a58();
    if (a0->mUnk_1c > 0) {
        func_0201cccc((void *) ((u8 *) &data_020b4da4), (struct Unk02026704Y *) 0x10000e3, 1, 0, 1, 0, 0, 1, 0);
    } else {
        func_0201cccc((void *) ((u8 *) &data_020b4da4), (struct Unk02026704Y *) 0x10000e3, 3, 0, 1, 0, 0, 1, 0);
    }
    v3 = 0;
    do {
        v4 = func_0205cc5c((Unk020bd32c *) ((struct Unkov002_02116704S *) &data_020bd32c), v3, -1);
        v5 = &a0->mUnk_00[v3];
        v3++;
        *(s32 *) ((u8 *) v5 + 0x44) = v4;
    } while (v3 < 8);
    ((s32(*)(...)) func_0201620c)(a0->mUnk_64, 1, 0);
    ((Unk0205f6d4 *) a0->mUnk_23ec)->func_0205f88c();
    v6 = ((*(struct Unkov002_02116704S *) &data_020bd32c)
              .mUnk_00->mUnk_3d[(*(struct Unkov002_02116704S *) &data_020bd32c).mUnk_04]
              .mUnk_00 ^
          *(u8 *) ((u8 *) (*(struct Unkov002_02116704S *) &data_020bd32c).mUnk_00 +
                   ((*(struct Unkov002_02116704S *) &data_020bd32c).mUnk_04 << 2) + 0x1ded)) &
         0xff;
    v7 = func_0205d7a0((Unk020bd32c *) ((struct Unkov002_02116704S *) &data_020bd32c));
    func_02057a94(0);
    ((UnkStruct_0205a4dc *) data_020bd31c)->func_02058300(0, (struct UnkStruct_020dad98 *) a0->mUnk_257c, 0);
    func_020586c8((struct Unk020586c8Z *) data_020bd31c);
    func_0205a2a8(data_020bd31c, v6, 0);
    v8 = data_020bd31c;
    v8->mUnk_1638 = v7;
    func_0205b2d0(v8->mUnk_1c44, v7, 1);
    v9 = data_020bd31c;
    v9->mUnk_1618 = 0;
    func_0205a3a4((struct Unk0205a3a4Z *) v9, 1);
    func_0205a828(v9, 0);
    v10 = data_020bd31c;
    if (func_0205ae88(v10) == 0) {
        v10->mUnk_1618 = 0;
        func_0205a3a4((struct Unk0205a3a4Z *) v10, 5);
        v10->mUnk_161c = 0;
    }
    func_020225a0(((u8 *) &data_020b61b0), 0);
    func_020225a0(((u8 *) &data_020b61b0), 1);
    func_020224f0(((u8 *) &data_020b61b0), 0, 0x1e, 1);
    func_020224f0(((u8 *) &data_020b61b0), 1, 0x1e, 1);
}

struct Unkov002_0210b5bc_9 {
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

struct Unk0208cfc4_10 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_13 {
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

struct Unk02057ec8E_10 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_10 *mUnk_0c;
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

struct Unk02057ec8C_10 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_10 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_13 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_10 mUnk_148;
};

struct Unk02057ec8F_10 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_10 *mUnk_0c;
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

struct Unk02057ec8D_10 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_13 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_10 mUnk_148;
};

struct Unkov003_020e3874B_10 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_9 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_10 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_10 mUnk_430;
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

struct Unk02057ec8_10 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_13 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_10 {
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

struct Unk02057ec8B_10 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_13 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_13 {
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

struct Unk02058a20G_9 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_10 {
    /* 000 */ struct Unkov002_020ec5d8_10 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_9 *mUnk_108;
    /* 10c */ struct Unk020b617c_9 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_10 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_9 *mUnk_08;
    /* 0c */ struct Unk020b617c_9 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_13 mUnk_58[1];
};

struct Unk02013d90_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_15 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_15 {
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
    /* 088 */ struct Unk02052a1c_15 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_27 *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_27 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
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

struct Unkov003_020f1e6c_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_12 {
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
    /* 07c */ struct Unkov003_020f1e6c_12 mUnk_7c[1];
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

struct Unk0204f2c4_12 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_12 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_15 mUnk_1f8;
};

struct Unk020b617c_9 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_27 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_13 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_11 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_12 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_13 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_12 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_10 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_10 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_9 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_10 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_10 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_10 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_10 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_10 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_9 mUnk_2230;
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

struct Unk020b7c7c_3 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020b7b38_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c_3 mUnk_28;
    /* 07c */ u8 pad_7c[0x28];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

struct Unk02017d5cD_4 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5cE_4 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5c_4 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02017d5cH **mUnk_04;
    /* 008 */ struct Unk02017d5cD_4 mUnk_08;
    /* 080 */ u8 pad_80[0x348];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02017d5cE_4 mUnk_3d8;
    /* 450 */ u8 pad_450[0xb88];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk020161dc_4 {
    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5c_4 mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct Unkov002_021169c8 {
    /* 0000 */ u8 pad_00[0x64];
    /* 0064 */ struct Unk020161dc_4 mUnk_64;
    /* 23dc */ u8 pad_23dc[0x10];
    /* 23ec */ u8 mUnk_23ec[0x190];
    /* 257c */ struct Unkov003_0211e4dc_27 mUnk_257c;
    /* 25b4 */ u8 pad_25b4[0x34];
    /* 25e8 */ struct Unkov002_021169c8C *mUnk_25e8;
};

struct Unkov002_021169c8C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

s32 func_02057ad0(...);

void func_ov002_021169c8(struct Unkov002_021169c8 *a0) {
    struct Unkov002_021169c8C **v1;

    v1 = &a0->mUnk_25e8;
    ((UnkVirtuals *) v1)->func_v4();
    func_0200e588((struct Unk0200e724Z *) &a0->mUnk_257c);
    func_02041adc((struct Unk02041adcZ *) ((struct Unk020b7b38_2 *) &data_020b7b38));
    func_0201da34((s32) ((u8 *) &data_020b4da4));
    ((s32(*)(...)) func_02017d5c)(&a0->mUnk_64);
    func_02060010(a0->mUnk_23ec);
    func_02009094(&data_020aa770);
    ((UnkStruct_0205a4dc *) (*(struct Unk020b617c_9 **) &data_020bd31c))->func_02058584();
    func_02057ad0();
}
