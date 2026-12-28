#include "types.h"
#include "code_0207112c.h"
#include "code_020714b8.h"
#include "code_020727d4.h"
#include "fx_cp.h"
#include "cpu_copy_fill.h"

s32 MTX_Inverse43(const MtxFx43 *src, MtxFx43 *dst) {
    MtxFx43 resultBuffer;
    MtxFx43 *out;
    s32 det;
    s32 minor0, minor1, minor2;
    s32 minor3, minor6, minor4, minor7;

    if (src == dst) {
        out = &resultBuffer;
    } else {
        out = dst;
    }

    minor0 =
        (s32) ((((s64) src->mRows[1].y * src->mRows[2].z - (s64) src->mRows[1].z * src->mRows[2].y) + (s64) 0x800) >>
               12);
    minor1 =
        (s32) ((((s64) src->mRows[1].x * src->mRows[2].z - (s64) src->mRows[1].z * src->mRows[2].x) + (s64) 0x800) >>
               12);
    minor2 =
        (s32) ((((s64) src->mRows[1].x * src->mRows[2].y - (s64) src->mRows[1].y * src->mRows[2].x) + (s64) 0x800) >>
               12);

    det = (s32) ((((s64) src->mRows[0].x * minor0 - (s64) src->mRows[0].y * minor1 + (s64) src->mRows[0].z * minor2) +
                  (s64) 0x800) >>
                 12);

    if (det == 0) {
        return -1;
    }

    FX_InvAsync(det);

    minor3 = (s32) (((s64) src->mRows[0].y * src->mRows[2].z - (s64) src->mRows[2].y * src->mRows[0].z) >> 12);
    minor6 = (s32) (((s64) src->mRows[0].y * src->mRows[1].z - (s64) src->mRows[1].y * src->mRows[0].z) >> 12);
    minor4 = (s32) (((s64) src->mRows[0].x * src->mRows[2].z - (s64) src->mRows[2].x * src->mRows[0].z) >> 12);
    minor7 = (s32) (((s64) src->mRows[0].x * src->mRows[1].z - (s64) src->mRows[1].x * src->mRows[0].z) >> 12);

    det = FX_GetDivResult();
    out->mRows[0].x = MUL_FIXED12_NO_ROUND(det, minor0);
    out->mRows[0].y = -MUL_FIXED12_NO_ROUND(det, minor3);
    out->mRows[0].z = MUL_FIXED12_NO_ROUND(det, minor6);

    out->mRows[1].x = -MUL_FIXED12_NO_ROUND(det, minor1);
    out->mRows[1].y = MUL_FIXED12_NO_ROUND(det, minor4);
    out->mRows[1].z = -MUL_FIXED12_NO_ROUND(det, minor7);

    out->mRows[2].x = MUL_FIXED12_NO_ROUND(det, minor2);
    out->mRows[2].y = -MUL_FIXED12_NO_ROUND(
        det, (s32) (((s64) src->mRows[0].x * src->mRows[2].y - (s64) src->mRows[2].x * src->mRows[0].y) >> 12));
    out->mRows[2].z = MUL_FIXED12_NO_ROUND(
        det, (s32) (((s64) src->mRows[0].x * src->mRows[1].y - (s64) src->mRows[1].x * src->mRows[0].y) >> 12));

    out->mRows[3].x = -(s32) (((s64) out->mRows[0].x * src->mRows[3].x + (s64) out->mRows[1].x * src->mRows[3].y +
                               (s64) out->mRows[2].x * src->mRows[3].z) >>
                              12);
    out->mRows[3].y = -(s32) (((s64) out->mRows[0].y * src->mRows[3].x + (s64) out->mRows[1].y * src->mRows[3].y +
                               (s64) out->mRows[2].y * src->mRows[3].z) >>
                              12);
    out->mRows[3].z = -(s32) (((s64) out->mRows[0].z * src->mRows[3].x + (s64) out->mRows[1].z * src->mRows[3].y +
                               (s64) out->mRows[2].z * src->mRows[3].z) >>
                              12);

    if (out == &resultBuffer) {
        MI_Copy48B(&resultBuffer, dst);
    }
    return 0;
}

void MTX_Concat43(const MtxFx43 *lhs, const MtxFx43 *rhs, MtxFx43 *dst) {
    MtxFx43 resultBuffer;
    MtxFx43 *output;
    s32 rowX, rowY, rowZ;
    s32 columnX, columnY, columnZ;

    if (dst == rhs) {
        output = &resultBuffer;
    } else {
        output = dst;
    }
    rowX = lhs->mRows[0].x;
    rowY = lhs->mRows[0].y;
    rowZ = lhs->mRows[0].z;
    output->mRows[0].x = DOT3_FIXED12(rowX, rhs->mRows[0].x, rowY, rhs->mRows[1].x, rowZ, rhs->mRows[2].x);
    output->mRows[0].y = DOT3_FIXED12(rowX, rhs->mRows[0].y, rowY, rhs->mRows[1].y, rowZ, rhs->mRows[2].y);
    columnX = rhs->mRows[0].z;
    columnY = rhs->mRows[1].z;
    columnZ = rhs->mRows[2].z;
    output->mRows[0].z = DOT3_FIXED12(rowX, columnX, rowY, columnY, rowZ, columnZ);
    rowX = lhs->mRows[1].x;
    rowY = lhs->mRows[1].y;
    rowZ = lhs->mRows[1].z;
    output->mRows[1].z = DOT3_FIXED12(rowX, columnX, rowY, columnY, rowZ, columnZ);
    output->mRows[1].y = DOT3_FIXED12(rowX, rhs->mRows[0].y, rowY, rhs->mRows[1].y, rowZ, rhs->mRows[2].y);
    columnX = rhs->mRows[0].x;
    columnY = rhs->mRows[1].x;
    columnZ = rhs->mRows[2].x;
    output->mRows[1].x = DOT3_FIXED12(rowX, columnX, rowY, columnY, rowZ, columnZ);
    rowX = lhs->mRows[2].x;
    rowY = lhs->mRows[2].y;
    rowZ = lhs->mRows[2].z;
    output->mRows[2].x = DOT3_FIXED12(rowX, columnX, rowY, columnY, rowZ, columnZ);
    output->mRows[2].y = DOT3_FIXED12(rowX, rhs->mRows[0].y, rowY, rhs->mRows[1].y, rowZ, rhs->mRows[2].y);
    columnX = rhs->mRows[0].z;
    columnY = rhs->mRows[1].z;
    columnZ = rhs->mRows[2].z;
    output->mRows[2].z = DOT3_FIXED12(rowX, columnX, rowY, columnY, rowZ, columnZ);
    rowX = lhs->mRows[3].x;
    rowY = lhs->mRows[3].y;
    rowZ = lhs->mRows[3].z;
    output->mRows[3].z = rhs->mRows[3].z + DOT3_FIXED12(rowX, columnX, rowY, columnY, rowZ, columnZ);
    output->mRows[3].y =
        rhs->mRows[3].y + DOT3_FIXED12(rowX, rhs->mRows[0].y, rowY, rhs->mRows[1].y, rowZ, rhs->mRows[2].y);
    output->mRows[3].x =
        rhs->mRows[3].x + DOT3_FIXED12(rowX, rhs->mRows[0].x, rowY, rhs->mRows[1].x, rowZ, rhs->mRows[2].x);
    if (output == &resultBuffer) {
        *dst = resultBuffer;
    }
}
