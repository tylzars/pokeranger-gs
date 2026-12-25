#include "registers.h"
#include "ov031/code_020d00c0_ov031.h"
#include "g3_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073708.h"
#include "code_02073478.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_0201c47c.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_0205c000.h"

struct Unk02022414;
struct Unk02022610;
struct Unk020228ec;
struct Unk020b6208;
void func_020225a0(struct Unk02022414 *a0, s32 a1);
s32 func_02022664(struct Unk02022610 *a0, s32 a1);
struct Unk020b6208 *func_020227d8(void);
s32 func_02022800(u16 *a0);
s32 func_020228ec(struct Unk020228ec *a0, s32 a1);

struct Unk0205f364_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 mUnk_08;
};

extern u8 data_020bd3f4[];
extern u8 data_ov031_020d0648[];

u8 data_ov031_020d0648[24] = {0x63, 0x25, 0x30, 0x33, 0x64, 0x5f, 0x73, 0x74, 0x61, 0x72, 0x74, 0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

struct Ob31_ {
    s32 m0;
    u8 m4[28];
    u8 m20[28];
    u8 m3c[28];
};
struct Xy31_ {
    s32 x, y;
};
static inline void Set31_(struct Xy31_ *p, s32 a, s32 b) {
    p->x = a;
    p->y = b;
}
void CSaveBetweenChaptersScene::func_v10() {
    s32 v1;
    struct Unk0205f364_3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 sp0[32];

    func_0201c65c(&data_020b4da4, 1, 0, 1);
    func_0200910c(&data_020aa770, 0x100010e);
    func_0200910c(&data_020aa770, 0x10000eb);
    data_020b617c.func_02021c8c();
    func_02009db0(((s32 *) &data_020aa7a0));
    data_020bd32c.func_0205e43c(0, 0);
    struct Unk0200a910 b0;
    func_0200a894((struct Unk0200a910 *) &b0);
    b0.mUnk_00 = 4;
    b0.func_0200a8b8(&b0.mUnk_04, 0xb72, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0xb71, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0xb73, 0);
    DC_StoreAll();
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    v1 = *(u16 *) ((u8 *) (s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x32);
    v2 = (struct Unk0205f364_3 *) func_0205f364((void *) data_020bd3f4, v1);
    data_020bd32c.func_0205c310();
    func_0205c668((s32) &data_020bd32c);
    *(u16 *) ((u8 *) (s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x2c) = *(u16 *) ((u8 *) v2);
    Set31_((struct Xy31_ *) ((u8 *) (s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x24),
           *(s16 *) ((u8 *) v2 + 4) << 0xc, *(s16 *) ((u8 *) v2 + 6) << 0xc);
    *(u8 *) ((u8 *) (s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x2f) = 0;
    OS_SPrintf((char *) sp0, (const char *) data_ov031_020d0648, *(u8 *) ((u8 *) v2 + 8));
    data_020bd32c.func_0205c4d4((char *) sp0, 1);
    v4 = 0;
    v5 = (s32) data_020bd32c.mUnk_00;
    v6 = data_020bd32c.mUnk_04;
    *(s32 *) ((u8 *) v5 + (v6 << 2)) |= 0x800;
    if (data_020bd32c.func_0205c418(v4) == 0) {
        v4 |= 0x80;
    }
    func_020228ec((struct Unk020228ec *) func_020227d8(), v4);
    func_020225a0((struct Unk02022414 *) &data_020b61b0, 0);
    func_020225a0((struct Unk02022414 *) &data_020b61b0, 1);
    func_020224f0(&data_020b61b0, 0, 0, 1);
    func_020224f0(&data_020b61b0, 1, 0, 1);
    mUnk_10 = 0;
    if (v1 == 0x2a && ((Unk020bd32c *) &data_020bd32c)->func_0205c418(0) == 0) {
        mUnk_14 = 0x25;
    } else {
        mUnk_14 = 1;
    }
}

void CSaveBetweenChaptersScene::func_v9() {
    u8 sp20[32];
    Unk02009e6c sp4;

    func_02009aa0(((s32 *) &data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 1);
    func_02009dd0(((s32 *) &data_020aa7a0), 3);
    func_02009de4(((s32 *) &data_020aa7a0), 0x40);
    func_02073708(0x10);
    GX_SetBankForBG(0x20);
    GX_SetBankForSubBG(4);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1200;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_02009db0(((s32 *) &data_020aa7a0));
    func_020094f8(1, 1);
    func_02009e34((struct Unk02009e34 *) sp20);
    func_02009e64((struct Unk02009e34 *) sp20, 4);
    sp4.func_02009e6c_inline();
    sp4.mUnk_00 = 2;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 7;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp20, &sp4);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x100;
    func_02009e60(sp20);
}

void CSaveBetweenChaptersScene::func_v12() {
    func_0201da34((s32) &data_020b4da4);
    func_02009094(&data_020aa770);
}

s32 CSaveBetweenChaptersScene::func_v2() {
    s32 v1;

    data_020b4da4.func_0201d5b4();
    v1 = mUnk_10;
    switch (v1) {
        case 0:
            if (func_02022800((u16 *) func_020227d8()) == 0) {
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                mUnk_10 = 1;
            }
            break;
        case 1:
            if (data_020b61b0.func_02022664(0) == 0) {
                return mUnk_14;
            }
            break;
    }
    return -2;
}

void CSaveBetweenChaptersScene::func_v3() {
    func_0201dd18((struct Unk0201dd18 *) (struct Unk0201d6b4 *) ((s32) &data_020b4da4));
}

void CSaveBetweenChaptersScene::func_v7(s32 a1) {
    ((UnkStruct_020b4da4 *) (((s32) &data_020b4da4)))->func_0201d6b4();
}
