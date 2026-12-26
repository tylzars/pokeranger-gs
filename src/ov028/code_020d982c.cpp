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

CDemoGameTitleState::CDemoGameTitleState() {}

struct Unkov028_020da8f4 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c4];
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020dae4c {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
};

struct Unkov028_020da4c4 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da8f4 mUnk_04;
    /* 08f0 */ struct Unkov028_020dae4c mUnk_8f0;
    /* 0944 */ u8 pad_944[0x107c];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ u8 pad_19c4[0x4];
    /* 19c8 */ Unkov028_020db270 mUnk_19c8;
};

void CDemoGameTitleState::func_v0(CDemoContext *param_1) {
    CDemoContext *a1 = param_1;
    struct Unkov028_020da4c4 *v1;

    a1->mUnk_1dc = 0x3f;
    a1->mUnk_04.mUnk_04.mUnk_00.mUnk_00 = 0x80000;
    a1->mUnk_04.mUnk_04.mUnk_00.mUnk_04 = 0x60000;
    func_ov028_020d5ac4(&a1->mUnk_168);
    v1 = (Unkov028_020da4c4 *) a1->mUnk_178;
    v1->mUnk_00 = v1->mUnk_00 | 8;
    func_ov028_020da4c4((s32 *) a1->mUnk_178);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 4;
    GX_SetVisiblePlane(0x3);
    GXS_SetVisiblePlane(0);
    data_020b617c.func_02021968(0x32);
    data_020b617c.func_02021b1c(0x31, 0);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x20;
    mUnk_04 = 0;
}

void CDemoGameTitleState::func_v1(CDemoContext *a1, s32 a2) {
    s32 v2;
    s32 v1;

    if (mUnk_04 != 0) {
        return;
    }
    if (func_ov028_020d795c((struct Unkov028_020d795c *) &a1->mUnk_1e0) != 2) {
        return;
    }
    a1->mUnk_1c8 = a1->mUnk_1c8 & ~0x20;
    func_ov028_020d9950(this, a1);
    v1 = a1->mUnk_1d4;
    v2 = a1->mUnk_1d0;
    if (v1 < 0) {
        v1 = 0x25;
    }
    if (v2 < 0) {
        a1->mUnk_1d0 = v1;
    }
}

void CDemoGameTitleState::func_v5(CDemoContext *a1) {}

void CDemoGameTitleState::func_v3() {}

void CDemoGameTitleState::func_v4() {}

void func_ov028_020d9950(CDemoGameTitleState *a0, CDemoContext *a1) {}

CDemoGameTitleState::~CDemoGameTitleState() {}

s32 func_ov028_020d9e38(...);

CDemoGameTitleState data_ov028_020ecd94;
