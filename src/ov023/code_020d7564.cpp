#include "unk_plain_types.h"
#include "ov023/code_020d70bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d641c_ov023.h"
#include "registers.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "main/code_02023f64.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "g3_inlines.h"

CWaterGauge::CWaterGauge()
    : mUnk_0c(0), mUnk_10(0), mUnk_14(0), mUnk_18(0), mUnk_1c(0), mUnk_20(0), mUnk_24(0), mUnk_28(0) {}

CWaterGauge::~CWaterGauge() {
    func_ov023_020d75f0();
}

void func_ov023_020d75f0(void) {}

static inline void func_ov023_020d75f4_inline(CWaterGauge *a0) {
    a0->mUnk_20 = a0->mUnk_14 + a0->mUnk_10->GetPosition()->mUnk_00;
    a0->mUnk_24 = a0->mUnk_18 + a0->mUnk_10->GetPosition()->mUnk_04;
    a0->mUnk_28 = a0->mUnk_1c + (a0->mUnk_10->mHeightMotion.mBaseHeight + a0->mUnk_10->mHeightMotion.mOffset);
}

void CWaterGauge::func_ov023_020d75f4(s32 a1) {
    func_ov023_020d75f4_inline(this);
}

void CWaterGauge::func_ov023_020d765c(CActor *a1, s32 a2) {
    mUnk_10 = a1;
    mUnk_04 = a2;
}

void CWaterGauge::func_ov023_020d7668(s32 a1, s32 a2, s32 a3) {
    mUnk_14 = a1;
    mUnk_18 = a2;
    mUnk_1c = a3;
    if (!mUnk_10) {
        return;
    }
    func_ov023_020d75f4_inline(this);
}

void CDrawable::func_ov023_020d76e4() {
    gRenderer.AddDrawable(this);
}

s32 CWaterGauge::func_v2(s32 a1, Unk020031ac *a2) {
    s32 v1;

    G3_RestoreMtx(0);
    v1 = mUnk_24 - mUnk_28;
    G3_Translate(mUnk_20 >> 0xc, v1 >> 0xc, a1);
    return 3;
}

void CWaterGauge::func_v3(IDrawableListener *a1) {
    s32 v2;
    s16 v1;

    reg_G3_TEXIMAGE_PARAM = 0x20000000;
    G3_PolygonAttr(0, 0, 3, 0x3f, 0x1f, 0x800);
    v1 = (mUnk_30 << 0x10) / mUnk_2c >> 0xc;
    if (v1 != 0) {
        v1 -= 8;
        v2 = 0x3e0;
        if ((mUnk_0c & 1) != 0) {
            v2 = 0x7f75;
        }
        reg_G3_COLOR = v2;
        G3_Begin(1);
        G3_Vtx(-8, -5, 2);
        reg_G3_VTX_XY = -0x50000 | (u16) v1;
        reg_G3_VTX_XY = -0x10000 | (u16) v1;
        reg_G3_VTX_XY = -8;
        G3_End();
    }
    G3_Color(0x1f);
    G3_Begin(1);
    G3_Vtx(-8, -5, 1);
    G3_VtxXY(8, -5);
    G3_VtxXY(8, -1);
    G3_VtxXY(-8, -1);
    G3_End();
    G3_Color(mUnk_34);
    G3_Begin(1);
    G3_Vtx(-9, -6, 0);
    G3_VtxXY(9, -6);
    G3_VtxXY(9, 0);
    G3_VtxXY(-9, 0);
    G3_End();
}

void CWaterGauge::func_ov023_020d7878(s32 a1, s32 a2) {
    mUnk_2c = a1;
    if (a2 > a1) {
        a2 = a1;
    } else if (a2 < 0) {
        a2 = 0;
    }
    mUnk_30 = a2;
}

void CWaterGauge::func_ov023_020d7898() {}
