#include "unk_plain_types.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012fcc.h"
#include "main/code_0203e000.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "main/code_0203e6e4.h"
#include "registers.h"
#include "main/code_0205b768.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

s32 CFieldTargetLine::func_v2(s32 a1, struct Unk020031ac *a2) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

void CFieldTargetLine::func_v3(IDrawableListener *a1) {
    reg_G3_TEXIMAGE_PARAM = 0;
    G3_PolygonAttr(0, 0, 3, 0, 0x1f, 0);
    s32 ex = mUnk_18;
    ex -= mUnk_10;
    s32 ey = mUnk_1c;
    ey -= mUnk_14;
    s32 idx = FX_Atan2Idx(ey, ex) >> 4;
    s32 sin = FX_SinCosTable_[idx * 2];
    s32 cos = FX_SinCosTable_[idx * 2 + 1];
    s32 dy = cos * 3;
    s32 dx = sin * 3;
    G3_Color(mUnk_20);
    G3_Begin(1);
    G3_Vtx((mUnk_10 - dx) >> 12, (mUnk_14 + dy) >> 12, 0);
    G3_VtxXY((mUnk_18 - dx) >> 12, (mUnk_1c + dy) >> 12);
    G3_VtxXY((mUnk_18 + dx) >> 12, (mUnk_1c - dy) >> 12);
    G3_VtxXY((mUnk_10 + dx) >> 12, (mUnk_14 - dy) >> 12);
    G3_End();
    if (a1 != 0) {
        a1->OnDrawDone();
    }
}
