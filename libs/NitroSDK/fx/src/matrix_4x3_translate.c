#include "matrix_4x3_translate.h"

void TranslateApplyMatrix4x3(const MtxFx43 *src, MtxFx43 *dst, s32 xOffset, s32 yOffset, s32 zOffset) {
    s32 row1X;
    s32 row0X;
    s32 row2X;
    s32 row1Y;
    s32 row0Y;
    s32 row2Y;
    s32 row1Z;
    s32 row0Z;
    s32 row2Z;

    if (src != dst) {
        MI_Copy36B(src, dst);
    }
    row1X = src->mRows[1].x;
    row0X = src->mRows[0].x;
    row2X = src->mRows[2].x;
    dst->mRows[3].x =
        src->mRows[3].x + (s32) ((((s64) xOffset * row0X + (s64) yOffset * row1X) + (s64) zOffset * row2X) >> 12);
    row1Y = src->mRows[1].y;
    row0Y = src->mRows[0].y;
    row2Y = src->mRows[2].y;
    dst->mRows[3].y =
        src->mRows[3].y + (s32) ((((s64) xOffset * row0Y + (s64) yOffset * row1Y) + (s64) zOffset * row2Y) >> 12);
    row1Z = src->mRows[1].z;
    row0Z = src->mRows[0].z;
    row2Z = src->mRows[2].z;
    dst->mRows[3].z =
        src->mRows[3].z + (s32) ((((s64) xOffset * row0Z + (s64) yOffset * row1Z) + (s64) zOffset * row2Z) >> 12);
}
