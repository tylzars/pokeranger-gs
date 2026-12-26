#include "types.h"
#include "code_0206af0c.h"
#include "count_leading_zeros.h"
#include "code_0206bbd8.h"

extern const struct CharCanvasVtable data_0209ca08;
extern const struct CharCanvasVtable data_0209ca14;

extern const struct Unk0209ca20 gObjSizes[4][4];

const struct CharCanvasVtable data_0209ca08 = {DrawGlyphLine, ClearContinuous, ClearAreaLine};

const struct CharCanvasVtable data_0209ca14 = {DrawGlyph1D, ClearContinuous, ClearArea1D};

void NNS_G2dCharCanvasInitForBG(void *pCanvas, void *charBase, s32 areaWidth, s32 areaHeight, s32 colorMode) {
    InitCharCanvas(pCanvas, charBase, areaWidth, areaHeight, colorMode, &data_0209ca08, areaWidth);
}

void NNS_G2dCharCanvasInitForOBJ1D(NNSG2dCharCanvas *a0, void *a1, s32 a2, s32 a3, s32 a4) {
    union Unk0206af0cB v1;
    const struct Unk0209ca20 *v2;
    s32 v3;
    s32 v4;

    if (a2 >= 8) {
        v4 = 3;
    } else {
        v4 = 31 - GetCharIndex1D_inline(a2);
    }
    if (a3 >= 8) {
        v3 = 3;
    } else {
        v3 = 31 - GetCharIndex1D_inline(a3);
    }
    v2 = &gObjSizes[v3][v4];
    v1.mUnk_00_bits.mUnk_00 = v2->mWidthShift;
    v1.mUnk_00_bits.mUnk_01 = v2->mHeightShift;
    InitCharCanvas(a0, (u8 *) a1, a2, a3, a4, &data_0209ca14, v1.mUnk_00);
}
