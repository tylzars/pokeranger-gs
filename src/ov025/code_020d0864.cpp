#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov025/code_020d00c0_ov025.h"
#include "main/code_02096684.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov025/code_020d1a34_ov025.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov025/code_020d0d88.h"
#include "main/code_02006ae4.h"
#include "main/code_0206149c.h"
#include "unk_virtuals.h"

CDoubleScreenColorFilter::CDoubleScreenColorFilter() : mUnk_0c(0), mUnk_10(0), mUnk_14(0) {
    mUnk_04 = 0x7fffffff;
}

void CDoubleScreenColorFilter::func_ov025_020d08c8(s32 a1, s32 a2, s32 a3, s32 a4) {
    mUnk_24 = 0;
    mUnk_20 = a3;
    mUnk_18 = a1 << 0xc;
    mUnk_1c = a2 << 0xc;
    mUnk_04 = a4;
    mUnk_0c = (mUnk_0c | 1) & ~2;
}

void CDoubleScreenColorFilter::func_ov025_020d0900(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mUnk_0c & 1) == 0) {
        return;
    }
    v1 = mUnk_20;
    if (v1 != 0) {
        v2 = mUnk_18;
        mUnk_14 = v2 + mUnk_24 * (mUnk_1c - v2) / v1;
    }
    v3 = mUnk_24 + a1;
    mUnk_24 = v3;
    if (v3 < mUnk_20) {
        return;
    }
    mUnk_24 = 0;
    mUnk_20 = 0;
    mUnk_14 = mUnk_1c;
    mUnk_0c = mUnk_0c | 2;
    if (mUnk_14 <= 0) {
        mUnk_0c = mUnk_0c & ~1;
    }
}

void CDoubleScreenColorFilter::func_ov025_020d0994() {
    if ((mUnk_0c & 1) == 0) {
        return;
    }
    data_020ab4a0.func_0200ce9c(this);
}

s32 CDoubleScreenColorFilter::func_v2(s32 a1, Unk020031ac *a2) {
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = a1 + 1;
    return 1;
}

void CDoubleScreenColorFilter::func_v3(IDrawableListener *a1) {
    if (mUnk_14 >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = (mUnk_14 >> 0xc << 0x10) | 0xc0;
    reg_G3_COLOR = mUnk_10;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0xc00000;
    reg_G3_VTX_XY = 0xc00100;
    reg_G3_VTX_XY = 0x100;
    reg_G3_END_VTXS = 0;
    reg_G3_MTX_RESTORE = 0;
    if (!a1) {
        return;
    }
    a1->func_v0();
}

struct Unkov025_020d2b28_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unk020bd32c_28 {
    /* 00 */ struct Unkov026_020df464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov025_020d0a98_2;

Unk020c20cc data_ov025_020d28a8[54] = {
    (Unk020c20cc) func_ov025_020d0ab8, (Unk020c20cc) func_ov025_020d0af0, (Unk020c20cc) func_ov025_020d0b0c,
    (Unk020c20cc) func_ov025_020d0b28, (Unk020c20cc) func_ov025_020d0b50, (Unk020c20cc) func_ov025_020d0b7c,
    (Unk020c20cc) func_ov025_020d0ba8, (Unk020c20cc) func_ov025_020d0bd0, (Unk020c20cc) func_ov025_020d0bf4,
    (Unk020c20cc) func_ov025_020d0c44, (Unk020c20cc) func_ov025_020d0c84, (Unk020c20cc) func_ov025_020d0cdc,
    (Unk020c20cc) func_ov025_020d0d30, (Unk020c20cc) func_ov025_020d0d88, (Unk020c20cc) func_ov025_020d0dbc,
    (Unk020c20cc) func_ov025_020d0de0, (Unk020c20cc) func_ov025_020d0e10, (Unk020c20cc) func_ov025_020d0e30,
    (Unk020c20cc) func_ov025_020d0e70, (Unk020c20cc) func_ov025_020d0eb8, (Unk020c20cc) func_ov025_020d0f00,
    (Unk020c20cc) func_ov025_020d0f34, (Unk020c20cc) func_ov025_020d0f70, (Unk020c20cc) func_ov025_020d0f9c,
    (Unk020c20cc) func_ov025_020d0fb0, (Unk020c20cc) func_ov025_020d1018, (Unk020c20cc) func_ov025_020d103c,
    (Unk020c20cc) func_ov025_020d1060, (Unk020c20cc) func_ov025_020d1088, (Unk020c20cc) func_ov025_020d10b0,
    (Unk020c20cc) func_ov025_020d10e0, (Unk020c20cc) func_ov025_020d1108, (Unk020c20cc) func_ov025_020d111c,
    (Unk020c20cc) func_ov025_020d1144, (Unk020c20cc) func_ov025_020d117c, (Unk020c20cc) func_ov025_020d11a4,
    (Unk020c20cc) func_ov025_020d11dc, (Unk020c20cc) func_ov025_020d1204, (Unk020c20cc) func_ov025_020d1224,
    (Unk020c20cc) func_ov025_020d124c, (Unk020c20cc) func_ov025_020d1270, (Unk020c20cc) func_ov025_020d1298,
    (Unk020c20cc) func_ov025_020d12b4, (Unk020c20cc) func_ov025_020d12d0, (Unk020c20cc) func_ov025_020d12ec,
    (Unk020c20cc) func_ov025_020d1304, (Unk020c20cc) func_ov025_020d1320, (Unk020c20cc) func_ov025_020d133c,
    (Unk020c20cc) func_ov025_020d1358, (Unk020c20cc) func_ov025_020d1374, (Unk020c20cc) func_ov025_020d1390,
    (Unk020c20cc) func_ov025_020d13ac, (Unk020c20cc) func_ov025_020d13cc, NULL,
};
