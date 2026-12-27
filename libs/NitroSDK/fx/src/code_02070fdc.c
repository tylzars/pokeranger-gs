#include "code_02070fdc.h"

void TranslateApplyMatrix4x3(const MtxFx43 *a0, MtxFx43 *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (a0 != a1) {
        MI_Copy36B(a0, a1);
    }
    v1 = a0->mRows[1].x;
    v2 = a0->mRows[0].x;
    v3 = a0->mRows[2].x;
    a1->mRows[3].x = a0->mRows[3].x + (s32) ((((s64) a2 * v2 + (s64) a3 * v1) + (s64) a4 * v3) >> 12);
    v4 = a0->mRows[1].y;
    v5 = a0->mRows[0].y;
    v6 = a0->mRows[2].y;
    a1->mRows[3].y = a0->mRows[3].y + (s32) ((((s64) a2 * v5 + (s64) a3 * v4) + (s64) a4 * v6) >> 12);
    v7 = a0->mRows[1].z;
    v8 = a0->mRows[0].z;
    v9 = a0->mRows[2].z;
    a1->mRows[3].z = a0->mRows[3].z + (s32) ((((s64) a2 * v8 + (s64) a3 * v7) + (s64) a4 * v9) >> 12);
}
