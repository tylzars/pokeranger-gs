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
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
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
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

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

void CDownloadMissionRestartScene::LoadResource() {
    u32 v1;

    mUnk_10 = 0;
    v1 = (*(struct Unkov032_020d0378W *) &data_020bd32c)
             .mUnk_00->mUnk_32[(*(struct Unkov032_020d0378W *) &data_020bd32c).mUnk_04]
             .mUnk_00;
    if (v1 >= 0x2d && v1 <= 0x32) {
        mUnk_14 = v1 - 0x2d;
    } else {
        mUnk_14 = -1;
        return;
    }
    func_0205f364(((u8 *) &data_020bd3f4), mUnk_14 + 0x2d);
    mUnk_10 = 0;
    data_020b4da4.func_0201c65c(1, 0, 1);
    data_020aa770.func_0200910c(0x100010e);
    data_020aa770.func_0200910c(0x10000eb);
    data_020aa770.func_0200910c(0x10000e8);
    data_020aa770.func_0200910c(0x10000f9);
    data_020b617c.func_02021c8c();
    data_020aa7a0.func_02009db0();
    func_0200a894((struct Unk0200a910 *) &mUnk_18);
    mUnk_18.mUnk_00 = 4;
    mUnk_18.func_0200a8b8(&mUnk_18.mUnk_04, 0xb72, 0);
    mUnk_18.func_0200a8b8(&mUnk_18.mUnk_20, 0xb71, 0);
    mUnk_18.func_0200a8b8(&mUnk_18.mUnk_3c, 0xb73, 0);
    DC_StoreAll();
    mUnk_18.func_0200a910(0, 0, 0);
    mUnk_18.func_0200a988(0, 0, 0);
    mUnk_18.func_0200aa00(0, 0, 0);
    mUnk_18.func_0200a8e0();
    mUnk_18.func_0200a8f0();
    mUnk_18.func_0200a900();
}

void CDownloadMissionRestartScene::ReleaseResource() {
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

s32 CDownloadMissionRestartScene::func_v2() {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_14 < 0) {
        return 1;
    }
    v1 = ((u8 *) &data_020b4da4);
    ((UnkStruct_020b4da4 *) v1)->func_0201d5b4();
    v2 = mUnk_10;
    switch (v2) {
        case 0:
            func_02022a04((struct Unk020228b8 *) (func_020227d8()), mUnk_14 + 2);
            mUnk_10 = 1;
            break;
        case 1:
            v3 = func_02022b3c((struct Unk020228b8_2 *) (struct Unk020b6208_4 *) func_020227d8()) & 0xff;
            if (v3 != 0) {
                if ((v3 & 0x80) != 0) {
                    v4 = v3 & ~0x80;
                    switch (v4) {
                        case 0:
                        case 1:
                        case 2:
                        case 8:
                            mUnk_10 = 7;
                            break;
                        case 0xa:
                            mUnk_10 = 3;
                            break;
                        case 3:
                        case 9:
                        case 0xb:
                            mUnk_10 = 3;
                            break;
                    }
                } else {
                    mUnk_10 = 2;
                }
                func_02022b84((struct Unk020228b8 *) (struct Unk020b6208_4 *) func_020227d8());
            }
            break;
        case 2:
            data_020bd32c.func_0205e8b0();
            return 1;
        case 3:
            func_02022a6c((struct Unk020228b8 *) (func_020227d8()), mUnk_14 + 2);
            func_0201cccc((void *) v1, (struct Unk02026704Y *) 0x100010e, 0x3d, 0, 1, 0, 1, 1, 0);
            data_020b61b0.func_020224f0(0, 5, 0);
            data_020b61b0.func_020224f0(1, 5, 0);
            mUnk_10 = 4;
            break;
        case 4:
            if ((func_02022b3c((struct Unk020228b8_2 *) (struct Unk020b6208_4 *) func_020227d8()) & 0xff) != 0) {
                func_02022b84((struct Unk020228b8 *) (struct Unk020b6208_4 *) func_020227d8());
                mUnk_10 = 5;
            }
            break;
        case 5:
            if (((UnkStruct_020b4da4 *) v1)->func_0201ceac() == 0) {
                ((UnkStruct_020b4da4 *) v1)->func_0201cec8();
                mUnk_10 = 6;
            }
            break;
        case 6:
            mUnk_10 = 9;
            break;
        case 7:
            func_0201cccc(v1, (struct Unk02026704Y *) 0x10000e8, 0xd, 0, 1, 0, 1, 1, 0);
            data_020b61b0.func_020224f0(0, 5, 0);
            data_020b61b0.func_020224f0(1, 5, 0);
            mUnk_10 = 8;
            break;
        case 9:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538((s32) 1, (s32) 0x1e, (s32) 1);
            mUnk_10 = 0xa;
            break;
        case 0xa:
            if (data_020b61b0.func_02022664(0) == 0 && data_020b61b0.func_02022664(1) == 0) {
                return 0x25;
            }
            break;
    }
    return -2;
}

void CDownloadMissionRestartScene::func_v3() {
    if (mUnk_14 < 0) {
        return;
    }
    data_020b4da4.func_0201dd18();
}

void CDownloadMissionRestartScene::func_v7(s32 a1) {
    if (*(s32 *) ((u8 *) this + 0x14) < 0) {
        return;
    }
    ((UnkStruct_020b4da4 *) (((s32) &data_020b4da4)))->func_0201d6b4();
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

void CDownloadMissionRestartScene::InitGraphics() {
    u8 sp20[32];
    struct Unkov032_020d0840Z sp4;

    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(3);
    data_020aa7a0.func_02009de4(0x40);
    func_02073708(0x10);
    GX_SetBankForBG(0x20);
    GX_SetBankForSubBG(4);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1200;
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    data_020aa7a0.func_02009db0();
    func_020094f8(1, 1);
    func_020094f8(1, 1);
    func_02009e34((struct Unk02009e34 *) sp20);
    func_02009e64((struct Unk02009e34 *) sp20, 4);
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
    func_02009e6c((struct Unk02009e34 *) sp20, (struct Unk02009e6c *) &sp4);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x100;
    func_02009e60(sp20);
}
