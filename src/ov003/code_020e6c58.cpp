#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "ov003/code_020e4864.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "fixed_arctangent.h"
#include "main/code_02023f64.h"
#include "ov003/code_020e1c74.h"
#include "main/code_02022000.h"
#include "ov003/code_020e54e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "main/code_02003060.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02012fe8.h"
#include "mi_dma_itcm.h"
#include "main/code_02010000.h"
#include "code_02072fbc.h"
#include "ov003/code_020e6140.h"
#include "g3_inlines.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02013b3c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "unk_virtuals.h"
#include "ov003/code_020dca10.h"
#include "code_02094ec4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020da4c8.h"
#include "fx_sincos.h"
#include "main/code_02009e6c.h"
#include "main/code_02010668.h"
#include "fx_mtx44.h"

extern u8 data_ov003_0211e5d8[];

const s32 data_ov003_0211966c[7] = {0x2000, 0x1ccc, 0x1999, 0x1666, 0x1333, 0x1199, 0x1000};
const s32 data_ov003_02119688[7] = {0x4000, 0x3999, 0x3333, 0x2ccc, 0x2666, 0x2333, 0x2000};

void CCaptureStylerChargePoint::func_ov003_020e6c58(s32 a1) {
    u32 v1;

    mUnk_04 = 0x801;
    v1 = mUnk_1c + 1;
    mUnk_1c = v1;
    if (v1 >= 7) {
        mUnk_1c = 0;
    }
    mUnk_18 = 0x1000;
    if (a1 == 1) {
        mUnk_18 = data_ov003_0211966c[mUnk_1c];
    } else if (a1 >= 2) {
        mUnk_18 = data_ov003_02119688[mUnk_1c];
    }
    gRenderer.AddDrawable(this);
}

s32 CCaptureStylerChargePoint::func_v2(s32 a1, struct Unk020031ac *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    G3_RestoreMtx(0);
    v1 = mUnk_10;
    G3_Translate(mUnk_0c >> 0xc, v1 >> 0xc, a1 + 1);
    v2 = mUnk_18;
    v3 = mUnk_14;
    v4 = FX_Mul(v2, v3);
    G3_Scale(v4, v4, 0x1000);
    return 1;
}

void CCaptureStylerChargePoint::func_v3(IDrawableListener *a1) {
    G3_PolygonAttr(0, 0, 3, 0x1f, 0x1f, 0);
    MI_SendGXCommand(3, data_ov003_0211e5d8, data_ov003_0211e57c.mUnk_00);
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}

void CCaptureDeltaChargePoint::func_ov003_020e6d94() {
    s32 v1;

    mUnk_04 = 0x801;
    mUnk_1c += 0x800;
    mUnk_14 = FX_SinCosTable_[(mUnk_1c >> 4) * 2];
    v1 = FX_SinCosTable_[(mUnk_1c >> 4) * 2 + 1];
    mUnk_18 = v1;
    gRenderer.AddDrawable(this);
}

s32 CCaptureDeltaChargePoint::func_v2(s32 a1, Unk020031ac *a2) {
    s32 v1;

    G3_RestoreMtx(0);
    v1 = mUnk_10;
    G3_Translate(mUnk_0c >> 0xc, v1 >> 0xc, a1 + 1);
    G3_Scale(0x1000, 0x800, 0x1000);
    return 3;
}

void CCaptureDeltaChargePoint::func_v3(IDrawableListener *a1) {
    s32 v4;
    s32 v5;
    s32 v2;

    reg_G3_TEXIMAGE_PARAM = 0x40000000;
    G3_PolygonAttr(0, 0, 3, 0x1f, 0x1f, 0);
    v2 = mUnk_1c >> 4 << 1;
    G3_RotZ(FX_SinCosTable_[v2], FX_SinCosTable_[v2 + 1]);
    v4 = SIN_OF_ANGLE(0x5300);
    v5 = COS_OF_ANGLE(0x5300);
    for (s32 v3 = 0; v3 < 3; v3++) {
        G3_Begin(0);
        G3_Color(0x7fff);
        G3_Vtx(0, 0, 1);
        G3_Color(0x3ff);
        G3_VtxXY(0x18, 6);
        reg_G3_VTX_XY = -0x5ffe8;
        G3_End();
        G3_RotZ(v4, v5);
    }
    G3_PopMtx(0);
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}

void UnkStruct_020dce30::func_ov003_020e6f5c(ActorData *a1) {
    mUnk_10.SetData(a1, 0);
    mUnk_10.func_v5(2, 1);
    mUnk_10.mUsesFixedSortKey = 1;
    mUnk_10.mFixedSortKey = 0x801;
}

void UnkStruct_020dce30::func_ov003_020e6f9c(s32 a1) {
    mUnk_0c = a1;
    mUnk_10.mDrawImp.mPaletteNumber = a1;
}

void UnkStruct_020dce30::func_ov003_020e6fa8(s32 a1, s32 a2) {
    mUnk_04 = a1;
    mUnk_08 = a2;
}

void UnkStruct_020dce30::func_ov003_020e6fb0(s32 a1) {
    mUnk_10.func_v2(a1);
}

void UnkStruct_020dce30::func_ov003_020e6fc4(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = mUnk_00;
    mUnk_10.mDrawImp.mScaleX = v1;
    mUnk_10.mDrawImp.mScaleY = v1;
    v2 = a1;
    mUnk_1e4.mUnk_14 = mUnk_00;
    if (!data_ov003_0211e224->func_ov003_020d40cc()) {
        v2 = 0;
    }
    switch (v2) {
        case 0:
            mUnk_10.SetPositionXY(mUnk_04, mUnk_08);
            mUnk_10.func_v3();
            break;
        case 1:
            v5 = mUnk_08;
            mUnk_1e4.mUnk_0c = mUnk_04;
            mUnk_1e4.mUnk_10 = v5;
            mUnk_1e4.func_ov003_020e6c58(v2);
            break;
        case 2:
            v6 = mUnk_08;
            mUnk_1e4.mUnk_0c = mUnk_04;
            mUnk_1e4.mUnk_10 = v6;
            mUnk_1e4.func_ov003_020e6c58(v2);
            break;
        case 3:
            v7 = mUnk_08;
            mUnk_1e4.mUnk_0c = mUnk_04;
            mUnk_1e4.mUnk_10 = v7;
            mUnk_1e4.func_ov003_020e6c58(v2);
            break;
    }
}

typedef s32 (*FN)(...);
