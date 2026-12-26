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

CDemoWaterState::CDemoWaterState() {}

void CDemoWaterState::func_v0(CDemoContext *param_1) {
    CDemoContext *a1 = param_1;
    u32 pl0;

    mUnk_0c.mUnk_04 = 0x80000000;
    a1->mUnk_04.mUnk_04.mUnk_00.mUnk_00 = 0x100000;
    a1->mUnk_04.mUnk_04.mUnk_00.mUnk_04 = 0x270000;
    mUnk_0c.func_ov028_020d6184(0, 1, 0, 0x100, 0x2f0);
    mUnk_0c.func_ov028_020d7820(0x8000000a, 0x8000001e, 0x8000001f, 0x801, 0x80000000);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 4;
    pl0 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(pl0 | 2);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x40;
    func_ov028_020d78e0((s32) &a1->mUnk_1e0, (s8 *) "water_scene");
    mUnk_04 = 0;
}

// non-matching: sched
void CDemoWaterState::func_v1(CDemoContext *param_1, s32 a2) {
    CDemoContext *a1 = param_1;
    s32 v2;
    s32 v3;

    v2 = a1->mUnk_04.mUnk_04.mUnk_00.mUnk_00;
    mUnk_0c.func_ov028_020d6c9c(a2, v2 >> 0xc, (a1->mUnk_04.mUnk_04.mUnk_00.mUnk_04 >> 0xc) + 0x60, v2, a1->mUnk_04.mUnk_04.mUnk_00.mUnk_04);
    v3 = mUnk_04;
    switch (v3) {
        case 0:
            if (func_ov028_020d795c((Unkov028_020d795c *) &a1->mUnk_1e0) == 2) {
                a1->mUnk_1c4 = 4;
                return;
            }
            if (func_ov028_020d28c0((s32) a1, (s32) 0x2fff) != 1) {
                return;
            }
            a1->mUnk_1c8 = a1->mUnk_1c8 & ~0x40;
            data_020b617c.func_020220ac(0xce, 4);
            data_020b61b0.func_02022538(0, 4, 2);
            data_020b61b0.func_02022538(1, 4, 2);
            mUnk_04 = 2;
            break;
        case 2:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_1c4 = 5;
            }
            break;
    }
}

void CDemoWaterState::func_v5(CDemoContext *a1) {
    ((CDemoLargeBmpMap *) &mUnk_0c)->func_ov028_020d63a8();
    a1->mUnk_17c.func_0200e978();
    a1->mUnk_1d8->func_ov028_020d42a8();
}

void CDemoWaterState::func_v3() {
    ((CDemoLargeBmpMap *) &mUnk_0c)->func_ov028_020d6cb0((UnkS32x2 *) &data_ov028_020dd700->mUnk_04.mUnk_04.mUnk_00);
}

CDemoWaterState::~CDemoWaterState() {}

s32 func_ov028_020d9e38(...);

s32 func_ov028_020d9e38(...);

CDemoWaterState data_ov028_020de848;
