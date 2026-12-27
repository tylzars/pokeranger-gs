#include "code_02070e08.h"

void ScaleApplyMatrix2x2(MtxFx22 *a0, MtxFx22 *a1, s32 a2, s32 a3) {
    s32 v1;
    s64 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s64 v8;

    v1 = a0->_[0];
    v2 = (s64) a2 * v1;
    a1->_[0] = (s32) (v2 >> 12);
    v3 = a0->_[1];
    v4 = (s64) a2 * v3;
    a1->_[1] = (s32) (v4 >> 12);
    v5 = a0->_[2];
    v6 = (s64) a3 * v5;
    a1->_[2] = (s32) (v6 >> 12);
    v7 = a0->_[3];
    v8 = (s64) a3 * v7;
    a1->_[3] = (s32) (v8 >> 12);
}
