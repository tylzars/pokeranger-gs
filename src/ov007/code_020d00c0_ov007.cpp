#include "ov007/code_020d00c0_ov007.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "ov007/code_020d0b1c.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201f814.h"
#include "main/code_02022000.h"
#include "main/code_0204123c.h"
#include "main/code_0204e55c.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d3254.h"
#include "registers.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0201d73c.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"

extern struct Unk020a1e78 data_020a29bc;

extern u8 data_ov007_020d2514[];
s32 func_02016094(...);

u8 data_ov007_020d24fc[16] = "LoadResource";
u8 data_ov007_020d254c[20] = {0x53, 0x69, 0x67, 0x6e, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0, 0, 0, 0, 0};

UnkStruct_ov007_020d00c0::UnkStruct_ov007_020d00c0() {
    UnkStruct_020b617c *a = &data_020b617c;
    a->func_02021d7c();
    a->func_02021d6c(0x1fc);
    a->func_02021d6c(0xe5);
}

extern u8 data_ov007_020d2514[];

s32 func_ov007_020d0194(s32 a0) {
    func_02012764((struct Unk02012764Z **) (a0 + 0x5a24));
    func_0200e470((void **) (a0 + 0x59e0));
    func_0200a854((void *) (a0 + 0x5980));
    func_0200a854((void *) (a0 + 0x5928));
    func_0201b46c(a0 + 0x58e0);
    func_020161dc(a0 + 0x3558);
    func_0201faa4(a0 + 0x10);
    return a0;
}

s32 func_ov007_020d01f4(s32 a0) {
    func_02012764((struct Unk02012764Z **) (a0 + 0x5a24));
    func_0200e470((void **) (a0 + 0x59e0));
    func_0200a854((void *) (a0 + 0x5980));
    func_0200a854((void *) (a0 + 0x5928));
    func_0201b46c(a0 + 0x58e0);
    func_020161dc(a0 + 0x3558);
    func_0201faa4(a0 + 0x10);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_ov007_020d00c0::func_v9() {
    u8 b32[32];
    struct Unk02009e6c b4;

    func_0206512c();
    func_02009e34((struct Unk02009e34 *) b32);
    func_02009aa0((s32 *) (&data_020aa7a0));
    GX_SetGraphicsMode(1, 3, 1);
    func_02009dd0((s32 *) (&data_020aa7a0), 7);
    func_02009de4((s32 *) (&data_020aa7a0), 0x40);
    GX_SetBankForBG(8);
    func_02073708(0x10);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x204 | 0xc00;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x600;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x308 | 0x4400;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    func_02009e64((struct Unk02009e34 *) b32, 4);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0xc;
    b4.mUnk_0c = 0;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_02009e64((struct Unk02009e34 *) b32, 5);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0xd;
    b4.mUnk_0c = 0;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_02009e64((struct Unk02009e34 *) b32, 6);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0xe;
    b4.mUnk_0c = 0;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_02009e64((struct Unk02009e34 *) b32, 7);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0xf;
    b4.mUnk_0c = 0;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1800;
    func_02009db0((s32 *) (&data_020aa7a0));
    func_02009e60(b32);
}

void UnkStruct_ov007_020d00c0::func_ov007_020d053c() {
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov007_020d254c, 0xde, data_ov007_020d24fc);
    mUnk_10.func_0201fad4(0x230f, 0x2310);
    mUnk_58f4 = 0;
    mUnk_58f8 = -1;
    mUnk_5900 = 0;
    mUnk_5904 = 0x1e;
    mUnk_5910 = data_020bd32c.func_0205c3a4(0xb);
    mUnk_5914 = data_020bd32c.func_0205c3a4(0x11);
    mUnk_591c = data_020bd32c.func_0205c3a4(0xf);
    mUnk_5920 = data_020bd32c.func_0205c3a4(0x10);
    if (data_020bd32c.func_0205c3a4(0x1f) == 0) {
        UnkStruct_020b617c *a = &data_020b617c;
        if ((u32) (mUnk_591c - 1) <= 2) {
            a->func_02021968(0x4c);
            a->func_02021b1c(0x4b, 0);
        } else {
            a->func_02021968(0x2f);
            a->func_02021b1c(0x2e, 0);
        }
    }
    UnkStruct_020aa770 *b = &data_020aa770;
    b->func_0200910c(0x100010c);
    if (mUnk_591c == 5) {
        b->func_0200910c(0x100003f);
        b->func_0200910c(0x100010b);
    }
    func_ov007_020d1ebc();
    func_0204efcc(&data_020bd2ac, mUnk_58f8);
    func_020419e8((struct Unk020419e8Z *) &data_020b7b38, 0x1a04, 0x1a05);
    switch (mUnk_591c) {
        case 0:
            func_02041e98((struct Unk020419e8Z *) &data_020b7b38, func_0204efe4(&data_020bd2ac));
            break;
        case 1:
            func_02041e98((struct Unk020419e8Z *) &data_020b7b38, 0x1d);
            break;
        case 2:
            func_02041e98((struct Unk020419e8Z *) &data_020b7b38, func_0204efe4(&data_020bd2ac));
            break;
        case 3:
            func_02041e98((struct Unk020419e8Z *) &data_020b7b38, 0x1e);
            break;
        case 4:
            func_02041e98((struct Unk020419e8Z *) &data_020b7b38, func_0204efe4(&data_020bd2ac));
            break;
        case 5:
            func_02041e98((struct Unk020419e8Z *) &data_020b7b38, func_0204efe4(&data_020bd2ac));
            break;
        case 6:
            func_02041e98((struct Unk020419e8Z *) &data_020b7b38, func_0204efe4(&data_020bd2ac));
            break;
    }
    data_020b7b38.mUnk_132 = 0x4a52;
    if (data_020b7b38.mUnk_12e == 3) {
        func_02041b64((struct Unk02041b64X *) &data_020b7b38);
    }
    func_ov007_020d1ab4(0);
    mUnk_5928.mUnk_00 = 2;
    mUnk_5928.func_0200a8b8(&mUnk_5928.mUnk_04, 0x233a, 0);
    mUnk_5928.func_0200a8b8(&mUnk_5928.mUnk_20, 0x233c, 0);
    mUnk_5928.func_0200a8b8(&mUnk_5928.mUnk_3c, 0x233b, 0);
    DC_StoreAll();
    mUnk_5928.func_0200a910(0, 0, 0);
    mUnk_5928.func_0200a988(0, 0, 0);
    mUnk_5928.func_0200aa00(0, 0, 0);
    mUnk_5928.func_0200a8e0();
    mUnk_5928.func_0200a8f0();
    mUnk_5928.func_0200a900();
    mUnk_5928.mUnk_00 = 3;
    mUnk_5928.func_0200a8b8(&mUnk_5928.mUnk_04, 0x233d, 0);
    mUnk_5928.func_0200a8b8(&mUnk_5928.mUnk_20, 0x233f, 0);
    mUnk_5928.func_0200a8b8(&mUnk_5928.mUnk_3c, 0x233e, 0);
    DC_StoreAll();
    mUnk_5928.func_0200a910(0, 0, 0);
    mUnk_5928.func_0200a988(0, 0, 0);
    mUnk_5928.func_0200aa00(0, 0, 0);
    mUnk_5928.func_0200a8e0();
    mUnk_5928.func_0200a8f0();
    mUnk_5928.func_0200a900();
    mUnk_5a60 = 0xb4;
    mUnk_5a64 = 0;
    mUnk_5a68 = mUnk_5a60;
    mUnk_5a6c = 0;
    func_ov007_020d1dd8();
    func_0201c65c(&data_020b4da4, 1, 1, 0);
    s32 c = data_020bd32c.func_0205c3a4(0xe);
    s32 d = (s32) mUnk_04;
    if (data_020bd32c.func_0205c3a4(0x1f) == 0) {
        mUnk_5a5c = d;
    } else {
        mUnk_5a5c = c;
    }
    data_020bd32c.func_0205c43c(0xe, mUnk_5a5c & 0xff);
    data_020bd32c.func_0205c43c(0x1f, 0);
    data_020b61b0.func_020225d8(0);
    data_020b61b0.func_020225d8(1);
    data_020b61b0.func_020224f0(0, 0x1e, 2);
    data_020b61b0.func_020224f0(1, 0x1e, 2);
}

struct Unkov007_020d0a70Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov007_020d0a70Y {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x3548];
    /* 3558 */ u8 mUnk_3558[0x23c4];
    /* 591c */ s32 mUnk_591c;
    /* 5920 */ s32 pad_5920[48];
    /* 59e0 */ u8 mUnk_59e0[0x44];
    /* 5a24 */ struct Unkov007_020d0a70Z *mUnk_5a24;
};

void func_ov007_020d0a70(struct Unkov007_020d0a70Y *a0) {
    void *v1;
    struct Unkov007_020d0a70Z **v2;

    v1 = &data_020aa770;
    func_020091b0(v1, 0x100010c);
    if (a0->mUnk_591c == 5) {
        func_020091b0(v1, 0x100003f);
        func_020091b0(v1, 0x100010b);
    }
    func_0201fd58((UnkStruct_0201fa34 *) a0->mUnk_10);
    func_0201fcec((struct Unk0201fcec_2 *) a0->mUnk_10);
    func_02017d5c((struct Unk02017d5cU *) a0->mUnk_3558);
    func_02041adc((struct Unk02041adcZ *) ((u8 *) &data_020b7b38));
    v2 = &a0->mUnk_5a24;
    ((UnkVirtuals *) v2)->func_v4();
    func_0200e588((struct Unk0200e724Z *) a0->mUnk_59e0);
    func_0201da34((s32) ((u8 *) &data_020b4da4));
    func_0206515c();
}
