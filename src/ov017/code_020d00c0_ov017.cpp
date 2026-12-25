#include "ov017/code_020d00c0_ov017.h"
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
#include "os_reset.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_0201ab68.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0205b768.h"
#include "main/code_0205d0e8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02019e94.h"
#include "main/code_0200148c.h"
#include "main/code_020218b4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_02022580.h"
#include "main/code_0205c43c.h"

u8 data_ov017_020d1e8c[16] = "InitGraphics";
u8 data_ov017_020d2554[44] = {0x50, 0x6c, 0x61, 0x79, 0x65, 0x72, 0x53, 0x74, 0x61, 0x74, 0x75, 0x73, 0x53, 0x63, 0x65,
                              0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0,    0,    0,    0,    0,    0,    0,    0,    0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

CPlayerStatusScene::CPlayerStatusScene() {
    data_020b617c.func_02021d7c();
}

CPlayerStatusScene::~CPlayerStatusScene() {}

void CPlayerStatusScene::func_v9() {
    s32 v1;
    struct Unk02009e34 b32;
    struct Unk02009e6c b4;

    v1 = data_020aa2d4->mUnk_08;
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov017_020d2554, 0x40, data_ov017_020d1e8c);
    func_02009aa0((s32 *) (&data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(3);
    func_02073708(0x10);
    GX_SetBankForLCDC(8);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e34(&b32);
    func_02009e64(&b32, 0);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 3;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 1);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 2);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 3);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 3;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64(&b32, 4);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 5);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 6);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 7);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 3;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    OS_WaitVBlankIntr();
    func_02009db0((s32 *) (&data_020aa7a0));
    func_02002960((struct Unk02002960Z *) data_020aa2d4, v1, data_ov017_020d2554, 0xd6, data_ov017_020d1e8c);
    func_02009e60((u8 *) &b32);
}

void CPlayerStatusScene::func_v10() {
    data_020bd444.func_0205f40c();
    if (data_020bd32c.func_0205c3a4(0x25) == 1) {
        data_020bd444.func_0205f41c(0x9b6);
    } else {
        data_020bd444.func_0205f41c(0x9b5);
    }
    UnkStruct_020aa770 *v1 = &data_020aa770;
    v1->func_0200910c(0x10000e6);
    v1->func_0200910c(0x100010c);
    v1->func_0200910c(0x100010b);
    mUnk_10 = 0;
    s32 v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_32;
    s32 v3 = data_020bd32c.func_0205c3a4(12);
    if (v2 >= 51) {
        v2 = 0;
    }
    if (v2 >= 1 && v2 <= 44) {
        mUnk_23c0 = 0;
        mUnk_23b8 = v3;
    } else {
        mUnk_23c0 = 1;
        mUnk_23b8 = 0;
    }
    mUnk_23b0 = v2;
    mUnk_23b4 = v2;
    mUnk_14.func_0201620c(1, 0);
    mUnk_14.func_02018354(0, 0x1372, 0x540, 0x400, 0, 1, 0);
    if (mUnk_23c0 == 1) {
        mUnk_14.func_02016d6c(0, 1, 0);
        mUnk_14.func_02016d6c(0, 0, 0);
    }
    mUnk_14.func_02016dfc(0, 1, 3);
    mUnk_14.func_02016dfc(0, 0, 3);
    mUnk_14.func_02016704(0, 2, 0, 0x1000115, -1, -1);
    if (data_020bd32c.func_0205c3a4_inline2() == 0) {
        mUnk_14.func_02016840(0, 2, 0, 16);
        mUnk_14.func_02016840(0, 2, 1, 0x17d);
    } else {
        mUnk_14.func_02016840(0, 2, 0, 15);
        mUnk_14.func_02016840(0, 2, 1, 0x17c);
    }
    mUnk_14.func_02016750(0, 2, v1->func_0200918c(0x10000e6, func_ov017_020d1df8(mUnk_23b0, mUnk_23b8)), 68, 2, 3, 1,
                          0);
    if (mUnk_23c0 == 0) {
        mUnk_14.func_02016704(0, 3, 1, 0x1000115, -1, -1);
        if (mUnk_23b0 > 1) {
            mUnk_14.func_02016750(0, 3, v1->func_0200918c(0x10000e6, 8), 48, 1, 1, 1, 0);
        } else {
            mUnk_14.func_02016d6c(0, 1, 0);
        }
        mUnk_14.func_02016704(0, 4, 2, 0x1000115, -1, -1);
        mUnk_14.func_02016d6c(0, 0, 0);
    }
    mUnk_14.func_02016704(0, 5, 0, 0x1000115, -1, -1);
    if (data_020bd32c.func_0205c3a4_inline2() == 0) {
        mUnk_14.func_02016840(0, 5, 0, 16);
        mUnk_14.func_02016840(0, 5, 1, 0x17d);
    } else {
        mUnk_14.func_02016840(0, 5, 0, 15);
        mUnk_14.func_02016840(0, 5, 1, 0x17c);
    }
    mUnk_14.func_02016750(0, 5, v1->func_0200918c(0x10000e6, func_ov017_020d1e34(mUnk_23b0, mUnk_23b8)), 0, 6, 11, 0,
                          0);
    mUnk_14.func_02018354(1, 0x1371, 0xe40, 0x2c00, 0, 1, 0);
    s32 v4 = data_020bd32c.func_0205c3a4_inline2();
    s32 v5 = data_020bd32c.func_0205c3a4_inline3();
    s32 v6 = data_020bd32c.func_0205c3a4_inline4();
    s32 v7 = data_020bd32c.func_0205d7a0();
    if (v6 > v7) {
        v6 = v7;
    }
    s32 v8 = data_020bd32c.func_0205d804();
    s32 v9 = data_020bd32c.func_0205c3a4_inline()->mUnk_3f;
    s32 v10 = data_020bd32c.func_0205c3a4_inline5();
    s32 v11 = data_020bd32c.func_0205d884();
    s32 v12 = data_020bd32c.func_0205d8c4();
    if (v5 >= 99) {
        v10 = 100;
        v11 = 100;
        v12 = 0;
    }
    s32 v13 = data_020bd32c.func_0205c3a4_inline()->mUnk_00_1;
    mUnk_14.func_02016900(1, v4 * 2);
    mUnk_14.func_02016900(1, v4 * 2 + 1);
    mUnk_14.func_02016900(1, v4 + 4);
    mUnk_14.func_02016d6c(1, 2, v13);
    mUnk_14.func_02016c84(1, 8, v5 / 10);
    mUnk_14.func_02016c84(1, 9, v5 % 10);
    mUnk_14.func_02016c84(1, 10, v6 / 100);
    mUnk_14.func_02016c84(1, 11, v6 / 10 % 10);
    mUnk_14.func_02016c84(1, 12, v6 % 10);
    mUnk_14.func_02016c84(1, 14, v7 / 100 + 11);
    mUnk_14.func_02016c84(1, 15, v7 / 10 % 10 + 11);
    mUnk_14.func_02016c84(1, 16, v7 % 10 + 11);
    s32 v14 = 0;
    s32 v15[2] = {8, 8};
    s32 v16 = v6 * 75 / v7 + 2;
    if (v16 == 2 && v6 > 0) {
        v16 = 3;
    }
    s32 v17;
    s32 v18 = 0;
    s32 v19 = v6 * 100 / v7;
    if (v19 <= 20) {
        v14 = 4;
    } else if (v19 <= 40) {
        v14 = 2;
    }
    while (v16 != 0) {
        if (v16 >= 8) {
            v17 = 8;
        } else {
            v17 = v16;
        }
        func_ov017_020d17c8(1, 3, v17, v14 + 24, 1, 2, v15[0] + v18, v15[1]);
        v16 -= v17;
        v18++;
    }
    for (; v18 < 10; v18++) {
        func_ov017_020d17c8(1, 3, 0, v14 + 24, 1, 2, v15[0] + v18, v15[1]);
    }
    mUnk_14.func_02016c84(1, 17, v8 / 100);
    mUnk_14.func_02016c84(1, 18, v8 / 10 % 10);
    mUnk_14.func_02016c84(1, 19, v8 % 10);
    for (s32 v20 = v9; v20 < 2; v20++) {
        mUnk_14.func_02016d6c(1, v20, 0);
    }
    mUnk_14.func_02016c84(1, 20, v12 / 10000 % 10);
    mUnk_14.func_02016c84(1, 21, v12 / 1000 % 10);
    mUnk_14.func_02016c84(1, 22, v12 / 100 % 10);
    mUnk_14.func_02016c84(1, 23, v12 / 10 % 10);
    mUnk_14.func_02016c84(1, 24, v12 % 10);
    v15[0] = 1;
    v15[1] = 21;
    s32 v21 = v10 * 132 / v11 + 3;
    if (v21 == 3 && v10 > 0) {
        v21 = 3;
    }
    s32 v22 = 0;
    while (v21 != 0) {
        s32 v23 = v21 >= 8 ? 8 : v21;
        func_ov017_020d17c8(1, 3, v23, 30, 1, 1, v15[0] + v22, v15[1]);
        v21 -= v23;
        v22++;
    }
    for (; v22 < 17; v22++) {
        func_ov017_020d17c8(1, 3, 0, 30, 1, 1, v15[0] + v22, v15[1]);
    }
    s32 v24 = data_020bd32c.func_0205c3a4(13);
    mUnk_14.func_02016d6c(1, 3, 0);
    mUnk_14.func_02016d6c(1, 4, 0);
    mUnk_14.func_02016d6c(1, 5, 0);
    mUnk_14.func_02016d6c(1, 6, 0);
    mUnk_14.func_02016d6c(1, 7, 0);
    s32 v25 = 0;
    for (s32 v26 = 0; v26 < 301; v26++) {
        if (data_020bd32c
                .func_0205d9b8(data_020bd37c.func_0205f25c(data_020bd444.func_0205f450(v26)->mUnk_02)->mUnk_2e)
                ->mUnk_00 == 6) {
            v25++;
        }
    }
    if (v25 == 301) {
        v24 |= 4;
    }
    if (v24 & 2) {
        mUnk_14.func_02016d6c(1, 3, 1);
    }
    if (v24 & 1) {
        mUnk_14.func_02016d6c(1, 4, 1);
    }
    if (v24 & 4) {
        mUnk_14.func_02016d6c(1, 5, 1);
    }
    if (v24 & 8) {
        mUnk_14.func_02016d6c(1, 6, 1);
    }
    mUnk_14.func_02016704(1, 25, 0, 0x1000115, -1, -1);
    mUnk_14.func_02016704(1, 26, 1, 0x1000115, -1, -1);
    mUnk_14.func_02016704(1, 27, 2, 0x1000115, -1, -1);
    mUnk_14.func_02016704(1, 28, 3, 0x1000115, -1, -1);
    mUnk_14.func_02016704(1, 29, 4, 0x1000115, -1, -1);
    mUnk_14.func_02016704(1, 30, 0, 0x1000115, -1, -1);
    mUnk_14.func_02016750(1, 25, data_020bd32c.func_0205c3a4_inline()->mUnk_04, 37, 2, 1, 1, 0);
    mUnk_14.func_02016750(1, 26, v1->func_0200918c(0x10000e6, 1), 2, 3, 3, 0, 0);
    mUnk_14.func_02016750(1, 27, v1->func_0200918c(0x10000e6, 3), 2, 0, 3, 0, 0);
    mUnk_14.func_02016750(1, 28, v1->func_0200918c(0x10000e6, 4), 2, 3, 3, 0, 0);
    mUnk_14.func_02016750(1, 29, v1->func_0200918c(0x10000e6, 5), 2, 4, 3, 0, 0);
    mUnk_14.func_02016750(1, 30, v1->func_0200918c(0x10000e6, 6), 2, 1, 3, 0, 0);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}

void CPlayerStatusScene::func_v12() {
    func_02017d5c((struct Unk02017d5cU_2 *) &mUnk_14);
    func_02009094(&data_020aa770);
    func_0205f410(&data_020bd444);
}

s32 func_ov017_020d14f0(CPlayerStatusScene *a0) {
    UnkStruct_020b617c *v1;
    s32 v2;
    s32 v3;
    UnkStruct_020aa0f4 *v4;
    s32 v5;

    v1 = &data_020b617c;
    if (a0->mUnk_10 == 0 && data_020b61b0.func_02022664(0) != 0) {
        a0->mUnk_14.func_02017f4c(0x1000);
        return -2;
    }
    a0->mUnk_14.func_02017f4c(0x1000);
    v2 = a0->mUnk_10;
    if (v2 == 0) {
        v3 = a0->mUnk_14.func_0201692c(1);
        switch (v3) {
            default:
                if (v3 == 6) {
                    v1->func_0202208c(0xe7);
                    a0->mUnk_14.func_02016c84(0, 6, 1);
                    data_020b61b0.func_02022538(0, 0x1e, 1);
                    data_020b61b0.func_02022538(1, 0x1e, 1);
                    a0->mUnk_10 = 5;
                    return -2;
                }
                break;
            case 1:
                if (a0->mUnk_23c0 == 0) {
                    a0->func_ov017_020d181c();
                    a0->mUnk_10 = 3;
                    return -2;
                }
                break;
            case 0:
                if (a0->mUnk_23c0 == 0) {
                    a0->func_ov017_020d1ab8();
                    a0->mUnk_10 = 4;
                    return -2;
                }
                break;
        }
        v4 = data_020aa0f4.func_0200148c();
        v5 = v4->mUnk_06;
        if ((u16) (v5 & 2) != 0) {
            v1->func_0202208c(0xe7);
            a0->mUnk_14.func_02016c84(0, 6, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            a0->mUnk_10 = 5;
            return -2;
        }
        if ((u16) (v5 & 0x20) != 0 && func_02016db0((struct Unk02016db0Y *) &a0->mUnk_14, 0, 1) != 0 &&
            a0->mUnk_23c0 == 0) {
            a0->func_ov017_020d181c();
            a0->mUnk_10 = 3;
            return -2;
        }
        if ((u16) (v4->mUnk_06 & 0x10) != 0 && func_02016db0((struct Unk02016db0Y *) &a0->mUnk_14, 0, 0) != 0 &&
            a0->mUnk_23c0 == 0) {
            a0->func_ov017_020d1ab8();
            a0->mUnk_10 = 4;
            return -2;
        }
    } else if (v2 == 3) {
        func_ov017_020d1898(a0);
    } else if (v2 == 4) {
        func_ov017_020d1b34(a0);
    } else if (v2 == 5 && data_020b61b0.func_02022664(0) == 0) {
        data_020bd32c.func_0205c4b0(0, 0);
        return 0x14;
    }
    return -2;
}

void CPlayerStatusScene::func_v3() {
    func_020182e8((u8 *) &mUnk_14);
}

void CPlayerStatusScene::func_v5() {}

void CPlayerStatusScene::func_v7(s32 a1) {
    func_02018320((struct Unk02018320_2 *) &mUnk_14);
}

void func_ov017_020d17c8(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    func_0201b470((struct Unk0201b470 *) (a0 + 0x239c), a1, a2, a3, a4, a5, a6, a7, a8);
    func_0201b5a8((struct Unk0201b5a8 *) (a0 + 0x239c));
}

void CPlayerStatusScene::func_ov017_020d181c() {
    s32 v1;

    data_020b617c.func_0202208c(0xf1);
    mUnk_14.func_02016c84(0, 1, 3);
    v1 = mUnk_14.func_02017408(0, 3);
    mUnk_14.func_0201734c(0, 3, v1, mUnk_14.func_020174a8(0, 3) + 1);
    mUnk_23bc = 1;
}

void func_ov017_020d1898(CPlayerStatusScene *a0) {
    struct Unk02009064 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_23bc == 1) {
        a0->mUnk_23bc = 0;
        return;
    }
    v1 = &data_020aa770;
    a0->mUnk_14.func_02016c84(0, 1, 2);
    v2 = a0->mUnk_14.func_02017408(0, 3);
    a0->mUnk_14.func_0201734c(0, 3, v2, a0->mUnk_14.func_020174a8(0, 3) - 1);
    v3 = a0->mUnk_23b0;
    if (v3 > 1) {
        a0->mUnk_23b0 = v3 - 1;
    }
    v4 = a0->mUnk_23b0;
    if (v4 == 0x11) {
        a0->mUnk_23b0 = v4 - 1;
    }
    a0->mUnk_14.func_02016878(0, 2, 0);
    a0->mUnk_14.func_02016878(0, 5, 0);
    a0->mUnk_14.func_02016750(
        0, 2,
        (const char *) func_0200918c(v1, (struct Unk02026704Y *) 0x10000e6, func_ov017_020d1df8(a0, a0->mUnk_23b0, -1)),
        0x44, 2, 3, 1, 0);
    a0->mUnk_14.func_02016750(
        0, 5,
        (const char *) func_0200918c(v1, (struct Unk02026704Y *) 0x10000e6, func_ov017_020d1e34(a0, a0->mUnk_23b0, -1)),
        0, 6, 0xb, 0, 0);
    if (a0->mUnk_23b0 == 1) {
        a0->mUnk_14.func_02016878(0, 3, 0);
        a0->mUnk_14.func_02016d6c(0, 1, 0);
    } else {
        a0->mUnk_14.func_02016750(0, 4, (const char *) func_0200918c(v1, (struct Unk02026704Y *) 0x10000e6, 7), 0x30, 1,
                                  1, 1, 0);
        a0->mUnk_14.func_02016d6c(0, 0, 1);
    }
    a0->mUnk_10 = 0;
}

void CPlayerStatusScene::func_ov017_020d1ab8() {
    s32 v1;

    data_020b617c.func_0202208c(0xf1);
    mUnk_14.func_02016c84(0, 0, 1);
    v1 = mUnk_14.func_02017408(0, 4);
    mUnk_14.func_0201734c(0, 4, v1, mUnk_14.func_020174a8(0, 4) + 1);
    mUnk_23bc = 1;
}

s32 data_ov017_020d1ef4[204] = {
    0,     0,     0,     0,     0xb,   0xc,   9,     0xa,   0xf,   0x10,  0xd,   0xe,   0x15,  0x16,  0x11,  0x12,
    0x1b,  0x1c,  0x17,  0x18,  0x23,  0x24,  0x1d,  0x1e,  0x2d,  0x2e,  0x25,  0x26,  0x33,  0x34,  0x2f,  0x30,
    0x39,  0x3a,  0x35,  0x36,  0x3f,  0x40,  0x3b,  0x3c,  0x45,  0x46,  0x41,  0x42,  0x4b,  0x4c,  0x47,  0x48,
    0x51,  0x52,  0x4d,  0x4e,  0x57,  0x58,  0x53,  0x54,  0x5d,  0x5e,  0x59,  0x5a,  0x63,  0x64,  0x5f,  0x60,
    0x6b,  0x6c,  0x65,  0x66,  0x6f,  0x70,  0x6d,  0x6e,  0x75,  0x76,  0x71,  0x72,  0x7d,  0x7e,  0x77,  0x78,
    0x83,  0x84,  0x7f,  0x80,  0x89,  0x8a,  0x85,  0x86,  0x8f,  0x90,  0x8b,  0x8c,  0x9b,  0x9c,  0x91,  0x92,
    0xa1,  0xa2,  0x9d,  0x9e,  0xa9,  0xaa,  0xa3,  0xa4,  0xb1,  0xb2,  0xab,  0xac,  0xb9,  0xba,  0xb3,  0xb4,
    0xbf,  0xc0,  0xbb,  0xbc,  0xc9,  0xca,  0xc1,  0xc2,  0xcf,  0xd0,  0xcb,  0xcc,  0xd5,  0xd6,  0xd1,  0xd2,
    0xdd,  0xde,  0xd7,  0xd8,  0xe5,  0xe6,  0xdf,  0xe0,  0xeb,  0xec,  0xe7,  0xe8,  0xf1,  0xf2,  0xed,  0xee,
    0xf7,  0xf8,  0xf3,  0xf4,  0xff,  0x100, 0xf9,  0xfa,  0x107, 0x108, 0x101, 0x102, 0x10d, 0x10e, 0x109, 0x10a,
    0x111, 0x112, 0x10f, 0x110, 0x117, 0x118, 0x113, 0x114, 0x121, 0x122, 0x119, 0x11a, 0x125, 0x126, 0x123, 0x124,
    0x12d, 0x12e, 0x127, 0x128, 0x12f, 0x130, 0x12f, 0x130, 0x131, 0x132, 0x131, 0x132, 0x133, 0x134, 0x133, 0x134,
    0x135, 0x136, 0x135, 0x136, 0x137, 0x138, 0x137, 0x138, 0x139, 0x13a, 0x139, 0x13a};
s32 data_ov017_020d2224[204] = {
    0,     0,     0,     0,     0xb,   0xc,   9,     0xa,   0xf,   0x10,  0xd,   0xe,   0x15,  0x16,  0x11,  0x12,
    0x1b,  0x1c,  0x17,  0x18,  0x23,  0x24,  0x1d,  0x1e,  0x2d,  0x2e,  0x25,  0x26,  0x33,  0x34,  0x2f,  0x30,
    0x39,  0x3a,  0x35,  0x36,  0x3f,  0x40,  0x3b,  0x3c,  0x45,  0x46,  0x41,  0x42,  0x4b,  0x4c,  0x47,  0x48,
    0x51,  0x52,  0x4d,  0x4e,  0x57,  0x58,  0x53,  0x54,  0x5d,  0x5e,  0x59,  0x5a,  0x63,  0x64,  0x5f,  0x60,
    0x6b,  0x6c,  0x65,  0x66,  0x6f,  0x70,  0x6d,  0x6e,  0x75,  0x76,  0x71,  0x72,  0x7d,  0x7e,  0x77,  0x78,
    0x83,  0x84,  0x7f,  0x80,  0x89,  0x8a,  0x85,  0x86,  0x8f,  0x90,  0x8b,  0x8c,  0x9b,  0x9c,  0x91,  0x92,
    0xa1,  0xa2,  0x9d,  0x9e,  0xa9,  0xaa,  0xa3,  0xa4,  0xb1,  0xb2,  0xab,  0xac,  0xb9,  0xba,  0xb3,  0xb4,
    0xbf,  0xc0,  0xbb,  0xbc,  0xc9,  0xca,  0xc1,  0xc2,  0xcf,  0xd0,  0xcb,  0xcc,  0xd5,  0xd6,  0xd1,  0xd2,
    0xdd,  0xde,  0xd7,  0xd8,  0xe5,  0xe6,  0xdf,  0xe0,  0xeb,  0xec,  0xe7,  0xe8,  0xf1,  0xf2,  0xed,  0xee,
    0xf7,  0xf8,  0xf3,  0xf4,  0xff,  0x100, 0xf9,  0xfa,  0x107, 0x108, 0x101, 0x102, 0x10d, 0x10e, 0x109, 0x10a,
    0x111, 0x112, 0x10f, 0x110, 0x117, 0x118, 0x113, 0x114, 0x121, 0x122, 0x119, 0x11a, 0x125, 0x126, 0x123, 0x124,
    0x12d, 0x12e, 0x127, 0x128, 0x12f, 0x130, 0x12f, 0x130, 0x131, 0x132, 0x131, 0x132, 0x133, 0x134, 0x133, 0x134,
    0x135, 0x136, 0x135, 0x136, 0x137, 0x138, 0x137, 0x138, 0x139, 0x13a, 0x139, 0x13a};

void func_ov017_020d1b34(CPlayerStatusScene *a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a0->mUnk_23bc == 1) {
        a0->mUnk_23bc = 0;
        return;
    }
    v1 = &data_020aa770;
    a0->mUnk_14.func_02016c84(0, 0, 0);
    v2 = a0->mUnk_14.func_02017408(0, 4);
    a0->mUnk_14.func_0201734c(0, 4, v2, a0->mUnk_14.func_020174a8(0, 4) - 1);
    v3 = a0->mUnk_23b0;
    if (v3 < a0->mUnk_23b4) {
        a0->mUnk_23b0 = v3 + 1;
    }
    v4 = a0->mUnk_23b0;
    if (v4 == 0x11) {
        a0->mUnk_23b0 = v4 + 1;
    }
    a0->mUnk_14.func_02016878(0, 2, 0);
    a0->mUnk_14.func_02016878(0, 5, 0);
    v5 = a0->mUnk_23b0;
    if (v5 == a0->mUnk_23b4) {
        a0->mUnk_14.func_02016750(0, 2, v1->func_0200918c(0x10000e6, func_ov017_020d1df8(a0, v5, a0->mUnk_23b8)), 0x44,
                                  2, 3, 1, 0);
        a0->mUnk_14.func_02016750(
            0, 5, v1->func_0200918c(0x10000e6, func_ov017_020d1e34(a0, a0->mUnk_23b0, a0->mUnk_23b8)), 0, 6, 0xb, 0, 0);
        a0->mUnk_14.func_02016878(0, 4, 0);
        a0->mUnk_14.func_02016d6c(0, 0, 0);
    } else {
        a0->mUnk_14.func_02016750(0, 2, v1->func_0200918c(0x10000e6, func_ov017_020d1df8(a0, v5, -1)), 0x44, 2, 3, 1,
                                  0);
        a0->mUnk_14.func_02016750(0, 5, v1->func_0200918c(0x10000e6, func_ov017_020d1e34(a0, a0->mUnk_23b0, -1)), 0, 6,
                                  0xb, 0, 0);
        a0->mUnk_14.func_02016750(0, 3, v1->func_0200918c(0x10000e6, 8), 0x30, 1, 1, 1, 0);
        a0->mUnk_14.func_02016d6c(0, 1, 1);
    }
    a0->mUnk_10 = 0;
}

s32 func_ov017_020d1df8(CPlayerStatusScene *a0, s32 a1, s32 a2) {
    if (a2 < 0 || a2 == 9) {
        return data_ov017_020d2224[a1 << 2];
    }
    return data_ov017_020d2224[(a1 << 2) + 2] + (a2 << 1);
}

s32 func_ov017_020d1e34(CPlayerStatusScene *a0, s32 a1, s32 a2) {
    if (a2 < 0 || a2 == 9) {
        return data_ov017_020d1ef4[(a1 << 2) + 1];
    }
    return data_ov017_020d1ef4[(a1 << 2) + 3] + (a2 << 1);
}
