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
#include "g3_inlines.h"

// Nothing reads this.
u32 data_ov025_020d2ef0[8];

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
    gRenderer.AddDrawable(this);
}

s32 CDoubleScreenColorFilter::func_v2(s32 a1, Vec2 *a2) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

void CDoubleScreenColorFilter::func_v3(IDrawableListener *a1) {
    if (mUnk_14 >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = (mUnk_14 >> 0xc << 0x10) | 0xc0;
    G3_Color(mUnk_10);
    G3_Begin(1);
    G3_Vtx(0, 0, 0);
    G3_VtxXY(0, 0xc0);
    G3_VtxXY(0x100, 0xc0);
    G3_VtxXY(0x100, 0);
    G3_End();
    G3_RestoreMtx(0);
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}

ScriptSyscallFunc data_ov025_020d28a8[54] = {
    (ScriptSyscallFunc) func_ov025_020d0ab8, (ScriptSyscallFunc) func_ov025_020d0af0,
    (ScriptSyscallFunc) func_ov025_020d0b0c, (ScriptSyscallFunc) func_ov025_020d0b28,
    (ScriptSyscallFunc) func_ov025_020d0b50, (ScriptSyscallFunc) func_ov025_020d0b7c,
    (ScriptSyscallFunc) func_ov025_020d0ba8, (ScriptSyscallFunc) func_ov025_020d0bd0,
    (ScriptSyscallFunc) func_ov025_020d0bf4, (ScriptSyscallFunc) func_ov025_020d0c44,
    (ScriptSyscallFunc) func_ov025_020d0c84, (ScriptSyscallFunc) func_ov025_020d0cdc,
    (ScriptSyscallFunc) func_ov025_020d0d30, (ScriptSyscallFunc) func_ov025_020d0d88,
    (ScriptSyscallFunc) func_ov025_020d0dbc, (ScriptSyscallFunc) func_ov025_020d0de0,
    (ScriptSyscallFunc) func_ov025_020d0e10, (ScriptSyscallFunc) func_ov025_020d0e30,
    (ScriptSyscallFunc) func_ov025_020d0e70, (ScriptSyscallFunc) func_ov025_020d0eb8,
    (ScriptSyscallFunc) func_ov025_020d0f00, (ScriptSyscallFunc) func_ov025_020d0f34,
    (ScriptSyscallFunc) func_ov025_020d0f70, (ScriptSyscallFunc) func_ov025_020d0f9c,
    (ScriptSyscallFunc) func_ov025_020d0fb0, (ScriptSyscallFunc) func_ov025_020d1018,
    (ScriptSyscallFunc) func_ov025_020d103c, (ScriptSyscallFunc) func_ov025_020d1060,
    (ScriptSyscallFunc) func_ov025_020d1088, (ScriptSyscallFunc) func_ov025_020d10b0,
    (ScriptSyscallFunc) func_ov025_020d10e0, (ScriptSyscallFunc) func_ov025_020d1108,
    (ScriptSyscallFunc) func_ov025_020d111c, (ScriptSyscallFunc) func_ov025_020d1144,
    (ScriptSyscallFunc) func_ov025_020d117c, (ScriptSyscallFunc) func_ov025_020d11a4,
    (ScriptSyscallFunc) func_ov025_020d11dc, (ScriptSyscallFunc) func_ov025_020d1204,
    (ScriptSyscallFunc) func_ov025_020d1224, (ScriptSyscallFunc) func_ov025_020d124c,
    (ScriptSyscallFunc) func_ov025_020d1270, (ScriptSyscallFunc) func_ov025_020d1298,
    (ScriptSyscallFunc) func_ov025_020d12b4, (ScriptSyscallFunc) func_ov025_020d12d0,
    (ScriptSyscallFunc) func_ov025_020d12ec, (ScriptSyscallFunc) func_ov025_020d1304,
    (ScriptSyscallFunc) func_ov025_020d1320, (ScriptSyscallFunc) func_ov025_020d133c,
    (ScriptSyscallFunc) func_ov025_020d1358, (ScriptSyscallFunc) func_ov025_020d1374,
    (ScriptSyscallFunc) func_ov025_020d1390, (ScriptSyscallFunc) func_ov025_020d13ac,
    (ScriptSyscallFunc) func_ov025_020d13cc, NULL,
};
