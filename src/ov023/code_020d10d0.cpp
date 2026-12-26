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
    func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) a0);
}

s32 CWaterColorFilter::func_v2(s32 a1, UnkS32x2 *a2) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

typedef s32 (*FN)(...);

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
