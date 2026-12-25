#include "ov009/code_020d00c0_ov009.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02022000.h"
#include "main/code_0204ccf0.h"
#include "ov009/code_020d0ca8_ov009.h"
#include "ov009/code_020d219c.h"
#include "main/code_02016094.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "main/code_02009488.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_020744a4.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "ov009/code_020d1764.h"
#include "main/code_0205c000.h"
#include "registers.h"

struct Unk02022610;
s32 func_02022664(struct Unk02022610 *a0, s32 a1);

u8 data_ov009_020d2d8c[16] = "InitGraphics";
u8 data_ov009_020d4920[20] = "DictionaryScene.cpp";

CDictionaryScene::CDictionaryScene() {
    data_020b617c.func_02021d7c();
}

CDictionaryScene::~CDictionaryScene() {}

struct Unk02002330_2 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14 mUnk_6400;
};

struct Unk020aa2d4 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_2 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190 mUnk_26c;
};

struct Unkov009_020d014cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern u8 data_ov009_020d2d8c[];
extern u8 data_ov009_020d4920[];

void CDictionaryScene::func_v9() {
    u8 sp34[32];
    struct Unk02009e6c sp18;
    struct Unkov009_020d014cY sp8;

    ((CBinaryFileLoadManage *) (((*(struct Unk020aa2d4 **) &data_020aa2d4))))
        ->func_02002960(0, (void *) ((void *) (data_ov009_020d4920)), 0x48, (void *) ((void *) (data_ov009_020d2d8c)));
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(3);
    func_02073708(0x10);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e34((struct Unk02009e34 *) (sp34));
    func_02009e64((struct Unk02009e34 *) (sp34), 0);
    sp18.func_02009e6c_inline();
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_08 = 0;
    sp18.mUnk_0c = 3;
    sp18.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp34), &sp18);
    func_02009e64((struct Unk02009e34 *) (sp34), 1);
    sp18.func_02009e6c_inline();
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_08 = 1;
    sp18.mUnk_0c = 1;
    sp18.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp34), &sp18);
    func_02009e64((struct Unk02009e34 *) (sp34), 2);
    sp18.func_02009e6c_inline();
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_08 = 2;
    sp18.mUnk_0c = 1;
    sp18.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp34), &sp18);
    func_02009e64((struct Unk02009e34 *) (sp34), 3);
    sp18.func_02009e6c_inline();
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_08 = 3;
    sp18.mUnk_0c = 1;
    sp18.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp34), &sp18);
    func_020094f8(1, 1);
    func_020094f8(0, 2);
    func_020094f8(2, 3);
    func_020094f8(3, 3);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(3);
    GX_SetBankForSubBG(4);
    func_02073f6c(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64((struct Unk02009e34 *) (sp34), 7);
    sp18.mUnk_10 = 0;
    sp18.mUnk_14 = 0;
    sp18.mUnk_18 = 0;
    sp18.mUnk_08 = 0;
    sp18.mUnk_0c = 0;
    sp18.mUnk_04 = 2;
    sp18.mUnk_00 = 6;
    func_02009e6c((struct Unk02009e34 *) (sp34), &sp18);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x800;
    reg_G2S_DB_BG3OFS = 0;
    sp8.mUnk_00 = 0x1000;
    sp8.mUnk_0c = 0x1000;
    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    G2x_SetBGyAffine_((vu16 *) (0x4001030), (const s32 *) (&sp8), 0x80, 0x60, 0, 0);
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    func_02009e60((u8 *) (sp34));
}

void CDictionaryScene::func_v10() {
    data_020aa770.func_0200910c(0x10000de);
    data_020aa770.func_0200910c(0x10000df);
    data_020aa770.func_0200910c(0x10000e0);
    data_020aa770.func_0200910c(0x10000e1);
    mUnk_10 = -1;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_2530 = 0;
    mUnk_252c = 0;
    for (s32 i = 0; i < 0x50; i++) {
        mUnk_23ec[i] = -1;
    }
    for (s32 i = 0; i < 0x10; i++) {
        mUnk_23a8[i] = 0;
    }
    mUnk_2538 = -1;
    mUnk_25a4 = 0;
    mUnk_20.func_0201620c(1, 0);
    mUnk_20.mUnk_274 = 0;
    mUnk_20.func_02018354(0, 0x137e, 0x19c0, 0x800, 0, 1, 0);
    mUnk_20.func_02016704(0, 0xa, 0, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xb, 0, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xc, 1, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xd, 2, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xe, 3, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xf, 4, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0x10, 5, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0x11, 6, 0x1000115, -1, -1);
    mUnk_20.func_0201734c(0, 0xf, mUnk_20.func_02017408(0, 0xf), mUnk_20.func_020174a8(0, 0xf) - 1);
    mUnk_20.func_0201734c(0, 0x10, mUnk_20.func_02017408(0, 0x10), mUnk_20.func_020174a8(0, 0x10) - 1);
    func_ov009_020d0ca8(mUnk_14);
    mUnk_20.func_02017b80(8, mUnk_252c, 0x100, 0x10, 0x28, 0xd0, 0x80, 1, 2, 3, 4, 2);
    mUnk_20.func_02017c30(2, 1, 0, 5, 4, 3);
    for (s32 i = 0; i < 8; i++) {
        func_ov009_020d0b1c(this, i, i);
        func_ov009_020d0bdc(this, i, i);
    }
    func_ov009_020d0e58(mUnk_14);
    mUnk_20.func_02016dfc(0, 9, 3);
    mUnk_20.func_02016dfc(0, 8, 3);
    mUnk_20.func_02016dfc(0, 5, 1);
    mUnk_20.func_02016dfc(0, 6, 1);
    mUnk_20.func_02016dfc(0, 7, 1);
    mUnk_20.func_02016d6c(0, 8, 0);
    mUnk_20.func_02016d6c(0, 9, 0);
    mUnk_20.func_02016e40(0, 4, 0xe0, 0x12);
    mUnk_25a0 = new COBJText();
    mUnk_25a0->func_v2(0xa);
    func_ov009_020d29cc(0x13b3);
    mUnk_20.func_02017c64(0);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CDictionaryScene::func_v12() {
    COBJText *v1;

    func_02017d5c(&mUnk_20);
    func_02009094(&data_020aa770);
    v1 = mUnk_25a0;
    if (!v1) {
        return;
    }
    delete v1;
    mUnk_25a0 = 0;
}

struct Unk020b61b0_3 {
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

s32 CDictionaryScene::func_v2() {
    s32 v1;
    COBJText *v2;
    s32 v3;

    if (mUnk_10 == -1) {
        if (data_020b61b0.func_02022664(0) != 0) {
            func_02017f4c((struct Unk02017f7cY *) &mUnk_20, 0x1000);
            return -2;
        }
        mUnk_10 = 0;
        func_02017c64((struct Unk02017c64Y *) &mUnk_20, 1);
    }
    for (v1 = 0; v1 < mUnk_259c; v1++) {
        v2 = mUnk_25a0;
        v2->func_v9(v1);
    }
    func_02017f4c((struct Unk02017f7cY *) &mUnk_20, 0x1000);
    v3 = mUnk_10;
    if (v3 == 0) {
        if (mUnk_18 == 0) {
            if (mUnk_25a4 == 0) {
                func_ov009_020d168c(this);
                if (mUnk_25a4 == 1) {
                    return -2;
                }
                func_ov009_020d0c64();
                return func_ov009_020d1218();
            }
            mUnk_18 = 1;
            ::func_ov009_020d26d0(this);
            mUnk_25a4 = 0;
            return -2;
        }
        func_02017f4c((struct Unk02017f7cY *) &mUnk_20, 0x1000);
        return ::func_ov009_020d1764(this);
    }
    if (v3 == 5 && data_020b61b0.func_02022664(0) == 0) {
        data_020bd32c.func_0205c4b0(0, 7);
        return 0x14;
    }
    return -2;
}

void CDictionaryScene::func_v3() {
    for (s32 i = 0; i < mUnk_259c; i++) {
        mUnk_25a0->func_v10(i);
    }
    func_020182e8((u8 *) &mUnk_20);
}

void CDictionaryScene::func_v5() {}

void CDictionaryScene::func_v7(s32 a1) {
    func_02018320((struct Unk02018320_2 *) &mUnk_20);
}

void func_ov009_020d0b1c(CDictionaryScene *a0, s32 a1, s32 a2) {
    s32 v1;

    UnkStruct_020aa770 *pD = &data_020aa770;
    v1 = a0->mUnk_23ec[a2];
    a0->mUnk_23a8[a1] = a2;
    func_020168ac((struct Unk02016750 *) &a0->mUnk_20, 0, 0xa, 0, 0, a1 * 0x10, 0xb0, 0x10);
    if (a0->mUnk_252c <= a1) {
        return;
    }
    func_02016750((struct Unk02016750 *) &a0->mUnk_20, 0, 0xa, func_0200918c(pD, (struct Unk02026704Y *) 0x10000e0, v1),
                  0, (a1 << 4) + 1, 1, 0, 0);
}

struct Unkov009_020d0c64A {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov009_020d0bdcY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size
struct Q0bdc {
    u8 pad[0x1c96];
    u8 a[1];
};
void func_ov009_020d0bdc(CDictionaryScene *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a0->mUnk_23ec[a2];
    if (a0->mUnk_252c > a1) {
        if (((struct Q0bdc *) ((s32) (*(struct Unkov009_020d0bdcY *) &data_020bd32c).mUnk_00 +
                               ((*(struct Unkov009_020d0bdcY *) &data_020bd32c).mUnk_04 << 2)))
                ->a[v1 - 1] == 1) {
            func_02016900((struct Unk02016900 *) &a0->mUnk_20, 0, a1 + 0x10);
            return;
        }
        func_02016900((struct Unk02016900 *) &a0->mUnk_20, 0, a1);
        return;
    }
    func_02016900((struct Unk02016900 *) &a0->mUnk_20, 0, a1);
}

void CDictionaryScene::func_ov009_020d0c64() {
    struct Unkov009_020d0c64A *p;

    for (;;) {
        p = (struct Unkov009_020d0c64A *) func_02017ca0((struct Unk02017ca0Z *) &mUnk_20);
        if (!p) {
            return;
        }
        func_ov009_020d0b1c(this, p->mUnk_00, p->mUnk_04);
        func_ov009_020d0bdc(this, p->mUnk_00, p->mUnk_04);
        p->mUnk_00 = -1;
        p->mUnk_04 = -1;
    }
}
