#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "registers.h"
#include "main/code_02009e6c.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "code_0207331c.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02001000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "ov028/code_020d8888.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020d9310.h"
#include "code_020744a4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_02023f64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "ov028/code_020dab74.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "geometry_rotation_and_camera_matrices.h"

CDemoMenuState::CDemoMenuState() {}

void CDemoMenuState::func_v0(CDemoContext *param_1) {
    CDemoContext *a1 = param_1;
    CDemoColorFilter *v1;

    GX_ResetBankForTex();
    GX_SetBankForTex(1);
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(2);
    v1 = &a1->mUnk_120;
    v1->mUnk_18[1].mUnk_14 = v1->mUnk_18[0].mUnk_14 = 0;
    func_ov028_020d2c7c(v1, 0, 0, 0, 0x10000);
    mUnk_0c.func_ov028_020db9d8();
    func_ov028_020db9e4(&mUnk_0c);
    mUnk_0c.mUnk_00 = mUnk_0c.mUnk_00 | 1;
    a1->mUnk_16c.mUnk_00 = (a1->mUnk_16c.mUnk_00 | 2) & ~5;
    data_020b61b0.func_020224f0(0, 8, 0);
    data_020b61b0.func_020224f0(1, 8, 0);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x30;
    mUnk_08 = 0;
    mUnk_2dc = 0;
    mUnk_2e0 = 0;
    mUnk_04 = 1;
}

s32 func_ov028_020d9e38(...);

void CDemoMenuState::func_v1(CDemoContext *a1, s32 a2) {
    switch (mUnk_04) {
        case 1:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_668 = 0;
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (func_ov028_020d2b2c(a1) == 1) {
                mUnk_04 = 9;
            } else if (func_ov028_020dbc7c(&mUnk_0c) == 1) {
                mUnk_08 = 0;
                if (a1->mUnk_660 == 4 && mUnk_0c.mUnk_28c == 1) {
                    mUnk_04 = 5;
                } else {
                    mUnk_2e0 = 1;
                    mUnk_04 = 9;
                }
            }
            break;
        case 5:
            if (++mUnk_08 >= 10) {
                data_020b61b0.func_02022538(0, 8, 1);
                data_020b61b0.func_02022538(1, 8, 1);
                mUnk_04 = 6;
            }
            break;
        case 6:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_ov028_020dba64(&mUnk_0c);
                data_020b4da4.Init(3, 0, 1);
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
                data_020b4da4.func_0201cccc(0x10000e8, 0x14, 0, 1, 0, 1, 1, 0);
                mUnk_2dc = 1;
                data_020b61b0.func_020224f0(0, 8, 0);
                data_020b61b0.func_020224f0(1, 8, 0);
                mUnk_04 = 7;
            }
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                UnkStruct_0201c520 *v1 = &data_020b4da4;
                if (v1->func_0201ceac() == 0 && v1->func_0201cfa4() == 0) {
                    if (v1->func_0201d5ac() == 1) {
                        mUnk_2e0 = 1;
                        mUnk_04 = 9;
                    } else {
                        data_020b61b0.func_02022538(0, 8, 1);
                        data_020b61b0.func_02022538(1, 8, 1);
                        mUnk_04 = 8;
                    }
                }
            }
            break;
        case 8:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_0201da34((s32) &data_020b4da4);
                mUnk_2dc = 0;
                func_ov028_020db9e4(&mUnk_0c);
                mUnk_0c.mUnk_00 |= 1;
                mUnk_0c.mUnk_28c = 1;
                mUnk_0c.func_ov028_020dbef0();
                data_020b61b0.func_020224f0(0, 8, 0);
                data_020b61b0.func_020224f0(1, 8, 0);
                mUnk_04 = 1;
            }
            break;
        case 9:
            a1->mUnk_1c8 &= ~0x10;
            a1->mUnk_1c8 &= ~0x20;
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_04 = 0;
            break;
        case 0:
            if (data_020b61b0.func_02022664(0) == 0) {
                if (mUnk_2e0 == 1) {
                    switch (mUnk_0c.mUnk_28c) {
                        case 0:
                            if (a1->mUnk_1d0 < 0) {
                                a1->mUnk_1d0 = 1;
                            }
                            func_0205eb48(&data_020bd32c);
                            break;
                        case 1:
                            data_020bd32c.func_0205bd10();
                            data_020b617c.func_02021814();
                            if (a1->mUnk_1d0 < 0) {
                                a1->mUnk_1d0 = 0x1c;
                            }
                            func_0205eb48(&data_020bd32c);
                            break;
                        case 2:
                            if (a1->mUnk_1d0 < 0) {
                                a1->mUnk_1d0 = 0x2b;
                            }
                            break;
                    }
                } else {
                    a1->mUnk_16c.mUnk_00 &= ~3;
                    a1->mUnk_16c.mUnk_00 &= ~4;
                    GX_SetVisiblePlane(0);
                    mUnk_2dc = 0;
                    func_ov028_020d97d0(a1);
                    mUnk_08 = 0;
                    mUnk_04 = 3;
                }
            }
            break;
        case 3:
            if (++mUnk_08 > 1) {
                a1->mUnk_1c4 = 2;
            }
            break;
    }
    if (mUnk_2dc != 0) {
        data_020b4da4.func_0201d5b4();
    }
    mUnk_0c.func_ov028_020dbaa8(a2);
}

void CDemoMenuState::func_v5(CDemoContext *a1) {
    func_ov028_020d97d0(a1);
}

void CDemoMenuState::func_v3() {
    if (mUnk_2dc != 0) {
        data_020b4da4.func_0201dd18();
    }
    mUnk_0c.func_ov028_020dbaf0();
}

void CDemoMenuState::func_v4() {
    if (mUnk_2dc != 0) {
        data_020b4da4.func_0201d6b4();
    }
    mUnk_0c.func_ov028_020dbb7c();
}

void CDemoMenuState::func_ov028_020d97d0(CDemoContext *a1) {
    a1->mUnk_17c.func_0200e978();
    a1->mUnk_1b4.func_ov028_020d59fc();
    func_ov028_020d42a8(a1->mUnk_1d8);
    func_ov028_020da7e0((s32 *) a1->mUnk_178);
    func_ov028_020dba64(&mUnk_0c);
    func_0201da34((s32) &data_020b4da4);
}

CDemoMenuState::~CDemoMenuState() {}

s32 func_ov028_020d9e38(...);

CDemoMenuState data_ov028_020ecaa4;
