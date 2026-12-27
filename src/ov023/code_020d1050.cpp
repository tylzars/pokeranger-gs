#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov023/code_020d0d98.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "ov023/code_020d26bc.h"
#include "main/code_02096684.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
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
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204e55c.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205d0e8.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d70bc.h"
#include "ov023/code_020d7d58.h"
#include "ov023/code_020d7ec0.h"
#include "main/code_02006ae4.h"

CWaterColorFilter::CWaterColorFilter() : mUnk_0c(0), mUnk_10(0), mUnk_14(0) {
    mUnk_04 = 0x7fffffff;
}

void CWaterColorFilter::func_ov023_020d1108(s32 a1, s32 a2, s32 a3, s32 a4) {
    mUnk_24 = 0;
    mUnk_20 = a3;
    mUnk_18 = a1 << 0xc;
    mUnk_1c = a2 << 0xc;
    mUnk_04 = a4;
    mUnk_0c = (mUnk_0c | 1) & ~2;
}

void CWaterColorFilter::func_ov023_020d1140(s32 a1) {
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

void CWaterColorFilter::func_ov023_020d11d4() {
    if ((mUnk_0c & 1) == 0) {
        return;
    }
    gRenderer.AddDrawable(this);
}

s32 CWaterColorFilter::func_v2(s32 a1, Vec2 *a2) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

void CWaterColorFilter::func_v3(IDrawableListener *a1) {
    if (mUnk_14 >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    G3_PolygonAttr(0, 0, 3, 0, mUnk_14 >> 0xc, 0);
    G3_Color(mUnk_10);
    G3_Begin(1);
    G3_Vtx(0, 0, 0);
    G3_VtxXY(0, 0x100);
    G3_VtxXY(0xc0, 0x100);
    G3_VtxXY(0xc0, 0);
    G3_End();
    G3_RestoreMtx(0);
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}

ScriptSyscallFunc data_ov023_020d8c80[97] = {
    (ScriptSyscallFunc) func_ov023_020d12f8,
    (ScriptSyscallFunc) func_ov023_020d1330,
    (ScriptSyscallFunc) func_ov023_020d134c,
    (ScriptSyscallFunc) func_ov023_020d1368,
    (ScriptSyscallFunc) func_ov023_020d1390,
    (ScriptSyscallFunc) func_ov023_020d13bc,
    (ScriptSyscallFunc) func_ov023_020d13e8,
    (ScriptSyscallFunc) func_ov023_020d1404,
    (ScriptSyscallFunc) func_ov023_020d141c,
    (ScriptSyscallFunc) func_ov023_020d1438,
    (ScriptSyscallFunc) func_ov023_020d1454,
    (ScriptSyscallFunc) func_ov023_020d1478,
    (ScriptSyscallFunc) func_ov023_020d14c8,
    (ScriptSyscallFunc) func_ov023_020d14e0,
    (ScriptSyscallFunc) func_ov023_020d14fc,
    (ScriptSyscallFunc) func_ov023_020d1510,
    (ScriptSyscallFunc) func_ov023_020d1528,
    (ScriptSyscallFunc) func_ov023_020d1544,
    (ScriptSyscallFunc) func_ov023_020d1570,
    (ScriptSyscallFunc) func_ov023_020d1598,
    (ScriptSyscallFunc) func_ov023_020d15b4,
    (ScriptSyscallFunc) func_ov023_020d15e0,
    (ScriptSyscallFunc) func_ov023_020d15fc,
    (ScriptSyscallFunc) func_ov023_020d163c,
    (ScriptSyscallFunc) func_ov023_020d16a4,
    (ScriptSyscallFunc) func_ov023_020d16fc,
    (ScriptSyscallFunc) func_ov023_020d1754,
    (ScriptSyscallFunc) func_ov023_020d1788,
    (ScriptSyscallFunc) func_ov023_020d17ac,
    (ScriptSyscallFunc) func_ov023_020d17dc,
    (ScriptSyscallFunc) func_ov023_020d17fc,
    (ScriptSyscallFunc) func_ov023_020d184c,
    (ScriptSyscallFunc) func_ov023_020d1894,
    (ScriptSyscallFunc) func_ov023_020d18dc,
    (ScriptSyscallFunc) func_ov023_020d1910,
    (ScriptSyscallFunc) func_ov023_020d194c,
    (ScriptSyscallFunc) func_ov023_020d19a0,
    (ScriptSyscallFunc) func_ov023_020d19b4,
    (ScriptSyscallFunc) func_ov023_020d1a10,
    (ScriptSyscallFunc) func_ov023_020d1a34,
    (ScriptSyscallFunc) func_ov023_020d1a58,
    (ScriptSyscallFunc) func_ov023_020d1a80,
    (ScriptSyscallFunc) func_ov023_020d1aa8,
    (ScriptSyscallFunc) func_ov023_020d1ad8,
    (ScriptSyscallFunc) func_ov023_020d1afc,
    (ScriptSyscallFunc) func_ov023_020d1b20,
    (ScriptSyscallFunc) func_ov023_020d1b44,
    (ScriptSyscallFunc) func_ov023_020d1b68,
    (ScriptSyscallFunc) func_ov023_020d1b8c,
    (ScriptSyscallFunc) func_ov023_020d1bb8,
    (ScriptSyscallFunc) func_ov023_020d1bfc,
    (ScriptSyscallFunc) func_ov023_020d1c24,
    (ScriptSyscallFunc) func_ov023_020d1c5c,
    (ScriptSyscallFunc) func_ov023_020d1c84,
    (ScriptSyscallFunc) func_ov023_020d1ca4,
    (ScriptSyscallFunc) func_ov023_020d1cc8,
    (ScriptSyscallFunc) func_ov023_020d1d98,
    (ScriptSyscallFunc) func_ov023_020d1df0,
    (ScriptSyscallFunc) func_ov023_020d1e34,
    (ScriptSyscallFunc) func_ov023_020d1e60,
    (ScriptSyscallFunc) func_ov023_020d1e88,
    (ScriptSyscallFunc) func_ov023_020d1eb8,
    (ScriptSyscallFunc) func_ov023_020d1ee0,
    (ScriptSyscallFunc) func_ov023_020d1f04,
    (ScriptSyscallFunc) func_ov023_020d1f38,
    (ScriptSyscallFunc) func_ov023_020d1fa8,
    (ScriptSyscallFunc) func_ov023_020d1fcc,
    (ScriptSyscallFunc) func_ov023_020d1ff0,
    (ScriptSyscallFunc) func_ov023_020d2018,
    (ScriptSyscallFunc) func_ov023_020d2044,
    (ScriptSyscallFunc) func_ov023_020d205c,
    (ScriptSyscallFunc) func_ov023_020d2080,
    (ScriptSyscallFunc) func_ov023_020d2098,
    (ScriptSyscallFunc) func_ov023_020d20b0,
    (ScriptSyscallFunc) func_ov023_020d20cc,
    (ScriptSyscallFunc) func_ov023_020d20e4,
    (ScriptSyscallFunc) func_ov023_020d20fc,
    (ScriptSyscallFunc) func_ov023_020d2114,
    (ScriptSyscallFunc) func_ov023_020d212c,
    (ScriptSyscallFunc) func_ov023_020d215c,
    (ScriptSyscallFunc) func_ov023_020d217c,
    (ScriptSyscallFunc) func_ov023_020d21c8,
    (ScriptSyscallFunc) func_ov023_020d2204,
    (ScriptSyscallFunc) func_ov023_020d2220,
    (ScriptSyscallFunc) func_ov023_020d2240,
    (ScriptSyscallFunc) func_ov023_020d225c,
    (ScriptSyscallFunc) func_ov023_020d2278,
    (ScriptSyscallFunc) func_ov023_020d2294,
    (ScriptSyscallFunc) func_ov023_020d22ac,
    (ScriptSyscallFunc) func_ov023_020d22c8,
    (ScriptSyscallFunc) func_ov023_020d22e4,
    (ScriptSyscallFunc) func_ov023_020d2300,
    (ScriptSyscallFunc) func_ov023_020d231c,
    (ScriptSyscallFunc) func_ov023_020d2338,
    (ScriptSyscallFunc) func_ov023_020d2354,
    (ScriptSyscallFunc) func_ov023_020d2374,
    NULL,
};
