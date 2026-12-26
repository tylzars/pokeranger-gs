#include "ov008/code_020d00c0_ov008.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "gx_inlines.h"
#include "ov008/code_020d0390.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "code_02076ecc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "ov008/code_020d0ef4.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "ov008/code_020d0f2c.h"
#include "main/code_0201cfa4.h"
#include "ov008/code_020d1644_ov008.h"
#include "main/code_0200148c.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02016d6c.h"
#include "ov008/code_020d00c0.h"
#include "ov008/code_020d25e8_ov008.h"
#include "ov008/code_020d28a4.h"
#include "main/code_02013b3c.h"
#include "main/code_0204ccf0.h"
#include "main/code_02041f14.h"
#include "main/code_0205d0e8.h"
#include "ov015/code_020d0c0c.h"
#include "ov008/code_020d34b0.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200ab40.h"
#include "ov008/code_020d3f9c_ov008.h"
#include "main/code_020218b4.h"

CBrowserScene::CBrowserScene() {
    data_020b617c.func_02021d7c();
    func_020601d4((s32 *) &mUnk_2b98, &mUnk_2c);
}

CBrowserScene::~CBrowserScene() {}

void CBrowserScene::InitGraphics() {
    struct Unk02009e34 b32;
    struct Unk02009e6c b4;

    data_020aa2d4->func_02002960(0, "BrowserScene.cpp", 0x48, __FUNCTION__);
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(8);
    GX_SetOBJVRamModeChar(0x10);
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
    func_020094f8(1, 0);
    func_020094f8(0, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    GX_SetVisiblePlane(0x17);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020601dc((u8 *) &mUnk_2b98);
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    func_02009e60((u8 *) &b32);
}

char data_ov008_020d4440[] = "%03d";

void CBrowserScene::LoadResource() {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    char v8[4];

    data_020bd444.func_0205f40c();
    if (data_020bd32c.func_0205c3a4(0x25) == 1) {
        data_020bd444.func_0205f41c(0x9b6);
    } else {
        data_020bd444.func_0205f41c(0x9b5);
    }
    data_020bd46c.func_0205f47c(0x9b7);
    mUnk_10 = -1;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_2b84 = data_020bd444.mUnk_00.func_0202272c();
    for (v2 = 0; v2 < mUnk_2b84; v2++) {
        mUnk_23b4[v2] = -1;
    }
    mUnk_2b88 = mUnk_2b84;
    mUnk_2b8c = 0;
    mUnk_2b90 = 0;
    v1 = &data_020aa770;
    mUnk_20 = 0;
    mUnk_24 = -1;
    mUnk_2bd8 = 0;
    v1->func_0200910c(0x1000105);
    v1->func_0200910c(0x10000e4);
    v1->func_0200910c(0x100010c);
    v1->func_0200910c(0x1000106);
    v1->func_0200910c(0x1000108);
    v1->func_0200910c(0x1000109);
    v1->func_0200910c(0x100003d);
    mUnk_2c.func_0201620c(1, 0);
    mUnk_2c.func_02018354(0, 0x1378, 0x2b00, 0x4000, 0, 1, 0);
    mUnk_2c.func_02016704(0, 29, 0, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 30, 1, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 13, 0, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 14, 1, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 15, 2, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 16, 3, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 17, 4, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 18, 5, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 19, 6, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 20, 7, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 21, 8, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 22, 9, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 23, 10, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 24, 11, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 25, 12, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 26, 13, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 27, 14, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 28, 15, 0x1000115, -1, -1);
    mUnk_2c.func_0201734c(0, 13, mUnk_2c.func_02017408(0, 13), mUnk_2c.func_020174a8(0, 13) + 1);
    mUnk_2c.func_0201734c(0, 14, mUnk_2c.func_02017408(0, 14), mUnk_2c.func_020174a8(0, 14) - 2);
    mUnk_2c.func_0201734c(0, 15, mUnk_2c.func_02017408(0, 15), mUnk_2c.func_020174a8(0, 15) - 2);
    mUnk_2c.func_0201734c(0, 16, mUnk_2c.func_02017408(0, 16), mUnk_2c.func_020174a8(0, 16) - 1);
    mUnk_2c.func_0201734c(0, 17, mUnk_2c.func_02017408(0, 17), mUnk_2c.func_020174a8(0, 17) - 2);
    mUnk_2c.func_0201734c(0, 18, mUnk_2c.func_02017408(0, 18), mUnk_2c.func_020174a8(0, 18) - 1);
    mUnk_2c.func_0201734c(0, 19, mUnk_2c.func_02017408(0, 19), mUnk_2c.func_020174a8(0, 19) - 2);
    mUnk_2c.func_0201734c(0, 20, mUnk_2c.func_02017408(0, 20), mUnk_2c.func_020174a8(0, 20) - 2);
    mUnk_2c.func_0201734c(0, 21, mUnk_2c.func_02017408(0, 21), mUnk_2c.func_020174a8(0, 21) - 2);
    mUnk_2c.func_0201734c(0, 22, mUnk_2c.func_02017408(0, 22), mUnk_2c.func_020174a8(0, 22) - 2);
    mUnk_2c.func_0201734c(0, 23, mUnk_2c.func_02017408(0, 23), mUnk_2c.func_020174a8(0, 23) - 2);
    mUnk_2c.func_0201734c(0, 24, mUnk_2c.func_02017408(0, 24), mUnk_2c.func_020174a8(0, 24) - 2);
    mUnk_2c.func_0201734c(0, 25, mUnk_2c.func_02017408(0, 25), mUnk_2c.func_020174a8(0, 25) - 2);
    mUnk_2c.func_0201734c(0, 26, mUnk_2c.func_02017408(0, 26), mUnk_2c.func_020174a8(0, 26) - 2);
    mUnk_2c.func_0201734c(0, 27, mUnk_2c.func_02017408(0, 27), mUnk_2c.func_020174a8(0, 27) - 2);
    mUnk_2c.func_0201734c(0, 28, mUnk_2c.func_02017408(0, 28), mUnk_2c.func_020174a8(0, 28) - 2);
    v3 = data_020bd32c.func_0205c418(0);
    v4 = data_020bd32c.func_0205c418(1);
    v5 = data_020bd32c.func_0205c418(2);
    v6 = data_020bd32c.func_0205c418(3);
    v7 = data_020bd32c.func_0205c418(4);
    if (v3 == 0) {
        mUnk_2b94 = 0;
    } else {
        mUnk_14 = v4;
        mUnk_18 = v5;
        mUnk_2b94 = v3 - 1;
    }
    func_ov008_020d28a4(mUnk_14);
    mUnk_2c.func_02017b80(7, mUnk_2b88, 256, 16, 40, 208, 112, 6, 7, 8, 9, 2);
    mUnk_2c.func_02017c30(2, 1, 0, 5, 4, 3);
    if (v3 == 0) {
        for (v2 = 0; v2 < 7; v2++) {
            func_ov008_020d260c(v2, v2);
        }
    } else {
        for (v2 = v6; v2 < 7; v2++) {
            func_ov008_020d260c(v2, v2);
        }
        mUnk_2c.func_02017d00(v6, v7);
        func_ov008_020d286c();
    }
    if (mUnk_14 == 0) {
        mUnk_2c.func_02016750(0, 14, v1->func_0200918c(0x1000105, 6), 40, 2, 5, 1, 0);
    } else {
        mUnk_2c.func_02016750(0, 14, v1->func_0200918c(0x1000105, 8), 40, 2, 5, 1, 0);
    }
    OS_SPrintf(v8, data_ov008_020d4440, mUnk_2b8c);
    mUnk_2c.func_02016750(0, 15, v8, 16, 2, 5, 1, 0);
    mUnk_2c.func_02016dfc(0, 10, 1);
    func_ov008_020d3024();
    func_ov008_020d30ac();
    data_020bd32c.func_0205c4b0(1, -1);
    mUnk_2b98.func_0206038c();
    mUnk_2b98.func_02060640();
    mUnk_2b98.func_02060750(mUnk_23b4[0]);
    mUnk_2b98.func_0206084c();
    func_ov008_020d3e74();
    mUnk_2c.func_02017c64(0);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}

void CBrowserScene::ReleaseResource() {
    data_020aa770.func_02009094();
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02017d5c();
    data_020bd444.func_0205f410();
    data_020bd46c.func_0205f470();
}

s32 CBrowserScene::func_v2() {
    UnkStruct_020b617c *a = &data_020b617c;
    s32 b;
    s32 c;
    s32 d;
    u16 e;

    if (mUnk_10 == -1) {
        if (data_020b61b0.func_02022664(0) != 0) {
            mUnk_2c.func_02017f4c(0x1000);
            if (mUnk_2b98.mUnk_34 == 0 && mUnk_1c == 0) {
                c = mUnk_23b4[mUnk_2c.func_02017cc0()];
                if (c != mUnk_2b98.mUnk_14) {
                    mUnk_2b98.func_02060750(c);
                    func_ov008_020d3e74();
                }
            } else if (mUnk_2b98.mUnk_34 == 1) {
                mUnk_2b98.func_0206084c();
            }
            return -2;
        }
        mUnk_10 = 0;
        mUnk_2c.func_02017c64(1);
    }
    mUnk_2c.func_02017f4c(0x1000);
    if (mUnk_2b98.mUnk_34 == 0 && mUnk_1c == 0) {
        c = mUnk_23b4[mUnk_2c.func_02017cc0()];
        if (c != mUnk_2b98.mUnk_14) {
            mUnk_2b98.func_02060750(c);
            func_ov008_020d3e74();
        }
    } else if (mUnk_2b98.mUnk_34 == 1) {
        mUnk_2b98.func_0206084c();
    }
    func_ov008_020d286c();
    if (mUnk_2bd8 == 1) {
        func_ov008_020d30ac();
        return -2;
    }
    if (mUnk_10 == 0) {
        switch (mUnk_1c) {
            case 0:
                b = func_ov008_020d1644();
                break;
            case 1:
                b = func_ov008_020d164c();
                break;
            case 2:
                b = func_ov008_020d1818();
                break;
            case 3:
                b = func_ov008_020d1a7c();
                break;
        }
    }
    if (mUnk_10 == 0 && b == 0) {
        if (func_ov008_020d3f9c() == 1) {
            return -2;
        }
        if (mUnk_2c.func_02017a6c(0) == 1) {
            return -2;
        }
        switch (mUnk_2c.func_0201692c(1)) {
            case 0:
                if (mUnk_1c != 0 || mUnk_14 != 0) {
                    mUnk_14 = 0;
                    mUnk_18 = 0;
                    a->func_0202208c(0xf1);
                    mUnk_1c = 0;
                    func_ov008_020d28a4(mUnk_14);
                    mUnk_2c.func_02017c1c(mUnk_2b88);
                    for (d = 0; d < 7; d++) {
                        func_ov008_020d260c(d, d);
                    }
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 1:
                if (mUnk_1c != 1) {
                    mUnk_14 = 1;
                    a->func_0202208c(0xf1);
                    mUnk_1c = 1;
                    mUnk_2b98.func_02060750(-1);
                    func_ov008_020d41c8();
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 2:
                if (mUnk_1c != 2) {
                    mUnk_14 = 2;
                    a->func_0202208c(0xf1);
                    mUnk_1c = 2;
                    mUnk_2b98.func_02060750(-1);
                    func_ov008_020d41c8();
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 3:
                if (mUnk_1c != 3) {
                    mUnk_14 = 3;
                    a->func_0202208c(0xf1);
                    mUnk_1c = 3;
                    mUnk_2b98.func_02060750(-1);
                    func_ov008_020d41c8();
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 5:
                a->func_0202208c(0xe7);
                mUnk_2c.func_02016c84(0, 5, 1);
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                mUnk_10 = 5;
                mUnk_2bd4 = 0x14;
                mUnk_2c.func_02017c64(0);
                return -2;
        }
        e = gChapterProgress.func_0200148c()->mUnk_06;
        if ((u16) (e & 2)) {
            a->func_0202208c(0xe7);
            mUnk_2c.func_02016c84(0, 5, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            mUnk_2bd4 = 0x14;
            mUnk_2c.func_02017c64(0);
            return -2;
        }
        if ((u16) (e & 0x200)) {
            a->func_0202208c(0xf1);
            if (mUnk_14 == 0) {
                mUnk_1c = mUnk_14 = 3;
            } else {
                mUnk_1c = mUnk_14 = mUnk_14 - 1;
            }
            if (mUnk_1c == 0) {
                mUnk_14 = 0;
                mUnk_18 = 0;
                func_ov008_020d28a4(mUnk_14);
                mUnk_2c.func_02017c1c(mUnk_2b88);
                for (d = 0; d < 7; d++) {
                    func_ov008_020d260c(d, d);
                }
            } else {
                mUnk_2b98.func_02060750(-1);
                func_ov008_020d41c8();
            }
            func_ov008_020d3024();
            return -2;
        }
        if ((u16) (e & 0x100)) {
            a->func_0202208c(0xf1);
            if (mUnk_14 == 3) {
                mUnk_1c = mUnk_14 = 0;
            } else {
                mUnk_1c = mUnk_14 = mUnk_14 + 1;
            }
            if (mUnk_1c == 0) {
                mUnk_14 = 0;
                mUnk_18 = 0;
                func_ov008_020d28a4(mUnk_14);
                mUnk_2c.func_02017c1c(mUnk_2b88);
                for (d = 0; d < 7; d++) {
                    func_ov008_020d260c(d, d);
                }
            } else {
                mUnk_2b98.func_02060750(-1);
                func_ov008_020d41c8();
            }
            func_ov008_020d3024();
            return -2;
        }
    }
    if (mUnk_10 == 5 && data_020b61b0.func_02022664(0) == 0) {
        if (mUnk_2bd4 == 0x14) {
            data_020bd32c.func_0205c4b0(0, 5);
        } else {
            data_020bd32c.func_0205c4b0(0, (s16) (mUnk_2b94 + 1));
            data_020bd32c.func_0205c4b0(1, (s16) mUnk_14);
            data_020bd32c.func_0205c4b0(2, (s16) mUnk_18);
            data_020bd32c.func_0205c4b0(3, (s16) mUnk_2c.func_02017d1c());
            data_020bd32c.func_0205c4b0(4, (s16) mUnk_2c.func_02017d3c());
            data_020bd32c.func_0205c4b0(5, (s16) mUnk_23b4[mUnk_2c.func_02017cc0()]);
        }
        return mUnk_2bd4;
    }
    return -2;
}

s32 CBrowserScene::func_ov008_020d1644() {
    return 0;
}

s32 CBrowserScene::func_ov008_020d164c() {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_28;
    v2 = &data_020b617c;
    if (v1 != 0) {
        v3 = v1 - 1;
        mUnk_28 = v3;
        if (v3 == 0) {
            mUnk_14 = 1;
            mUnk_18 = mUnk_20;
            mUnk_1c = 0;
            func_ov008_020d28a4(mUnk_14);
            mUnk_2c.func_02017c1c(mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                func_ov008_020d260c(v4, v4);
            }
            func_ov008_020d3024();
        }
        return 1;
    }
    if (mUnk_2c.func_02017a6c(0) == 1) {
        return 1;
    }
    if (mUnk_2c.func_0201692c(1) == 0xa) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v5 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v5, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (gChapterProgress.func_0200148c()->mUnk_06 & 1) != 0) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v6 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v6, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    return func_ov008_020d1d18() != 0;
}

s32 CBrowserScene::func_ov008_020d1818() {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_28;
    v2 = &data_020b617c;
    if (v1 != 0) {
        v3 = v1 - 1;
        mUnk_28 = v3;
        if (v3 == 0) {
            mUnk_14 = 2;
            mUnk_18 = mUnk_20;
            mUnk_1c = 0;
            func_ov008_020d28a4(mUnk_14);
            mUnk_2c.func_02017c1c(mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                func_ov008_020d260c(v4, v4);
            }
            func_ov008_020d3024();
        }
        return 1;
    }
    if (mUnk_2c.func_02017a6c(0) == 1) {
        return 1;
    }
    if (mUnk_2c.func_0201692c(1) == 0xa) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v5 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v5, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (gChapterProgress.func_0200148c()->mUnk_06 & 1) != 0) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v6 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v6, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if (func_ov008_020d1d18() != 0) {
        if (mUnk_24 != mUnk_20) {
            mUnk_2c.func_02016878(0, 0x10, 0);
            mUnk_2c.func_02016750(0, 0x10,
                                  (void *) ((void *) ((s32) data_020aa770.func_0200918c(0x1000106, mUnk_20 + 1))), 0x28,
                                  2, 1, 1, 0);
        }
        return 1;
    }
    return 0;
}

struct Unkov008_020d42f4B {
    /* 00 */ s32 mUnk_00[11];
};

struct Unkov008_020d1a7cZ {
    /* 00 */ struct Unkov008_020d42f4B mUnk_00;
};

s32 CBrowserScene::func_ov008_020d1a7c() {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov008_020d1a7cZ sp14 = {0, 1, 2, 3, 4, 5, 6, 7, 9, 10, 11};
    UnkStruct_020b617c *pS = &data_020b617c;

    v2 = mUnk_28;
    if (v2 != 0) {
        v3 = v2 - 1;
        mUnk_28 = v3;
        if (v3 == 0) {
            mUnk_14 = 3;
            mUnk_18 = sp14.mUnk_00.mUnk_00[mUnk_20];
            mUnk_1c = 0;
            func_ov008_020d28a4(mUnk_14);
            mUnk_2c.func_02017c1c(mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                func_ov008_020d260c(v4, v4);
            }
            func_ov008_020d3024();
        }
        return 1;
    }
    if (mUnk_2c.func_02017a6c(0) == 1) {
        return 1;
    }
    if (mUnk_2c.func_0201692c(1) == 0xa) {
        pS->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v5 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v5, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (gChapterProgress.func_0200148c()->mUnk_06 & 1) != 0) {
        pS->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v6 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v6, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if (func_ov008_020d1d18() != 0) {
        if (mUnk_24 != mUnk_20) {
            mUnk_2c.func_02016878(0, 0x10, 0);
            mUnk_2c.func_02016750(
                0, 0x10, (void *) ((s32) data_020aa770.func_0200918c(0x1000108, sp14.mUnk_00.mUnk_00[mUnk_20] + 1)),
                0x28, 2, 1, 1, 0);
        }
        return 1;
    }
    return 0;
}

s32 CBrowserScene::func_ov008_020d1d18() {
    s32 a[10] = {40, 72, 104, 136, 168, 40, 72, 104, 136, 168};
    s32 b[10] = {60, 60, 60, 60, 60, 92, 92, 92, 92, 92};
    UnkStruct_020b617c *t = &data_020b617c;
    s32 c[18] = {24, 56, 88, 120, 152, 184, 24, 56, 88, 120, 152, 184, 24, 56, 88, 120, 152, 184};
    s32 d[18] = {56, 56, 56, 56, 56, 56, 80, 80, 80, 80, 80, 80, 104, 104, 104, 104, 104, 104};
    mUnk_24 = mUnk_20;
    CTouchPanel *p = gGameData.func_02001d9c();
    if (p->mUnk_0c) {
        s32 e = p->mUnk_04;
        s32 f = p->mUnk_06;
        switch (mUnk_1c) {
            case 1:
                for (s32 i = 0; i < 9; i++) {
                    s32 g = a[i];
                    s32 h = b[i];
                    s32 j = g + 0x20;
                    s32 k = h + 0x20;
                    if (e > g && e < j && f > h && f < k) {
                        t->func_0202208c(0xf2);
                        mUnk_20 = i;
                        mUnk_2c.func_0201734c(0, 11, a[mUnk_20], b[mUnk_20]);
                        return 1;
                    }
                }
                break;
            case 2:
                for (s32 i = 0; i < 18; i++) {
                    s32 g = c[i];
                    s32 h = d[i];
                    s32 j = g + 0x20;
                    s32 k = h + 0x18;
                    if (e > g && e < j && f > h && f < k) {
                        t->func_0202208c(0xf2);
                        mUnk_20 = i;
                        mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                        return 1;
                    }
                }
                break;
            case 3:
                for (s32 i = 0; i < 11; i++) {
                    s32 g = c[i];
                    s32 h = d[i];
                    s32 j = g + 0x20;
                    s32 k = h + 0x18;
                    if (e > g && e < j && f > h && f < k) {
                        t->func_0202208c(0xf2);
                        mUnk_20 = i;
                        mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                        return 1;
                    }
                }
                break;
        }
    }
    UnkStruct_020aa0f4 *q = gChapterProgress.func_0200148c();
    switch (mUnk_1c) {
        case 1:
            if ((q->func_ov016_020d0b0c_inline(0x40) || q->func_ov016_020d0b0c_inline2(0x40)) && mUnk_20 > 4) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 5;
                mUnk_2c.func_0201734c(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x80) || q->func_ov016_020d0b0c_inline2(0x80)) && mUnk_20 < 5) {
                t->func_0202208c(0xf2);
                mUnk_20 += 5;
                if (mUnk_20 == 9) {
                    mUnk_20 = 8;
                }
                mUnk_2c.func_0201734c(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x10) || q->func_ov016_020d0b0c_inline2(0x10)) && mUnk_20 != 4 &&
                mUnk_20 != 8) {
                t->func_0202208c(0xf2);
                mUnk_20 += 1;
                mUnk_2c.func_0201734c(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x20) || q->func_ov016_020d0b0c_inline2(0x20)) && mUnk_20 != 0 &&
                mUnk_20 != 5) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 1;
                mUnk_2c.func_0201734c(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            break;
        case 2:
            if ((q->func_ov016_020d0b0c_inline(0x40) || q->func_ov016_020d0b0c_inline2(0x40)) && mUnk_20 > 5) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 6;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x80) || q->func_ov016_020d0b0c_inline2(0x80)) && mUnk_20 < 12) {
                t->func_0202208c(0xf2);
                mUnk_20 += 6;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x10) || q->func_ov016_020d0b0c_inline2(0x10)) && mUnk_20 != 5 &&
                mUnk_20 != 11 && mUnk_20 != 17) {
                t->func_0202208c(0xf2);
                mUnk_20 += 1;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x20) || q->func_ov016_020d0b0c_inline2(0x20)) && mUnk_20 != 0 &&
                mUnk_20 != 6 && mUnk_20 != 12) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 1;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            break;
        case 3:
            if ((q->func_ov016_020d0b0c_inline(0x40) || q->func_ov016_020d0b0c_inline2(0x40)) && mUnk_20 > 5) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 6;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x80) || q->func_ov016_020d0b0c_inline2(0x80)) && mUnk_20 < 6) {
                t->func_0202208c(0xf2);
                mUnk_20 += 6;
                if (mUnk_20 == 11) {
                    mUnk_20 = 10;
                }
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x10) || q->func_ov016_020d0b0c_inline2(0x10)) && mUnk_20 != 5 &&
                mUnk_20 != 11 && mUnk_20 != 17) {
                t->func_0202208c(0xf2);
                mUnk_20 += 1;
                if (mUnk_20 == 11) {
                    mUnk_20 = 5;
                }
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x20) || q->func_ov016_020d0b0c_inline2(0x20)) && mUnk_20 != 0 &&
                mUnk_20 != 6 && mUnk_20 != 12) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 1;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            break;
    }
    return 0;
}

void CBrowserScene::func_v3() {
    func_020182e8((u8 *) &mUnk_2c);
}

void CBrowserScene::func_v5() {}

void CBrowserScene::func_v7(s32 a1) {
    func_02018320((struct Unk02018320 *) &mUnk_2c);
}

struct Unkov008_020d260cZ {
    /* 0000 */ s32 pad_00[11];
    /* 002c */ u8 mUnk_2c[0x2388];
    /* 23b4 */ s32 mUnk_23b4[501];
    /* 2b88 */ s32 mUnk_2b88;
};

struct Unkov008_020d260cY {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

s32 CBrowserScene::func_ov008_020d260c(s32 a1, s32 a2) {
    struct Unkov008_020d260cZ *a0 = (struct Unkov008_020d260cZ *) this;
    void *v2;
    struct Unkov008_020d260cY *v7;
    s32 v4;
    s32 v1;
    s32 v5;
    s32 v6;
    u8 sp14[4];

    v1 = a0->mUnk_23b4[a2];
    v2 = &data_020aa770;
    func_020168ac((struct Unk02016750 *) a0->mUnk_2c, 0, 0x1d, 0, 0, a1 * 0x10, 0x40, 0x10);
    func_020168ac((struct Unk02016750 *) a0->mUnk_2c, 0, 0x1e, 0, 0, a1 * 0x10, 0x40, 0x10);
    ((UnkStruct_02016094 *) a0->mUnk_2c)->func_02016900(0, (a1 * 5 + 0x4a));
    v4 = a0->mUnk_2b88;
    if (v4 <= a1) {
        return v4;
    }
    v5 = func_ov008_020d2fcc((struct Unkov008_020d2fccZ *) a0, v1);
    if (v5 <= 0x12d) {
        v6 = (a1 << 4) + 1;
        ((UnkStruct_02016094 *) a0->mUnk_2c)
            ->func_02016750(0, 0x1d, (void *) (s32) ((UnkStruct_020aa770 *) v2)->func_0200918c(0x10000e4, 5), 6, v6, 1,
                            0, 0);
    } else {
        v5 -= 0x12d;
        v6 = (a1 << 4) + 1;
        ((UnkStruct_02016094 *) a0->mUnk_2c)
            ->func_02016750(0, 0x1d, (void *) (s32) ((UnkStruct_020aa770 *) v2)->func_0200918c(0x10000e4, 7), 6, v6, 1,
                            0, 0);
    }
    OS_SPrintf((char *) sp14, (const char *) &data_ov008_020d4440, v5);
    ((UnkStruct_02016094 *) a0->mUnk_2c)->func_02016750(0, 0x1d, (void *) sp14, 0x13, v6, 1, 0, 0);
    v7 = (struct Unkov008_020d260cY *) data_020bd37c.func_0205f25c(v1);
    s32 v8 = *(u8 *) data_020bd32c.func_0205d9b8(v7->mUnk_2e);
    v8 > 0 ? ((UnkStruct_02016094 *) a0->mUnk_2c)
                 ->func_02016750(0, 0x1e,
                                 (void *) (s32) ((UnkStruct_020aa770 *) v2)->func_0200918c(0x100010c, v7->mUnk_2e), 3,
                                 v6, 1, 0, 1)
           : ((UnkStruct_02016094 *) a0->mUnk_2c)
                 ->func_02016750(0, 0x1e, (void *) (s32) ((UnkStruct_020aa770 *) v2)->func_0200918c(0x100010c, 0), 3,
                                 v6, 1, 0, 0);
    if (v8 <= 2) {
        return;
    }
    ((UnkStruct_02016094 *) a0->mUnk_2c)->func_02016900(0, v8 - 2 + (a1 * 5 + 0x4a));
}

void CBrowserScene::func_ov008_020d286c() {
    s32 a0 = (s32) this;
    s32 v1;
    struct Unk02017ca0 *v2;

    v1 = a0 + 0x2c;
    while (TRUE) {
        v2 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) (a0 + 0x2c));
        if (!v2) {
            break;
        }
        v1 = ((CBrowserScene *) a0)->func_ov008_020d260c(v2->mUnk_00, v2->mUnk_04);
        v2->mUnk_00 = -1;
        v2->mUnk_04 = -1;
    }
}

void CBrowserScene::func_ov008_020d28a4(s32 a1) {
    u8 b20[4];

    mUnk_2b88 = 0;
    mUnk_2b90 = 0;
    mUnk_2b8c = 0;
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        mUnk_23b4[v1] = -1;
    }
    func_02017c94((s32 *) (&mUnk_2c));
    switch (a1) {
        case 0:
            func_ov008_020d2a84(mUnk_18);
            break;
        case 1:
            func_ov008_020d2b4c(mUnk_18);
            break;
        case 2:
            func_ov008_020d2db8(mUnk_18);
            break;
        case 3:
            func_ov008_020d2e78(mUnk_18);
            break;
    }
    UnkStruct_020aa770 *m = &data_020aa770;
    mUnk_2c.func_02016878(0, 0xe, 0);
    mUnk_2c.func_02016878(0, 0xf, 0);
    if (mUnk_14 == 0) {
        mUnk_2c.func_02016750(0, 0xe, m->func_0200918c(0x1000105, 6), 0x28, 2, 5, 1, 0);
    } else {
        mUnk_2c.func_02016750(0, 0xe, m->func_0200918c(0x1000105, 8), 0x28, 2, 5, 1, 0);
    }
    OS_SPrintf((char *) b20, (char *) data_ov008_020d4440, mUnk_2b8c);
    mUnk_2c.func_02016750(0, 0xf, b20, 0x10, 2, 5, 1, 0);
    mUnk_2b90 = mUnk_23b4[0];
}

void CBrowserScene::func_ov008_020d2a84(s32 a1) {
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_2b84; i++) {
        Unk0205f450 *v5 = (Unk0205f450 *) data_020bd444.func_0205f450(i);
        s32 v6 =
            *(u8 *) data_020bd32c.func_0205d9b8(((Unk0205f25c *) data_020bd37c.func_0205f25c(v5->mUnk_02))->mUnk_2e);
        mUnk_23b4[mUnk_2b88] = v5->mUnk_02;
        mUnk_2b88++;
        if (v6 > 0) {
            v1 = mUnk_2b88;
        }
        if (v6 > 2) {
            mUnk_2b8c++;
        }
    }
    mUnk_2b88 = v1;
    mUnk_2b94 = mUnk_2b8c;
}

void CBrowserScene::func_ov008_020d2b4c(s32 a1) {
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        struct Unk0205f4b0 *v4 = (struct Unk0205f4b0 *) data_020bd46c.func_0205f4b0(v1);
        switch (data_020bd32c.func_0205eb40()) {
            case 1: {
                s32 v6 = *(u8 *) data_020bd32c.func_0205d9b8(
                    ((Unk0205f25c *) data_020bd37c.func_0205f25c(v4->mUnk_00))->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_02) {
                    mUnk_23b4[mUnk_2b88] = v4->mUnk_00;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 2: {
                s32 v6 = *(u8 *) data_020bd32c.func_0205d9b8(
                    ((Unk0205f25c *) data_020bd37c.func_0205f25c(v4->mUnk_04))->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_06) {
                    mUnk_23b4[mUnk_2b88] = v4->mUnk_04;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 3: {
                s32 v6 = *(u8 *) data_020bd32c.func_0205d9b8(
                    ((Unk0205f25c *) data_020bd37c.func_0205f25c(v4->mUnk_08))->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_0a) {
                    mUnk_23b4[mUnk_2b88] = v4->mUnk_08;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 4: {
                s32 v6 = *(u8 *) data_020bd32c.func_0205d9b8(
                    ((Unk0205f25c *) data_020bd37c.func_0205f25c(v4->mUnk_0c))->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_0e) {
                    mUnk_23b4[mUnk_2b88] = v4->mUnk_0c;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 5: {
                s32 v6 = *(u8 *) data_020bd32c.func_0205d9b8(
                    ((Unk0205f25c *) data_020bd37c.func_0205f25c(v4->mUnk_10))->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_12) {
                    mUnk_23b4[mUnk_2b88] = v4->mUnk_10;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
        }
    }
}

void CBrowserScene::func_ov008_020d2db8(s32 a1) {
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        Unk0205f450 *v4 = (Unk0205f450 *) data_020bd444.func_0205f450(v1);
        Unk0205f25c *v5 = (Unk0205f25c *) data_020bd37c.func_0205f25c(v4->mUnk_02);
        s32 v6 = *(u8 *) data_020bd32c.func_0205d9b8(v5->mUnk_2e);
        if (v6 > 2 && a1 == v5->mUnk_32) {
            mUnk_23b4[mUnk_2b88] = v4->mUnk_02;
            mUnk_2b88++;
            mUnk_2b8c++;
        }
    }
}

void CBrowserScene::func_ov008_020d2e78(s32 a1) {
    s32 count[6] = {0};
    s32 ids[6][30];
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        Unk0205f450 *v5 = (Unk0205f450 *) data_020bd444.func_0205f450(v1);
        Unk0205f25c *v6 = (Unk0205f25c *) data_020bd37c.func_0205f25c(v5->mUnk_02);
        s32 v7 = *(u8 *) data_020bd32c.func_0205d9b8(v6->mUnk_2e);
        if (v7 > 2 && a1 == v6->mUnk_30) {
            s32 v8 = v6->mUnk_31;
            ids[v8][count[v8]] = v5->mUnk_02;
            count[v8]++;
            mUnk_2b88++;
            mUnk_2b8c++;
        }
    }
    s32 v10 = 0;
    for (s32 i = 0; i < 6; i++) {
        for (s32 j = 0; j < count[i]; j++) {
            mUnk_23b4[v10] = ids[i][j];
            v10++;
        }
    }
}

s32 func_ov008_020d2fcc(struct Unkov008_020d2fccZ *a0, s32 a1) {
    s32 v1;
    struct Unk0205f450 *v2;

    for (v1 = 0; v1 < a0->mUnk_2b84; v1++) {
        v2 = (struct Unk0205f450 *) data_020bd444.func_0205f450(v1);
        if (a1 == v2->mUnk_02) {
            return v2->mUnk_00;
        }
    }
    return 0;
}

void CBrowserScene::func_ov008_020d3024() {
    s32 v1;

    mUnk_20 = 0;
    mUnk_2c.func_02017548(0, 0xb);
    mUnk_2c.func_02017548(0, 0xc);
    mUnk_2bd8 = 1;
    v1 = mUnk_1c;
    switch (v1) {
        case 0:
            func_ov008_020d30fc();
            break;
        case 1:
            func_ov008_020d34b0();
            break;
        case 2:
            func_ov008_020d37f0((s32) this);
            break;
        case 3:
            func_ov008_020d3b20((s32) this);
            break;
    }
}

void CBrowserScene::func_ov008_020d30ac() {
    s32 v1;

    mUnk_2bd8 = 0;
    v1 = mUnk_1c;
    switch (v1) {
        case 0:
            func_ov008_020d3370();
            break;
        case 1:
            func_ov008_020d369c((s32) this);
            break;
        case 2:
            func_ov008_020d39b8();
            break;
        case 3:
            func_ov008_020d3d0c();
            break;
    }
}

void CBrowserScene::func_ov008_020d30fc() {
    s32 v1;

    v1 = mUnk_14;
    switch (v1) {
        case 0:
            mUnk_2c.func_02016c84(0, 4, 0xc);
            mUnk_2c.func_02016c84(0, 0, 0);
            mUnk_2c.func_02016c84(0, 1, 4);
            mUnk_2c.func_02016c84(0, 2, 7);
            mUnk_2c.func_02016c84(0, 3, 0xa);
            break;
        case 1:
            mUnk_2c.func_02016c84(0, 4, 0xd);
            mUnk_2c.func_02016c84(0, 0, 1);
            mUnk_2c.func_02016c84(0, 1, 3);
            mUnk_2c.func_02016c84(0, 2, 7);
            mUnk_2c.func_02016c84(0, 3, 0xa);
            break;
        case 2:
            mUnk_2c.func_02016c84(0, 4, 0xf);
            mUnk_2c.func_02016c84(0, 0, 1);
            mUnk_2c.func_02016c84(0, 1, 4);
            mUnk_2c.func_02016c84(0, 2, 6);
            mUnk_2c.func_02016c84(0, 3, 0xa);
            break;
        case 3:
            mUnk_2c.func_02016c84(0, 4, 0xe);
            mUnk_2c.func_02016c84(0, 0, 1);
            mUnk_2c.func_02016c84(0, 1, 4);
            mUnk_2c.func_02016c84(0, 2, 7);
            mUnk_2c.func_02016c84(0, 3, 9);
            break;
    }
    mUnk_2c.func_02016d6c(0, 6, 1);
    mUnk_2c.func_02016d6c(0, 7, 1);
    mUnk_2c.func_02016d6c(0, 0xa, 0);
    mUnk_2c.func_02016d6c(0, 0xb, 0);
    mUnk_2c.func_02016d6c(0, 0xc, 0);
    mUnk_2c.func_02016900(0, 0x9a);
    mUnk_2c.func_02016900(0, 0x9b);
    func_ov008_020d3e74();
    if (mUnk_2bd0 != 1) {
        return;
    }
    mUnk_2c.func_02016900(0, 0x9e);
}

void CBrowserScene::func_ov008_020d3370() {
    void *v1;
    s32 v2;

    v1 = &data_020aa770;
    mUnk_2c.func_02017c64(1);
    GX_SetVisiblePlane(0x17);
    mUnk_2c.func_02016878(0, 0xd, 0);
    mUnk_2c.func_02016750(0, 0xd, data_020aa770.func_0200918c(0x1000105, mUnk_14 + 1), 0x28, 1, 3, 1, 0);
    if (mUnk_2bd0 == 1) {
        mUnk_2c.func_02016750(0, 0x12, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x1000105, 5), 0x21, 2, 1, 1, 0);
    }
    mUnk_2c.func_02016878(0, 0x10, 0);
    mUnk_2c.func_02016878(0, 0x11, 0);
    for (v2 = 0; v2 < 0xa; v2++) {
        mUnk_2c.func_02016878(0, v2 + 0x13, 0);
    }
}

void CBrowserScene::func_ov008_020d34b0() {
    s32 v1;
    s32 v2;
    s32 v3;

    mUnk_2c.func_02017c64(0);
    mUnk_2c.func_02016c84(0, 4, 0xd);
    mUnk_2c.func_02016c84(0, 0, 1);
    mUnk_2c.func_02016c84(0, 1, 3);
    mUnk_2c.func_02016c84(0, 2, 7);
    mUnk_2c.func_02016c84(0, 3, 0xa);
    mUnk_2c.func_02016d6c(0, 6, 0);
    mUnk_2c.func_02016d6c(0, 7, 0);
    mUnk_2c.func_02016d6c(0, 8, 0);
    mUnk_2c.func_02016d6c(0, 9, 0);
    mUnk_2c.func_02016c84(0, 0xa, 0);
    mUnk_2c.func_02016d6c(0, 0xa, 1);
    mUnk_2c.func_02016d6c(0, 0xb, 1);
    mUnk_2c.func_02016d6c(0, 0xc, 0);
    mUnk_2c.func_02016900(0, 0x9c);
    mUnk_2c.func_02016900(0, 0x9d);
    mUnk_2c.func_02016900(0, 0xa0);
    for (v1 = 0; v1 < 0x12; v1++) {
        mUnk_2c.func_02016900(0, v1 + 0x38);
    }
    for (v2 = 0; v2 < 9; v2++) {
        mUnk_2c.func_02016900(0, v2);
    }
    mUnk_2c.func_02017548(0, 0x11);
    v3 = mUnk_2c.func_02017408(0, 0x11);
    mUnk_2c.func_0201734c(0, 0x11, v3, mUnk_2c.func_020174a8(0, 0x11) - 2);
}

void func_ov008_020d369c(s32 a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;

    v1 = &data_020aa770;
    GX_SetVisiblePlane(0x1a);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016878(0, 0xd, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))
        ->func_02016750(0, 0xd, (void *) (s32) v1->func_0200918c(0x1000105, 2), 0x28, 1, 3, 1, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016878(0, 0x12, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016878(0, 0x10, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))
        ->func_02016750(0, 0x11, (void *) (s32) v1->func_0200918c(0x1000105, 7), 0x20, 3, 1, 1, 0);
    for (v2 = 0; v2 < 9; v2++) {
        ((UnkStruct_02016094 *) (a0 + 0x2c))
            ->func_02016750(0, v2 + 0x13, (void *) ((s32) v1->func_0200918c(0x1000105, v2 + 9)), 8, 3, 1, 1, 0);
    }
}

void func_ov008_020d37f0(s32 a0) {
    s32 v1;
    s32 v2;

    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017c64(0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 4, 0xf);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 0, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 1, 4);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 2, 6);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 3, 0xa);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 6, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 7, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 8, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 9, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 0xa, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xa, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xb, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xc, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0x9c);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0x9d);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0xa0);
    for (v1 = 0; v1 < 0x12; v1++) {
        ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, v1 + 0x26);
    }
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017548(0, 0x11);
    v2 = ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017408(0, 0x11);
    ((UnkStruct_02016094 *) (a0 + 0x2c))
        ->func_0201734c(0, 0x11, v2, ((UnkStruct_02016094 *) (a0 + 0x2c))->func_020174a8(0, 0x11) - 2);
}

void CBrowserScene::func_ov008_020d39b8() {
    s32 v1;

    GX_SetVisiblePlane(0x1a);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0xd, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0xd, (const char *) (s32) data_020aa770.func_0200918c(0x1000105, 3), 0x28, 1, 3, 1, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0x12, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0x10, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0x10, (const char *) (s32) data_020aa770.func_0200918c(0x1000106, mUnk_20 + 1), 0x28, 2, 1,
                        1, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0x11, (const char *) (s32) data_020aa770.func_0200918c(0x1000105, 7), 0x20, 3, 1, 1, 0);
    for (v1 = 0; v1 < 0xa; v1++) {
        ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, v1 + 0x13, 0);
    }
}

void func_ov008_020d3b20(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017c64(0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 4, 0xe);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 0, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 1, 4);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 2, 7);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 3, 9);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 6, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 7, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 8, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 9, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 0xa, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xa, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xb, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xc, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0x9c);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0x9d);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0xa0);
    for (v1 = 0; v1 < 0xb; v1++) {
        ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, v1 + 0x14);
    }
    for (v2 = 0; v2 < 7; v2++) {
        ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, v2 + 0x43);
    }
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017548(0, 0x11);
    v3 = ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017408(0, 0x11);
    ((UnkStruct_02016094 *) (a0 + 0x2c))
        ->func_0201734c(0, 0x11, v3, ((UnkStruct_02016094 *) (a0 + 0x2c))->func_020174a8(0, 0x11) - 2);
}

void CBrowserScene::func_ov008_020d3d0c() {
    s32 v1;

    GX_SetVisiblePlane(0x1a);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0xd, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0xd, (const char *) (s32) data_020aa770.func_0200918c(0x1000105, 4), 0x28, 1, 3, 1, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0x12, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0x10, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0x10, (const char *) (s32) data_020aa770.func_0200918c(0x1000108, mUnk_20 + 1), 0x28, 2, 1,
                        1, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0x11, (const char *) (s32) data_020aa770.func_0200918c(0x1000105, 7), 0x20, 3, 1, 1, 0);
    for (v1 = 0; v1 < 0xa; v1++) {
        ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, v1 + 0x13, 0);
    }
}

void CBrowserScene::func_ov008_020d3e74() {
    void *v1;

    v1 = data_020bd37c.func_0205f25c(mUnk_23b4[mUnk_2c.func_02017cc0()]);
    if (v1 == 0) {
        mUnk_2bd0 = 0;
        mUnk_2c.func_02016878(0, 0x12, 0);
        mUnk_2c.func_02016900(0, 0xa0);
        return;
    }
    if (data_020bd32c.func_0205d9b8(*(u16 *) ((u8 *) v1 + 0x2e))->mUnk_00 == 0) {
        mUnk_2bd0 = 0;
        mUnk_2c.func_02016878(0, 0x12, 0);
        mUnk_2c.func_02016900(0, 0xa0);
        return;
    }
    mUnk_2bd0 = 1;
    mUnk_2c.func_02016750(0, 0x12, data_020aa770.func_0200918c(0x1000105, 5), 0x21, 2, 1, 1, 0);
    mUnk_2c.func_02016900(0, 0x9e);
}

struct Unkov008_020d3f9cX {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

s32 CBrowserScene::func_ov008_020d3f9c() {
    CTouchPanel *v1;
    struct Unkov008_020d3f9cX *v2;
    UnkStruct_020b617c *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (mUnk_2c.func_02017a6c(0) == 1 || mUnk_1c != 0) {
        return 0;
    }
    v1 = gGameData.func_02001d9c();
    v2 = (struct Unkov008_020d3f9cX *) gChapterProgress.func_0200148c();
    v3 = &data_020b617c;
    if (mUnk_2bd0 == 1) {
        if (v1->mUnk_0c != 0) {
            v4 = v1->mUnk_04;
            v5 = v1->mUnk_06;
            if (v4 >= 0x9b && v4 < 0xf7 && v5 >= 0xa5 && v5 < 0xb7) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                v3->func_0202208c(0xe6);
                mUnk_2c.func_02016900(0, 0x9f);
                v7 = mUnk_2c.func_02017408(0, 0x12);
                mUnk_2c.func_0201734c(0, 0x12, v7, mUnk_2c.func_020174a8(0, 0x12) + 1);
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                mUnk_10 = 5;
                mUnk_2bd4 = 0xa;
                mUnk_2c.func_02017c64(0);
                return 1;
            }
        }
        if ((u16) (v2->mUnk_06 & 1) != 0 && mUnk_1c == 0) {
            v3->func_0202208c(0xe6);
            mUnk_2c.func_02016900(0, 0x9f);
            v8 = mUnk_2c.func_02017408(0, 0x12);
            mUnk_2c.func_0201734c(0, 0x12, v8, mUnk_2c.func_020174a8(0, 0x12) + 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            mUnk_2bd4 = 0xa;
            mUnk_2c.func_02017c64(0);
            return 1;
        }
    }
    return 0;
}

void CBrowserScene::func_ov008_020d41c8() {
    u8 b20[4];

    mUnk_2c.func_02016878(0, 0xe, 0);
    mUnk_2c.func_02016878(0, 0xf, 0);
    mUnk_2c.func_02016750(0, 0xe, data_020aa770.func_0200918c(0x1000105, 6), 0x28, 2, 5, 1, 0);
    OS_SPrintf((char *) b20, (char *) data_ov008_020d4440, mUnk_2b94);
    mUnk_2c.func_02016750(0, 0xf, b20, 0x10, 2, 5, 1, 0);
}
