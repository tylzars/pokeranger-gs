#include "g3_inlines.h"
#include "background_pointer_getters.h"
#include "geometry_matrix_commands.h"
#include "main/code_0206149c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d7418.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "code_0207112c.h"

CDemoColorFilter::CDraw::CDraw() {}

CDemoColorFilter::CDemoColorFilter() : mUnk_00(0), mUnk_04(0) {
    mUnk_18[0].mUnk_0c = 0;
    mUnk_18[1].mUnk_04 = -0x10000;
    mUnk_18[1].mUnk_0c = 0x1f;
    mUnk_18[0].mUnk_14 = 0;
    mUnk_18[1].mUnk_14 = 0;
}

void CDemoColorFilter::func_ov028_020d2c7c(s32 a1, s32 a2, s32 a3, s32 a4) {
    mUnk_14 = 0;
    mUnk_10 = a3;
    mUnk_08 = a1 << 0xc;
    mUnk_0c = a2 << 0xc;
    mUnk_18[0].mUnk_04 = a4;
    mUnk_00 = (mUnk_00 | 1) & ~2;
}

void CDemoColorFilter::func_ov028_020d2cb4(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mUnk_00 & 1) == 0) {
        return;
    }
    v1 = mUnk_10;
    if (v1 != 0) {
        v2 = mUnk_08;
        mUnk_04 = v2 + mUnk_14 * (mUnk_0c - v2) / v1;
    }
    v3 = mUnk_14 + a1;
    mUnk_14 = v3;
    if (v3 >= mUnk_10) {
        mUnk_14 = 0;
        mUnk_10 = 0;
        mUnk_04 = mUnk_0c;
        mUnk_00 = mUnk_00 | 2;
        if (mUnk_04 <= 0) {
            mUnk_00 = mUnk_00 & ~1;
        }
    }
    mUnk_18[0].mUnk_10 = mUnk_04;
    mUnk_18[1].mUnk_10 = mUnk_04;
}

void func_ov028_020d2d58(s32 *a0) {
    if ((*a0 & 1) == 0) {
        return;
    }
    data_020ab4a0.func_0200ce9c((CDrawable *) (a0 + 6));
    data_020ab4a0.func_0200ce9c((CDrawable *) (a0 + 12));
}

s32 CDemoColorFilter::CDraw::func_v2(s32 a1, Unk020031ac *a2) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

void CDemoColorFilter::CDraw::func_v3(IDrawableListener *a1) {
    s32 t5;

    if (mUnk_10 >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    t5 = (mUnk_0c << 0x18) | 0xc0;
    reg_G3_POLYGON_ATTR = (mUnk_10 >> 0xc << 0x10) | t5;
    reg_G3_COLOR = mUnk_14;
    G3_Begin(1);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0xc00000;
    reg_G3_VTX_XY = 0xc00100;
    reg_G3_VTX_XY = 0x100;
    G3_End();
    G3_RestoreMtx(0);
    if (!a1) {
        return;
    }
    a1->func_v0();
}
