#include "matrix_2x2_scale_apply.h"

void ScaleApplyMatrix2x2(MtxFx22 *src, MtxFx22 *dst, s32 xScale, s32 yScale) {
    s32 element00;
    s64 product00;
    s32 element01;
    s64 product01;
    s32 element10;
    s64 product10;
    s32 element11;
    s64 product11;

    element00 = src->_[0];
    product00 = (s64) xScale * element00;
    dst->_[0] = (s32) (product00 >> 12);
    element01 = src->_[1];
    product01 = (s64) xScale * element01;
    dst->_[1] = (s32) (product01 >> 12);
    element10 = src->_[2];
    product10 = (s64) yScale * element10;
    dst->_[2] = (s32) (product10 >> 12);
    element11 = src->_[3];
    product11 = (s64) yScale * element11;
    dst->_[3] = (s32) (product11 >> 12);
}
