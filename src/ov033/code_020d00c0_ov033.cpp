#include "ov033/code_020d00c0_ov033.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201c000.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02006ae4.h"
#include "main/code_0205b768.h"
#include "main/code_02020bd4.h"
#include "main/code_0201c47c.h"
#include "main/code_020096fc.h"
#include "main/code_0201ab68.h"
#include "code_020731b8.h"
#include "code_02073708.h"
#include "code_02073478.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"

s32 CRetryScene::func_v2() {
    UnkStruct_020b4da4 *v1 = &data_020b4da4;
    s32 v2;

    v1->func_0201d5b4();
    switch (mUnk_10) {
        case 0:
            func_02022a04((struct Unk020228b8 *) func_020227d8(), 0);
            mUnk_10 = 1;
            break;
        case 1:
            v2 = func_02022b3c((struct Unk020228b8_2 *) func_020227d8()) & 0xff;
            if (v2 != 0) {
                if (v2 & 0x80) {
                    switch (v2 & ~0x80) {
                        case 0:
                        case 1:
                        case 2:
                        case 8:
                            mUnk_10 = 6;
                            break;
                        case 0xa:
                            mUnk_10 = 5;
                            break;
                        case 3:
                        case 9:
                        case 0xb:
                            mUnk_10 = 8;
                            break;
                    }
                } else {
                    mUnk_10 = 2;
                }
                func_02022b84((struct Unk020228b8 *) func_020227d8());
            }
            break;
        case 2:
            data_020b61b0.func_020224f0(0, 0, 0);
            data_020b61b0.func_020224f0(1, 0, 0);
            v1->func_0201cccc(0x100010e, 0x3f, 0, 1, 0, 1, 1, 0);
            mUnk_10 = 3;
            break;
        case 3:
            if (v1->func_0201ceac() == 0 && v1->func_0201cfa4() == 0) {
                if (v1->func_0201d5ac() == 1) {
                    mUnk_14 = 1;
                } else {
                    mUnk_14 = 0x25;
                }
                v1->func_0201cec8();
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                mUnk_10 = 5;
            }
            break;
        case 5:
            if (data_020b61b0.func_02022664(0) == 0 && data_020b61b0.func_02022664(1) == 0) {
                if (mUnk_14 == 1) {
                    data_020bd32c.func_0205e8b0();
                }
                return mUnk_14;
            }
            break;
        case 8:
            func_02022a6c((struct Unk020228b8 *) func_020227d8(), 0);
            mUnk_10 = 9;
            break;
        case 9:
            if (func_02022b3c((struct Unk020228b8_2 *) func_020227d8()) != 0) {
                data_020b61b0.func_020224f0(0, 0, 0);
                data_020b61b0.func_020224f0(1, 0, 0);
                mUnk_18++;
                if (mUnk_18 <= 1) {
                    v1->func_0201cccc(0x10000e8, 0xf, 0, 1, 0, 1, 1, 0);
                } else {
                    v1->func_0201cccc(0x10000e8, 0x10, 0, 1, 0, 1, 1, 0);
                }
                mUnk_10 = 0xa;
            }
            break;
        case 0xa:
            if (v1->func_0201ceac() == 0) {
                v1->func_0201cec8();
                if (mUnk_18 <= 1) {
                    mUnk_10 = 0;
                } else {
                    mUnk_14 = 0x25;
                    data_020b61b0.func_02022538(0, 0x1e, 1);
                    data_020b61b0.func_02022538(1, 0x1e, 1);
                    mUnk_10 = 5;
                }
            }
            break;
        case 6:
            data_020b61b0.func_020224f0(0, 0, 0);
            data_020b61b0.func_020224f0(1, 0, 0);
            v1->func_0201cccc(0x10000e8, 0xd, 0, 1, 0, 1, 1, 0);
            mUnk_10 = 7;
            break;
    }
    return -2;
}

void CRetryScene::func_v10() {
    CRetryScene *a0 = this;
    s32 v1;
    s32 v2;

    v1 = data_020bd32c.func_0205c3a4_inline()->mUnk_00_6;
    data_020bd32c.func_0205bd10();
    func_02021814((struct Unk02021814Z *) &data_020b617c);
    func_0201c65c(((u8 *) &data_020b4da4), 1, 0, 1);
    func_0200910c(&data_020aa770, 0x100010e);
    func_0200910c(&data_020aa770, 0x10000eb);
    func_0200910c(&data_020aa770, 0x10000e8);
    data_020b617c.func_02021c8c();
    func_02009db0(((s32 *) &data_020aa7a0));
    func_020225a0((struct Unk02022414 *) &data_020b61b0, 0);
    func_020225a0((struct Unk02022414 *) &data_020b61b0, 1);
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
    v2 = v1 != 0 ? 5 : 0;
    a0->mUnk_10 = v2;
    a0->mUnk_14 = 0x25;
    a0->mUnk_18 = 0;
}

void CRetryScene::func_v12() {
    func_0201da34((s32) ((u8 *) &data_020b4da4));
    func_02009094(&data_020aa770);
    func_020225a0((struct Unk02022414 *) &data_020b61b0, 0);
    func_020225a0((struct Unk02022414 *) &data_020b61b0, 1);
}

void CRetryScene::func_v3() {
    func_0201dd18((struct Unk0201dd18 *) &data_020b4da4);
}

void CRetryScene::func_v7(s32 a1) {
    data_020b4da4.func_0201d6b4();
}

struct Unkov033_020d0678Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void CRetryScene::func_v9() {
    u8 sp20[32];
    struct Unkov033_020d0678Z sp4;

    func_02009aa0(((s32 *) &data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 1);
    func_02009dd0(((s32 *) &data_020aa7a0), 3);
    func_02009de4(((s32 *) &data_020aa7a0), 0x40);
    func_02073708(0x10);
    GX_SetBankForBG(0x20);
    GX_SetBankForSubBG(4);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x400;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1200;
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    func_02009db0(((s32 *) &data_020aa7a0));
    func_020094f8(1, 1);
    func_02009e34((struct Unk02009e34 *) sp20);
    func_02009e64((struct Unk02009e34 *) sp20, 4);
    sp4.mUnk_00 = 0;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 0;
    sp4.mUnk_14 = 0;
    sp4.mUnk_18 = 0;
    sp4.mUnk_00 = 2;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 7;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp20, (struct Unk02009e6c *) &sp4);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x100;
    func_02009e60(sp20);
}
