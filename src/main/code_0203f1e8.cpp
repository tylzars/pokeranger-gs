#include "unk_plain_types.h"
#include "main/code_0203ed84.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "g3_inlines.h"

s32 CFieldTargetLine::SetupDraw(s32 depth, struct Vec2 *position) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, depth + 1);
    return 1;
}

void CFieldTargetLine::SubmitDraw(IDrawableListener *listener) {
    reg_G3_TEXIMAGE_PARAM = 0;
    G3_PolygonAttr(0, 0, 3, 0, 0x1f, 0);
    s32 ex = mEndX;
    ex -= mStartX;
    s32 ey = mEndY;
    ey -= mStartY;
    s32 idx = FX_Atan2Idx(ey, ex) >> 4;
    s32 sin = FX_SinCosTable_[idx * 2];
    s32 cos = FX_SinCosTable_[idx * 2 + 1];
    s32 dy = cos * 3;
    s32 dx = sin * 3;
    G3_Color(mColor);
    G3_Begin(1);
    G3_Vtx((mStartX - dx) >> 12, (mStartY + dy) >> 12, 0);
    G3_VtxXY((mEndX - dx) >> 12, (mEndY + dy) >> 12);
    G3_VtxXY((mEndX + dx) >> 12, (mEndY - dy) >> 12);
    G3_VtxXY((mStartX + dx) >> 12, (mStartY - dy) >> 12);
    G3_End();
    if (listener != NULL) {
        listener->OnDrawDone();
    }
}
