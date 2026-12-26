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

class ScriptRunner;

CWaterColorFilter::CWaterColorFilter() : mUnk_0c(0), mUnk_10(0), mUnk_14(0) {
    mUnk_04 = 0x7fffffff;
}

void func_ov023_020d1108(Unkov023_020d1108 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_24 = 0;
    a0->mUnk_20 = a3;
    a0->mUnk_18 = a1 << 0xc;
    a0->mUnk_1c = a2 << 0xc;
    a0->mUnk_04 = a4;
    a0->mUnk_0c = (a0->mUnk_0c | 1) & ~2;
}

void func_ov023_020d1140(Unkov023_020d1140 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    v1 = a0->mUnk_20;
    if (v1 != 0) {
        v2 = a0->mUnk_18;
        a0->mUnk_14 = v2 + a0->mUnk_24 * (a0->mUnk_1c - v2) / v1;
    }
    v3 = a0->mUnk_24 + a1;
    a0->mUnk_24 = v3;
    if (v3 < a0->mUnk_20) {
        return;
    }
    a0->mUnk_24 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_14 = a0->mUnk_1c;
    a0->mUnk_0c = a0->mUnk_0c | 2;
    if (a0->mUnk_14 <= 0) {
        a0->mUnk_0c = a0->mUnk_0c & ~1;
    }
}

void func_ov023_020d11d4(Unkov023_020d11d4 *a0) {
    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    data_020ab4a0.func_0200ce9c((CDrawable *) a0);
}

s32 CWaterColorFilter::func_v2(s32 a1, UnkS32x2 *a2) {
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
    a1->func_v0();
}

Unk020c20cc data_ov023_020d8c80[97] = {
    (Unk020c20cc) func_ov023_020d12f8,
    (Unk020c20cc) func_ov023_020d1330,
    (Unk020c20cc) func_ov023_020d134c,
    (Unk020c20cc) func_ov023_020d1368,
    (Unk020c20cc) func_ov023_020d1390,
    (Unk020c20cc) func_ov023_020d13bc,
    (Unk020c20cc) func_ov023_020d13e8,
    (Unk020c20cc) func_ov023_020d1404,
    (Unk020c20cc) func_ov023_020d141c,
    (Unk020c20cc) func_ov023_020d1438,
    (Unk020c20cc) func_ov023_020d1454,
    (Unk020c20cc) func_ov023_020d1478,
    (Unk020c20cc) func_ov023_020d14c8,
    (Unk020c20cc) func_ov023_020d14e0,
    (Unk020c20cc) func_ov023_020d14fc,
    (Unk020c20cc) func_ov023_020d1510,
    (Unk020c20cc) func_ov023_020d1528,
    (Unk020c20cc) func_ov023_020d1544,
    (Unk020c20cc) func_ov023_020d1570,
    (Unk020c20cc) func_ov023_020d1598,
    (Unk020c20cc) func_ov023_020d15b4,
    (Unk020c20cc) func_ov023_020d15e0,
    (Unk020c20cc) func_ov023_020d15fc,
    (Unk020c20cc) func_ov023_020d163c,
    (Unk020c20cc) func_ov023_020d16a4,
    (Unk020c20cc) func_ov023_020d16fc,
    (Unk020c20cc) func_ov023_020d1754,
    (Unk020c20cc) func_ov023_020d1788,
    (Unk020c20cc) func_ov023_020d17ac,
    (Unk020c20cc) func_ov023_020d17dc,
    (Unk020c20cc) func_ov023_020d17fc,
    (Unk020c20cc) func_ov023_020d184c,
    (Unk020c20cc) func_ov023_020d1894,
    (Unk020c20cc) func_ov023_020d18dc,
    (Unk020c20cc) func_ov023_020d1910,
    (Unk020c20cc) func_ov023_020d194c,
    (Unk020c20cc) func_ov023_020d19a0,
    (Unk020c20cc) func_ov023_020d19b4,
    (Unk020c20cc) func_ov023_020d1a10,
    (Unk020c20cc) func_ov023_020d1a34,
    (Unk020c20cc) func_ov023_020d1a58,
    (Unk020c20cc) func_ov023_020d1a80,
    (Unk020c20cc) func_ov023_020d1aa8,
    (Unk020c20cc) func_ov023_020d1ad8,
    (Unk020c20cc) func_ov023_020d1afc,
    (Unk020c20cc) func_ov023_020d1b20,
    (Unk020c20cc) func_ov023_020d1b44,
    (Unk020c20cc) func_ov023_020d1b68,
    (Unk020c20cc) func_ov023_020d1b8c,
    (Unk020c20cc) func_ov023_020d1bb8,
    (Unk020c20cc) func_ov023_020d1bfc,
    (Unk020c20cc) func_ov023_020d1c24,
    (Unk020c20cc) func_ov023_020d1c5c,
    (Unk020c20cc) func_ov023_020d1c84,
    (Unk020c20cc) func_ov023_020d1ca4,
    (Unk020c20cc) func_ov023_020d1cc8,
    (Unk020c20cc) func_ov023_020d1d98,
    (Unk020c20cc) func_ov023_020d1df0,
    (Unk020c20cc) func_ov023_020d1e34,
    (Unk020c20cc) func_ov023_020d1e60,
    (Unk020c20cc) func_ov023_020d1e88,
    (Unk020c20cc) func_ov023_020d1eb8,
    (Unk020c20cc) func_ov023_020d1ee0,
    (Unk020c20cc) func_ov023_020d1f04,
    (Unk020c20cc) func_ov023_020d1f38,
    (Unk020c20cc) func_ov023_020d1fa8,
    (Unk020c20cc) func_ov023_020d1fcc,
    (Unk020c20cc) func_ov023_020d1ff0,
    (Unk020c20cc) func_ov023_020d2018,
    (Unk020c20cc) func_ov023_020d2044,
    (Unk020c20cc) func_ov023_020d205c,
    (Unk020c20cc) func_ov023_020d2080,
    (Unk020c20cc) func_ov023_020d2098,
    (Unk020c20cc) func_ov023_020d20b0,
    (Unk020c20cc) func_ov023_020d20cc,
    (Unk020c20cc) func_ov023_020d20e4,
    (Unk020c20cc) func_ov023_020d20fc,
    (Unk020c20cc) func_ov023_020d2114,
    (Unk020c20cc) func_ov023_020d212c,
    (Unk020c20cc) func_ov023_020d215c,
    (Unk020c20cc) func_ov023_020d217c,
    (Unk020c20cc) func_ov023_020d21c8,
    (Unk020c20cc) func_ov023_020d2204,
    (Unk020c20cc) func_ov023_020d2220,
    (Unk020c20cc) func_ov023_020d2240,
    (Unk020c20cc) func_ov023_020d225c,
    (Unk020c20cc) func_ov023_020d2278,
    (Unk020c20cc) func_ov023_020d2294,
    (Unk020c20cc) func_ov023_020d22ac,
    (Unk020c20cc) func_ov023_020d22c8,
    (Unk020c20cc) func_ov023_020d22e4,
    (Unk020c20cc) func_ov023_020d2300,
    (Unk020c20cc) func_ov023_020d231c,
    (Unk020c20cc) func_ov023_020d2338,
    (Unk020c20cc) func_ov023_020d2354,
    (Unk020c20cc) func_ov023_020d2374,
    NULL,
};
