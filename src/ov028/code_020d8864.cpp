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

CDemoSignState::CDemoSignState() {}

void CDemoSignState::func_v0(CDemoContext *param_1) {
    CDemoContext *a1 = param_1;
    CDemoColorFilter *v1;
    s32 v2;

    a1->mUnk_1dc = 3;
    v1 = &a1->mUnk_120;
    v1->mUnk_18[0].mUnk_14 = 0;
    v1->mUnk_18[1].mUnk_14 = 0;
    v1->func_ov028_020d2c7c(0x1f, 0x1f, 0, 0x10000);
    if (data_020b61b0.func_02022610(0) != 0) {
        data_020b61b0.func_020224f0(0, 1, 0);
    }
    if (data_020b61b0.func_02022610(1) != 0) {
        data_020b61b0.func_020224f0(1, 0x1e, 0);
    }
    mUnk_a4c = 1;
    a1->mUnk_16c.mUnk_00 = (a1->mUnk_16c.mUnk_00 | 5) & ~2;
    a1->mUnk_04.mUnk_04.mUnk_00.mUnk_00 = 0x80000;
    a1->mUnk_04.mUnk_04.mUnk_00.mUnk_04 = 0x60000;
    CTutorialManage *p = &data_020c15a8;
    p->func_02012fe4();
    mUnk_0c.func_ov028_020d79e8();
    a1->mUnk_65c = 0;
    a1->mUnk_1c8 = a1->mUnk_1c8 & ~4;
    a1->mUnk_1e0.func_ov028_020d78e0((s8 *) "sign_scene");
    mUnk_04 = 0;
    if (a1->mUnk_660 != 1) {
        return;
    }
    a1->func_ov028_020d2924(0, 0, 0);
    v2 = a1->mUnk_664;
    switch (v2) {
        case 0:
            a1->mUnk_660 = 4;
            break;
        case 0xa:
            a1->mUnk_660 = 0;
            break;
        default:
            data_020b61b0.func_02022538(0, 1, 1);
            data_020b61b0.func_02022538(1, 1, 1);
            a1->mUnk_660 = 6;
            mUnk_04 = 3;
            break;
    }
}

void CDemoSignState::func_v1(CDemoContext *param_1, s32 a2) {
    CDemoContext *a1 = param_1;
    s32 v1;

    CTutorialManage *p = &data_020c15a8;
    p->func_v6(a2);
    if (((*&data_020c15a8).mUnk_20 & 1) != 0) {
        mUnk_0c.func_ov028_020d7a74(a2);
    }
    v1 = mUnk_04;
    switch (v1) {
        default:
            if (v1 == 3) {
                a1->mUnk_1c4 = 9;
            }
            break;
        case 0:
            if (a1->mUnk_1e0.func_ov028_020d795c() == 2) {
                a1->mUnk_1c4 = 3;
                return;
            }
            if (func_ov028_020d28c0((s32) a1, 0x2fff) != 1) {
                return;
            }
            data_020b617c.func_020220ac(0xed, 0);
            data_020b61b0.func_02022538(0, 4, 2);
            data_020b61b0.func_02022538(1, 4, 2);
            mUnk_04 = 1;
            break;
        case 1:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_1c4 = 5;
            }
            break;
    }
}

void CDemoSignState::func_v5(CDemoContext *a1) {
    data_020c15a8.func_02063264();
    a1->mUnk_17c.func_0200e978();
    a1->mUnk_1d8->func_ov028_020d42a8();
}

void CDemoSignState::func_v3() {
    ((CTutorialManage *) &data_020c15a8)->func_v3();
    mUnk_0c.func_ov028_020d7c40();
}

void CDemoSignState::func_v4() {
    if (mUnk_a4c == 0) {
        return;
    }
    mUnk_a4c = 0;
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(0x40);
    GX_ResetBankForTex();
    GX_SetBankForTex(3);
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GX_SetVisiblePlane(0x1);
    GXS_SetVisiblePlane(0x11);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_G2_BG2OFS = 0;
    ((vu16 *) HW_BG_PLTT)[0] = 0;
    ((vu16 *) HW_DB_BG_PLTT)[0] = 0;
}

CDemoSignState data_ov028_020dddec;
