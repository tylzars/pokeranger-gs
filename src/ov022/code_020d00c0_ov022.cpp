#include "ov022/code_020d00c0_ov022.h"
#include "code_020744a4.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02022000.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205c000.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "main/code_02009488.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "os_reset.h"
#include "main/code_0205b768.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "main/code_02022580.h"

CBossProduceScene::CBossProduceScene() {}

u8 data_ov022_020d0bec[16] = "InitGraphics";
u8 data_ov022_020d0c50[48] = {0x42, 0x6f, 0x73, 0x73, 0x50, 0x72, 0x6f, 0x64, 0x75, 0x63, 0x65, 0x53,
                              0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0,    0,    0,    0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

CBossProduceScene::~CBossProduceScene() {}

extern u8 data_ov022_020d0bec[];
extern u8 data_ov022_020d0c50[];

void CBossProduceScene::func_v9() {
    struct Unk02009e34 sp20;
    struct Unk02009e6c screen;

    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(0, data_ov022_020d0c50, 0x34, data_ov022_020d0bec);
    func_02009aa0(((s32 *) &data_020aa7a0));
    GX_SetGraphicsMode(1, 5, 0);
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(3);
    func_02073708(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    func_02009e34(&sp20);
    func_02009e64(&sp20, 1);
    screen.func_02009e6c_inline();
    screen.mUnk_00 = 2;
    screen.mUnk_04 = 2;
    screen.mUnk_08 = 0x1c;
    screen.mUnk_0c = 0;
    screen.mUnk_10 = 1;
    func_02009e6c(&sp20, &screen);
    func_02009e64(&sp20, 2);
    screen.func_02009e6c_inline();
    screen.mUnk_00 = 4;
    screen.mUnk_04 = 2;
    screen.mUnk_08 = 0x1d;
    screen.mUnk_0c = 0;
    screen.mUnk_10 = 1;
    func_02009e6c(&sp20, &screen);
    func_02009e64(&sp20, 3);
    screen.func_02009e6c_inline();
    screen.mUnk_00 = 4;
    screen.mUnk_04 = 2;
    screen.mUnk_08 = 0x1e;
    screen.mUnk_0c = 0;
    screen.mUnk_10 = 1;
    func_02009e6c(&sp20, &screen);
    func_020094f8(2, 0);
    func_020094f8(3, 1);
    func_020094f8(1, 2);
    func_020094f8(0, 3);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x600;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    func_02009e64(&sp20, 7);
    screen.mUnk_00 = 0;
    screen.func_02009e6c_inline();
    screen.mUnk_00 = 2;
    screen.mUnk_04 = 2;
    screen.mUnk_08 = 3;
    screen.mUnk_0c = 1;
    screen.mUnk_10 = 0;
    func_02009e6c(&sp20, &screen);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x800;
    *(volatile s32 *) 0x400101c = 0;
    OS_WaitVBlankIntr();
    func_02009db0(((s32 *) &data_020aa7a0));
    func_02009e60((u8 *) &sp20);
}

struct Unkov022_020d03e8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void CBossProduceScene::func_v10() {
    CBossProduceScene *a0 = this;
    struct Unkov022_020d03e8Z sp20;
    struct Unkov022_020d03e8Z sp10;

    a0->mUnk_10 = 0;
    a0->mUnk_20 = data_020bd32c.func_0205c418(0);
    a0->mUnk_24 = data_020bd32c.func_0205c418(1);
    func_0201620c((struct Unk020161dc_5 *) &a0->mUnk_28, 1, 0);
    if (a0->mUnk_20 >= 0) {
        data_020b617c.func_02021d7c();
        data_020b617c.func_02021d6c(0x150);
        data_020b617c.func_02021d6c(0x151);
        func_02018354((struct Unk02018354Y_2 *) &a0->mUnk_28, 0, a0->mUnk_20 + 0x1395, 0, 0, 0, 0, 0);
        func_02018354((struct Unk02018354Y_2 *) &a0->mUnk_28, 1, 0x1365, 0, 0, 0, 1, 0);
        a0->mUnk_14 = -0xc0;
        a0->mUnk_18 = 0;
        sp20.mUnk_04 = 0;
        sp20.mUnk_08 = 0;
        sp20.mUnk_00 = 0x1000;
        sp20.mUnk_0c = 0x1000;
        G2x_SetBGyAffine_((vu16 *) 0x4000020, (const s32 *) &sp20, 0x80, 0xa0, 0, a0->mUnk_14);
        G2x_SetBGyAffine_((vu16 *) 0x4000030, (const s32 *) &sp20, 0x80, 0xa0, 0, 0x40);
        func_020225a0((struct Unk02022414 *) &data_020b61b0, 0);
        func_020225a0((struct Unk02022414 *) &data_020b61b0, 1);
        func_020224f0(&data_020b61b0, 0, 0x1e, 1);
        func_020224f0(&data_020b61b0, 1, 0x1e, 1);
        data_020b617c.func_0202208c(0x75);
        return;
    }
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0xc00;
    func_02018354((struct Unk02018354Y_2 *) &a0->mUnk_28, 0, 0x13af, 0, 0, 0, 0, 0);
    func_02018354((struct Unk02018354Y_2 *) &a0->mUnk_28, 1, 0x1365, 0, 0, 0, 1, 0);
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    sp10.mUnk_00 = a0->mUnk_1c = 0x2000;
    sp10.mUnk_04 = 0;
    sp10.mUnk_08 = 0;
    sp10.mUnk_0c = a0->mUnk_1c;
    G2x_SetBGyAffine_((vu16 *) 0x4000020, (const s32 *) &sp10, 0x80, 0x60, 0, 0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0xc00;
    func_020225a0((struct Unk02022414 *) &data_020b61b0, 0);
    func_020225a0((struct Unk02022414 *) &data_020b61b0, 1);
    func_020224f0(&data_020b61b0, 0, 1, 1);
    func_020224f0(&data_020b61b0, 1, 1, 1);
}

void CBossProduceScene::func_v12() {
    func_02017d5c((struct Unk02017d5cU_2 *) &mUnk_28);
}

s32 CBossProduceScene::func_v2() {
    UnkStruct_020b617c *v1 = &data_020b617c;

    mUnk_28.func_02017f4c(0x1000);
    if (mUnk_20 >= 0) {
        switch (mUnk_10) {
            case 0: {
                mUnk_14 += 8;
                s32 a[4];
                a[0] = 0x1000;
                a[1] = 0;
                a[2] = 0;
                a[3] = 0x1000;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, a, 0x80, 0xa0, 0, mUnk_14);
                if (mUnk_14 == 0x40) {
                    mUnk_10 = 1;
                    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 0xa, 6, 0x19);
                    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0xe00;
                    data_020b61b0.func_020225d8(0);
                    data_020b61b0.func_020225d8(1);
                    data_020b61b0.func_020224f0(0, 0x1e, 2);
                    data_020b61b0.func_020224f0(1, 0x1e, 2);
                    mUnk_18 = 0;
                }
                break;
            }
            case 1: {
                mUnk_18++;
                s32 b = 0x1000 - mUnk_18 * 0x66;
                s32 a[4];
                a[0] = b;
                a[1] = 0;
                a[2] = 0;
                a[3] = b;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, a, 0x80, 0xa0, 0, mUnk_14);
                if (mUnk_18 == 0x14) {
                    v1->func_0202208c(0x76);
                }
                if (mUnk_18 == 0x1e) {
                    mUnk_10 = 2;
                    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0xa00;
                    mUnk_18 = 0;
                }
                break;
            }
            case 2: {
                struct Unkov022_020d0b60 a = {243, 154, 244, 160, 6,   245, 157, 445, 380, 381, 376, 250, 132,
                                              486, 169, 150, 146, 145, 144, 249, 485, 251, 487, 493, -1};
                if (++mUnk_18 == 0x3c) {
                    mUnk_10 = 3;
                    mUnk_18 = 0;
                    v1->func_020220cc(a.mUnk_00[mUnk_20], 0x40);
                }
                break;
            }
            case 3:
                if (++mUnk_18 == 0x1e) {
                    mUnk_10 = 4;
                    mUnk_18 = 0;
                    data_020b61b0.func_02022538(0, 0x1e, 1);
                    data_020b61b0.func_02022538(1, 0x1e, 1);
                }
                break;
            case 4: {
                mUnk_18++;
                s32 b = 0x1000 - mUnk_18 * 0x66;
                s32 a[4];
                a[0] = b;
                a[1] = 0;
                a[2] = 0;
                a[3] = b;
                G2x_SetBGyAffine_(&reg_G2_BG3PA, a, 0x80, 0xa0, 0, 0x40);
                if (mUnk_18 == 0x1e) {
                    mUnk_10 = 5;
                }
                break;
            }
            case 5:
                if (v1->func_020220fc() == 0) {
                    return 2;
                }
                break;
        }
    } else {
        switch (mUnk_10) {
            case 0: {
                mUnk_18++;
                mUnk_1c -= 0x199;
                s32 a[4];
                a[0] = mUnk_1c;
                a[1] = 0;
                a[2] = 0;
                a[3] = mUnk_1c;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, a, 0x80, 0x60, 0, 0);
                if (mUnk_18 == 10) {
                    mUnk_10 = 1;
                }
                break;
            }
            case 1: {
                mUnk_18++;
                mUnk_1c -= 0x28;
                s32 a[4];
                a[0] = mUnk_1c;
                a[1] = 0;
                a[2] = 0;
                a[3] = mUnk_1c;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, a, 0x80, 0x60, 0, 0);
                if (mUnk_18 == 20) {
                    mUnk_10 = 2;
                }
                break;
            }
            case 2: {
                mUnk_18++;
                mUnk_1c -= 0xcc;
                s32 a[4];
                a[0] = mUnk_1c;
                a[1] = 0;
                a[2] = 0;
                a[3] = mUnk_1c;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, a, 0x80, 0x60, 0, 0);
                if (mUnk_18 == 30) {
                    data_020b61b0.func_02022538(0, 5, 1);
                    data_020b61b0.func_02022538(1, 5, 1);
                }
                if (mUnk_18 == 35) {
                    if (mUnk_24 < 0) {
                        return 2;
                    }
                    data_020bd32c.func_0205c4b0(0, (s16) mUnk_24);
                    return 0x29;
                }
                break;
            }
        }
    }
    return -2;
}

void CBossProduceScene::func_v3() {
    func_020182e8((u8 *) &mUnk_28);
}

void CBossProduceScene::func_v5() {}

void CBossProduceScene::func_v7(s32 a1) {
    func_02018320((struct Unk02018320_2 *) &mUnk_28);
}
