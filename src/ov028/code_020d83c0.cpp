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

CDemoLogoState::CDemoLogoState() {}

void CDemoLogoState::func_v0(CDemoContext *param_1) {
    CDemoContext *a1 = param_1;
    s32 v1;

    func_ov028_020d8798(1, 0x2566, 0);
    func_ov028_020d8798(1, 0x2563, 1);
    *(vu16 *) 0x5000000 = 0x7fff;
    a1->mUnk_65c = 0;
    a1->mUnk_1c8 = a1->mUnk_1c8 & ~4;
    GXS_SetVisiblePlane(0x2);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GX_SetVisiblePlane(0x3);
    func_ov028_020d2924(a1, 1, 0, 1);
    v1 = func_0207331c((vu16 *) 0x400006c) > 0 ? 2 : 1;
    data_020b61b0.func_020224f0(0, 0x1e, v1);
    data_020b61b0.func_020224f0(1, 0x1e, v1);
    mUnk_04 = 1;
}

void CDemoLogoState::func_v1(CDemoContext *param_1, s32 a2) {
    CDemoContext *a1 = param_1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    CTouchPanel *gp;

    u32 v1 = mUnk_04;
    if (v1 < 6) {
        gp = &gGameData.mUnk_00;
        v2 = 0;
        if ((u16) (gChapterProgress.mUnk_00.mUnk_06 & 0x2fff) != 0) {
            v2 = 1;
        } else if (gp->mUnk_0c != 0) {
            v2 = 1;
        }
        if (v1 == 1 || (v1 == 2 && mUnk_08 < 0xa)) {
            v2 = 0;
        }
        if (v2 == 1) {
            mUnk_04 = 6;
        }
    }
    v3 = mUnk_04;
    switch (v3) {
        case 0:
            break;
        case 1:
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            mUnk_08 = 0;
            mUnk_04 = 2;
            break;
        case 2:
            v4 = mUnk_08 + 1;
            mUnk_08 = v4;
            if (v4 < 0x78) {
                return;
            }
            data_020b61b0.func_02022538(0, 0x1e, 2);
            data_020b61b0.func_02022538(1, 0x1e, 2);
            mUnk_04 = 3;
            break;
        case 3:
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            data_020b61b0.func_020224f0(0, 0x1e, 0);
            data_020b61b0.func_020224f0(1, 0x1e, 0);
            func_ov028_020d8798(1, 0x2569, 1);
            GX_SetVisiblePlane(0);
            mUnk_08 = 0;
            mUnk_04 = 4;
            break;
        case 4:
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            mUnk_08 = 0;
            mUnk_04 = 5;
            break;
        case 5:
            v5 = mUnk_08 + 1;
            mUnk_08 = v5;
            if (v5 >= 0x78) {
                mUnk_04 = 6;
            }
            break;
        case 6:
            v6 = func_0207331c((vu16 *) 0x400006c);
            if (v6 < 0) {
                v6 = -v6;
            }
            v7 = 0x10 - v6 << 1;
            data_020b61b0.func_02022538(0, v7, 1);
            data_020b61b0.func_02022538(1, v7, 1);
            mUnk_04 = 7;
            break;
        case 7:
            v8 = (a1->mUnk_1c8 & 8) != 0;
            if (v8 != 0) {
                return;
            }
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            v9 = a1->mUnk_664;
            switch (v9) {
                case 0:
                    a1->mUnk_660 = 2;
                    break;
                case 0xa:
                    a1->mUnk_660 = 1;
                    break;
                default:
                    a1->mUnk_660 = 5;
                    break;
            }
            if (a1->mUnk_660 == 5) {
                a1->mUnk_1c4 = 9;
                return;
            }
            func_ov028_020d5ac4(&a1->mUnk_168);
            a1->mUnk_1c4 = 2;
            break;
    }
}

void CDemoLogoState::func_v5(CDemoContext *a1) {}

void CDemoLogoState::func_v3() {}

void CDemoLogoState::func_v4() {}

void CDemoLogoState::func_ov028_020d8798(s32 a1, s32 a2, s32 a3) {
    struct Unk0200a910 b0;

    b0.mUnk_00 = a1 | (a3 << 2);
    b0.func_0200a8b8(&b0.mUnk_04, a2, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, a2 + 1, 0);
    b0.func_0200a8b8(&b0.mUnk_20, a2 + 2, 0);
    DC_StoreAll();
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
}

CDemoLogoState::~CDemoLogoState() {}

s32 func_ov028_020d9e38(...);

s32 func_ov028_020d9e38(...);

CDemoLogoState data_ov028_020dddd4;
