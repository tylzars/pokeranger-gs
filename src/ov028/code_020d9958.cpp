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

s32 func_ov028_020d9e38(...);

s32 func_ov028_020d9e38(...);

CDemoContinueState::CDemoContinueState() {}

void CDemoContinueState::func_v0(CDemoContext *param_1) {
    CDemoContext *a1 = param_1;
    CDemoColorFilter *v1;

    GX_ResetBankForTex();
    GX_SetBankForTex(1);
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(2);
    v1 = &a1->mUnk_120;
    v1->mUnk_18[1].mUnk_14 = v1->mUnk_18[0].mUnk_14 = 0;
    v1->func_ov028_020d2c7c(0, 0, 0, 0x10000);
    data_020b4da4.Init(3, 0, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
    a1->mUnk_16c.mUnk_00 = (a1->mUnk_16c.mUnk_00 | 2) & ~5;
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x30;
    data_020b61b0.func_020224f0(0, 8, 0);
    data_020b61b0.func_020224f0(1, 8, 0);
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 1;
    mUnk_04 = 0;
}

void CDemoContinueState::func_v1(CDemoContext *param_1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    class UnkStruct_0201c520 *v2;
    s32 v3;

    v1 = mUnk_04;
    v2 = &data_020b4da4;
    switch (v1) {
        case 0:
            if (data_020b61b0.func_02022664(0) == 0) {
                v2->func_0201cccc(0x10000e8, 0xb, 0, 1, 0, 1, 1, 0);
                mUnk_04 = 1;
            }
            break;
        case 1:
            if (v2->func_0201ceac() == 0) {
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (v2->func_0201cfa4() == 0) {
                if (v2->func_0201d5ac() == 1) {
                    mUnk_08 = mUnk_08 | 3;
                    v2->func_0201cccc(0x10000e8, 0x13, 0, 1, 0, 1, 1, 0);
                    mUnk_04 = 9;
                } else {
                    v2->func_0201cccc(0x10000e8, 0xc, 0, 1, 0, 1, 1, 0);
                    mUnk_04 = 3;
                }
            }
            break;
        case 9:
            if (v2->func_0201ceac() == 0) {
                mUnk_04 = 7;
            }
            break;
        case 3:
            if (v2->func_0201ceac() == 0 &&
                v2->func_0201cfa4() == 0) {
                if (v2->func_0201d5ac() == 1) {
                    mUnk_08 = mUnk_08 | 1;
                    param_1->mUnk_660 = 1;
                    mUnk_04 = 7;
                } else {
                    v2->func_0201cccc(0x10000e8, 0xb, 0, 1, 0, 1, 1, 0);
                    mUnk_04 = 1;
                }
            }
            break;
        case 7:
            param_1->mUnk_1c8 = param_1->mUnk_1c8 & ~0x10 & ~0x20;
            ((&data_020b61b0))->func_02022538((s32) 0, (s32) 0x1e, (s32) 1);
            ((&data_020b61b0))->func_02022538((s32) 1, (s32) 0x1e, (s32) 1);
            mUnk_04 = 8;
            break;
        case 8:
            if (data_020b61b0.func_02022664(0) == 0) {
                if ((mUnk_08 & 1) != 0) {
                    param_1->func_ov028_020d2924(1, 1, 1);
                }
                param_1->mUnk_16c.mUnk_00 = param_1->mUnk_16c.mUnk_00 & ~3 & ~4;
                GX_SetVisiblePlane(0);
                func_ov028_020d9e38(param_1);
                mUnk_0c = 0;
                mUnk_04 = 6;
            }
            break;
        case 6:
            mUnk_0c = mUnk_0c + 1;
            v3 = (param_1->mUnk_1c8 & 8) != 0;
            if (v3 == 0 && mUnk_0c > 1) {
                if ((mUnk_08 & 2) != 0) {
                    if (param_1->mUnk_664 != 0) {
                        param_1->mUnk_1c4 = 9;
                    } else if (param_1->mUnk_1d0 < 0) {
                        param_1->mUnk_1d0 = 0x36;
                    }
                } else {
                    param_1->mUnk_1c4 = 2;
                }
            }
            break;
    }
    data_020b4da4.func_0201d5b4();
}

void CDemoContinueState::func_v5(CDemoContext *a1) {
    func_ov028_020d9e38(a1);
}

void CDemoContinueState::func_v3() {
    if (mUnk_10 == 0) {
        return;
    }
    data_020b4da4.func_0201dd18();
}

void CDemoContinueState::func_v4() {
    u32 v1;
    u32 v2;

    if (mUnk_10 == 0) {
        return;
    }
    data_020b4da4.func_0201d6b4();
    reg_G2_BG2OFS = 0x100;
    reg_G2_BG3OFS = 0;
    if (data_ov028_020dd700->mUnk_65c != 0) {
        v1 = GX_GetVisiblePlane();
        GX_SetVisiblePlane(v1 & ~0x18 | 4);
        return;
    }
    v2 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(v2 & ~4 | 0x18);
}

void CDemoContinueState::func_ov028_020d9e38(CDemoContext *a1) {
    a1->mUnk_17c.func_0200e978();
    a1->mUnk_1b4.func_ov028_020d59fc();
    a1->mUnk_1d8->func_ov028_020d42a8();
    a1->mUnk_178->func_ov028_020da7e0();
    func_0201da34((s32) &data_020b4da4);
    mUnk_10 = 0;
}

CDemoContinueState::~CDemoContinueState() {}

CDemoContinueState data_ov028_020ecdac;
