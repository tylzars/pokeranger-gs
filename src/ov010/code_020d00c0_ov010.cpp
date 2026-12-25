#include "ov010/code_020d00c0_ov010.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_0205c000.h"
#include "main/code_0201ab68.h"
#include "main/code_0205b768.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "code_020744a4.h"
#include "main/code_02009000.h"
#include "main/code_0203f000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"

CMapScene::CMapScene() {
    data_020b617c.func_02021d7c();

    s32 v1 = func_0205c418(&data_020bd32c, 0);
    mUnk_2458 = v1;
    if (v1 != 0) {
        mUnk_2458 = 1;
        func_020601d4((s32 *) &mUnk_2460, &mUnk_14);
    }
}

u8 data_ov010_020d1ab8[16] = "InitGraphics";
u8 data_ov010_020d1cf8[40] = {0x4d, 0x61, 0x70, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0, 0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

CMapScene::~CMapScene() {}

void CMapScene::func_v9() {
    s32 v1;
    u8 b32[32];
    struct Unk02009e6c b4;

    v1 = data_020aa2d4->mUnk_08;
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov010_020d1cf8, 0x48, data_ov010_020d1ab8);
    func_02009aa0((s32 *) (&data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(3);
    func_02073708(0x10);
    GX_SetBankForLCDC(8);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    func_02009e34((struct Unk02009e34 *) b32);
    func_02009e64((struct Unk02009e34 *) b32, 0);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 3;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_02009e64((struct Unk02009e34 *) b32, 1);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_02009e64((struct Unk02009e34 *) b32, 2);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 3;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_02009e64((struct Unk02009e34 *) b32, 3);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 4;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1d00;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    if (mUnk_2458 == 0) {
        GXS_SetGraphicsMode(0);
        GX_SetBankForSubBG(0x80);
        func_02073f6c(0x100);
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
        func_02009e64((struct Unk02009e34 *) b32, 4);
        b4.func_02009e6c_inline();
        b4.mUnk_00 = 2;
        b4.mUnk_04 = 2;
        b4.mUnk_08 = 0;
        b4.mUnk_0c = 1;
        b4.mUnk_10 = 0;
        func_02009e6c((struct Unk02009e34 *) b32, &b4);
        func_02009e64((struct Unk02009e34 *) b32, 6);
        b4.func_02009e6c_inline();
        b4.mUnk_00 = 2;
        b4.mUnk_04 = 3;
        b4.mUnk_08 = 1;
        b4.mUnk_0c = 1;
        b4.mUnk_10 = 0;
        func_02009e6c((struct Unk02009e34 *) b32, &b4);
        func_02009e64((struct Unk02009e34 *) b32, 7);
        b4.func_02009e6c_inline();
        b4.mUnk_00 = 2;
        b4.mUnk_04 = 2;
        b4.mUnk_08 = 3;
        b4.mUnk_0c = 1;
        b4.mUnk_10 = 0;
        func_02009e6c((struct Unk02009e34 *) b32, &b4);
        func_020094f8(4, 0);
        func_020094f8(5, 1);
        func_020094f8(6, 2);
        func_020094f8(7, 3);
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1800;
    } else {
        func_020601dc((u8 *) &mUnk_2460);
    }
    OS_WaitVBlankIntr();
    func_02009db0((s32 *) (&data_020aa7a0));
    func_02002960((struct Unk02002960Z *) data_020aa2d4, v1, data_ov010_020d1cf8, 0xe8, data_ov010_020d1ab8);
    func_02009e60(b32);
}

s32 data_ov010_020d1b08[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x56, 0xb3, 0x53, 0xae, 0x5a, 0xaf, 0x60, 0x9d, 0x57, 0x9d,
    0x57, 0x96, 0x6e, 0xa3, 0x6b, 0xab, 0x6b, 0xab, 0,    0,    0x76, 0x9b, 0x76, 0x95, 0x6d, 0x95, 0x61, 0x93,
    0x6d, 0x8f, 0x78, 0x8b, 0x82, 0x8b, 0x8b, 0x8b, 0x92, 0x7e, 0x90, 0x79, 0x9f, 0x79, 0x93, 0x84, 0xa8, 0x7c,
    0xa3, 0x87, 0xac, 0x92, 0xac, 0x92, 0x99, 0x48, 0x99, 0x3f, 0x90, 0x44, 0x92, 0x30, 0x7b, 0x37, 0x80, 0x49,
    0x7d, 0x42, 0x7d, 0x42, 0xbe, 0xa9, 0x46, 0x62, 0x47, 0x44, 0x1e, 0x92, 0x1e, 0x92, 0x5f, 0xaa, 0xce, 0x3f,
    0xce, 0x3f, 0x83, 0x66, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void CMapScene::func_v10() {
    mUnk_10 = 0;
    mUnk_23b0 = -1;
    mUnk_23b4 = -1;
    UnkStruct_020aa770 *v1 = &data_020aa770;
    v1->func_0200910c(0x10000e7);
    v1->func_0200910c(0x100010a);
    mUnk_14.func_0201620c(1, 0);
    mUnk_14.func_02018354(0, 0x137a, 0x2220, 0x2c00, 0, 1, 0);
    mUnk_14.func_02016dfc(0, 0, 2);
    mUnk_14.func_02016dfc(0, 1, 2);
    mUnk_14.func_02016dfc(0, 2, 2);
    mUnk_14.func_02016dfc(0, 3, 2);
    mUnk_14.func_02016dfc(0, 4, 2);
    mUnk_14.func_02016dfc(0, 5, 2);
    mUnk_14.func_02016dfc(0, 6, 2);
    mUnk_14.func_02016dfc(0, 7, 2);
    mUnk_14.func_02016dfc(0, 8, 2);
    mUnk_14.func_02016dfc(0, 9, 2);
    mUnk_14.func_02016dfc(0, 10, 2);
    mUnk_14.func_02016dfc(0, 14, 2);
    mUnk_23b8 = data_020bd32c.func_0205c3a4(1);
    mUnk_23bc = data_020bd32c.func_0205c3a4(2);
    mUnk_23c0 = data_020bd32c.func_0205c3a4(3);
    mUnk_23c4 = data_020bd32c.func_0205c3a4(4);
    for (s32 v2 = 0; v2 < 35; v2++) {
        mUnk_23c8[v2] = data_020bd32c.func_0205c3a4_inline()->mUnk_1830[v2];
    }
    if (mUnk_23b8 == 1) {
        mUnk_14.func_02016900(0, 0);
        mUnk_14.func_02016c84(0, 0, 12);
    }
    if (mUnk_23c8[3] == 0) {
        mUnk_14.func_02016900(0, 1);
        mUnk_14.func_02016900(0, 2);
    }
    if (mUnk_23c8[15] == 0) {
        mUnk_14.func_02016900(0, 3);
    }
    if (mUnk_23c8[22] == 0) {
        mUnk_14.func_02016900(0, 4);
    }
    if (mUnk_23c8[23] == 0) {
        mUnk_14.func_02016900(0, 5);
    }
    if (mUnk_23c8[30] == 0) {
        mUnk_14.func_02016900(0, 6);
    }
    if (mUnk_23bc == 1) {
        mUnk_14.func_02016900(0, 7);
    }
    if (mUnk_23c8[32] == 0) {
        mUnk_14.func_02016900(0, 8);
    }
    if (mUnk_23c0 != 0) {
        mUnk_14.func_02016900(0, 9);
    }
    if (mUnk_23c4 != 0) {
        mUnk_14.func_02016900(0, 10);
    }
    if (mUnk_2458 != 0) {
        mUnk_14.func_02016900(0, 11);
    }
    mUnk_14.func_02016d6c(0, 0, 0);
    mUnk_14.func_02016d6c(0, 1, 0);
    mUnk_14.func_02016d6c(0, 2, 0);
    mUnk_14.func_02016d6c(0, 3, 0);
    mUnk_14.func_02016d6c(0, 4, 0);
    mUnk_14.func_02016d6c(0, 5, 0);
    mUnk_14.func_02016d6c(0, 6, 0);
    mUnk_14.func_02016d6c(0, 7, 0);
    mUnk_14.func_02016d6c(0, 8, 0);
    mUnk_14.func_02016d6c(0, 9, 0);
    u16 v3 = data_020bd32c.func_0205c3a4_inline()->mUnk_2c;
    s32 v4 = data_020b7954.func_0203f478(v3)->mUnk_1c;
    if (data_ov010_020d1b08[v4 * 2] != 0) {
        mUnk_14.func_0201734c(0, 10, data_ov010_020d1b08[v4 * 2] - 8, data_ov010_020d1b08[v4 * 2 + 1] - 16);
        mUnk_14.func_02016d6c(0, 10, 1);
        if (data_020bd32c.func_0205c3a4_inline2() == 1) {
            mUnk_14.func_02016c84(0, 10, 1);
        }
    } else {
        mUnk_14.func_02016d6c(0, 10, 0);
    }
    s32 v5 = data_020b7954.func_0203f478(v3)->mUnk_1a;
    mUnk_14.func_02016704(0, 12, 0, 0x1000115, -1, -1);
    mUnk_14.func_02016704(0, 13, 1, 0x1000115, -1, -1);
    if (mUnk_2458 == 0) {
        mUnk_14.func_02016750(0, 12, v1->func_0200918c(0x100010a, v5), 52, 6, 7, 1, 0);
        mUnk_14.func_02016750(0, 13, v1->func_0200918c(0x100010a, v4 + 13), 52, 6, 1, 1, 0);
    }
    if (mUnk_2458 == 0) {
        mUnk_14.func_02018354(1, 0x135d, 0, 0, 0, 1, 0);
        mUnk_245c = 1;
    } else {
        data_020bd444.func_0205f40c();
        if (data_020bd32c.func_0205c3a4(37) == 1) {
            data_020bd444.func_0205f41c(0x9b6);
        } else {
            data_020bd444.func_0205f41c(0x9b5);
        }
        v1->func_0200910c(0x10000e4);
        v1->func_0200910c(0x100010c);
        v1->func_0200910c(0x1000106);
        v1->func_0200910c(0x1000108);
        v1->func_0200910c(0x1000109);
        v1->func_0200910c(0x100003d);
        mUnk_2460.func_0206038c();
        s32 v11 = data_020bd32c.func_0205c418(5);
        mUnk_2460.func_02060640();
        mUnk_2460.func_02060750(v11);
        mUnk_2460.func_0206084c();
        s32 v13;
        s32 v14;
        s32 v12 = data_020bd444.func_0202272c();
        v13 = 0;
        for (v14 = 0; v14 < v12; v14++) {
            if (v11 == data_020bd444.func_0205f450(v14)->mUnk_02) {
                v13 = v14;
                break;
            }
        }
        u64 v15 = data_020bd444.func_0205f450(v13)->mUnk_08;
        mUnk_245c = 0;
        if (v15 & 0x7fff) {
            if (mUnk_23b8 == 1) {
                if (v15 & 0x7ff8) {
                    mUnk_14.func_02016d6c(0, 0, 1);
                    mUnk_245c++;
                }
            } else {
                mUnk_14.func_02016d6c(0, 0, 1);
                mUnk_245c++;
            }
        }
        if ((v15 & 0x3f8000) && mUnk_23c8[15] != 0) {
            mUnk_14.func_02016d6c(0, 1, 1);
            mUnk_245c++;
        }
        if ((v15 & 0x400000) && mUnk_23c8[22] != 0) {
            mUnk_14.func_02016d6c(0, 2, 1);
            mUnk_245c++;
        }
        if ((v15 & 0x3f800000) && mUnk_23c8[23] != 0) {
            mUnk_14.func_02016d6c(0, 3, 1);
            mUnk_245c++;
        }
        if ((v15 & 0x40000000) && mUnk_23c8[30] != 0) {
            mUnk_14.func_02016d6c(0, 4, 1);
            mUnk_245c++;
        }
        if ((v15 & 0x80000000) && mUnk_23c8[31] != 0) {
            mUnk_14.func_02016d6c(0, 5, 1);
            mUnk_245c++;
        }
        if (((v15 >> 32) & 1) && mUnk_23c8[32] != 0) {
            mUnk_14.func_02016d6c(0, 6, 1);
            mUnk_245c++;
        }
        if (((v15 >> 32) & 2) && mUnk_23c8[33] != 0) {
            mUnk_14.func_02016d6c(0, 7, 1);
            mUnk_245c++;
        }
        if (((v15 >> 32) & 4) && mUnk_23c8[34] != 0) {
            mUnk_14.func_02016d6c(0, 8, 1);
            mUnk_245c++;
        }
        if ((v15 >> 32) & 8) {
            mUnk_14.func_02016900(0, 11);
            mUnk_14.func_02016d6c(0, 9, 1);
            mUnk_245c++;
        }
        if (mUnk_245c == 0) {
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 2, 12, 26, 5);
        }
    }
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}
