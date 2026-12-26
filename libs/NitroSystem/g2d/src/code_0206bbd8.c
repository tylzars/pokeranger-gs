#include "types.h"
#include "code_0206af0c.h"
#include "count_leading_zeros.h"
#include "code_0206bbd8.h"

extern const struct CharCanvasVtable data_0209ca08;
extern const struct CharCanvasVtable data_0209ca14;

extern const struct Unk0209ca20 data_0209ca20[4][4];

const struct CharCanvasVtable data_0209ca08 = {func_0206b284, func_0206b62c, func_0206b6fc};

const struct CharCanvasVtable data_0209ca14 = {func_0206b41c, func_0206b62c, func_0206b898};

void func_0206bbd8(void *a0, u8 *a1, s32 a2, s32 a3, s32 a4) {
    func_0206ba8c((NNSG2dCharCanvas *) a0, (u8 *) a1, a2, a3, a4, &data_0209ca08, a2);
}

void func_0206bc04(NNSG2dCharCanvas *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    union Unk0206af0cB v1;
    const struct Unk0209ca20 *v2;
    s32 v3;
    s32 v4;

    if (a2 >= 8) {
        v4 = 3;
    } else {
        v4 = 31 - func_0206adf8_inline(a2);
    }
    if (a3 >= 8) {
        v3 = 3;
    } else {
        v3 = 31 - func_0206adf8_inline(a3);
    }
    v2 = &data_0209ca20[v3][v4];
    v1.mUnk_00_bits.mUnk_00 = v2->mWidthShift;
    v1.mUnk_00_bits.mUnk_01 = v2->mHeightShift;
    func_0206ba8c(a0, (u8 *) a1, a2, a3, a4, &data_0209ca14, v1.mUnk_00);
}
