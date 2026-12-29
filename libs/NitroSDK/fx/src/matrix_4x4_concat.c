#include "matrix_4x4_concat.h"

void MTX_Concat44(const MtxFx44 *lhs, const MtxFx44 *rhs, MtxFx44 *product) {
    MtxFx44 scratch;
    MtxFx44 *result;
    s32 lhsRow0;
    s32 lhsRow1;
    s32 lhsRow2;
    s32 lhsRow3;
    s32 rhsColumn0;
    s32 rhsColumn1;
    s32 rhsColumn2;
    s32 rhsColumn3;

    if (product == rhs) {
        result = &scratch;
    } else {
        result = product;
    }
    lhsRow0 = lhs->_[0];
    lhsRow1 = lhs->_[1];
    lhsRow2 = lhs->_[2];
    lhsRow3 = lhs->_[3];
    result->_[0] = DOT4_FIXED12(lhsRow0, rhs->_[0], lhsRow1, rhs->_[4], lhsRow2, rhs->_[8], lhsRow3, rhs->_[12]);
    result->_[1] = DOT4_FIXED12(lhsRow0, rhs->_[1], lhsRow1, rhs->_[5], lhsRow2, rhs->_[9], lhsRow3, rhs->_[13]);
    result->_[3] = DOT4_FIXED12(lhsRow0, rhs->_[3], lhsRow1, rhs->_[7], lhsRow2, rhs->_[11], lhsRow3, rhs->_[15]);
    rhsColumn0 = rhs->_[2];
    rhsColumn1 = rhs->_[6];
    rhsColumn2 = rhs->_[10];
    rhsColumn3 = rhs->_[14];
    result->_[2] = DOT4_FIXED12(lhsRow0, rhsColumn0, lhsRow1, rhsColumn1, lhsRow2, rhsColumn2, lhsRow3, rhsColumn3);
    lhsRow0 = lhs->_[4];
    lhsRow1 = lhs->_[5];
    lhsRow2 = lhs->_[6];
    lhsRow3 = lhs->_[7];
    result->_[6] = DOT4_FIXED12(lhsRow0, rhsColumn0, lhsRow1, rhsColumn1, lhsRow2, rhsColumn2, lhsRow3, rhsColumn3);
    result->_[5] = DOT4_FIXED12(lhsRow0, rhs->_[1], lhsRow1, rhs->_[5], lhsRow2, rhs->_[9], lhsRow3, rhs->_[13]);
    result->_[7] = DOT4_FIXED12(lhsRow0, rhs->_[3], lhsRow1, rhs->_[7], lhsRow2, rhs->_[11], lhsRow3, rhs->_[15]);
    rhsColumn0 = rhs->_[0];
    rhsColumn1 = rhs->_[4];
    rhsColumn2 = rhs->_[8];
    rhsColumn3 = rhs->_[12];
    result->_[4] = DOT4_FIXED12(lhsRow0, rhsColumn0, lhsRow1, rhsColumn1, lhsRow2, rhsColumn2, lhsRow3, rhsColumn3);
    lhsRow0 = lhs->_[8];
    lhsRow1 = lhs->_[9];
    lhsRow2 = lhs->_[10];
    lhsRow3 = lhs->_[11];
    result->_[8] = DOT4_FIXED12(lhsRow0, rhsColumn0, lhsRow1, rhsColumn1, lhsRow2, rhsColumn2, lhsRow3, rhsColumn3);
    result->_[9] = DOT4_FIXED12(lhsRow0, rhs->_[1], lhsRow1, rhs->_[5], lhsRow2, rhs->_[9], lhsRow3, rhs->_[13]);
    result->_[11] = DOT4_FIXED12(lhsRow0, rhs->_[3], lhsRow1, rhs->_[7], lhsRow2, rhs->_[11], lhsRow3, rhs->_[15]);
    rhsColumn0 = rhs->_[2];
    rhsColumn1 = rhs->_[6];
    rhsColumn2 = rhs->_[10];
    rhsColumn3 = rhs->_[14];
    result->_[10] = DOT4_FIXED12(lhsRow0, rhsColumn0, lhsRow1, rhsColumn1, lhsRow2, rhsColumn2, lhsRow3, rhsColumn3);
    lhsRow0 = lhs->_[12];
    lhsRow1 = lhs->_[13];
    lhsRow2 = lhs->_[14];
    lhsRow3 = lhs->_[15];
    result->_[14] = DOT4_FIXED12(lhsRow0, rhsColumn0, lhsRow1, rhsColumn1, lhsRow2, rhsColumn2, lhsRow3, rhsColumn3);
    result->_[13] = DOT4_FIXED12(lhsRow0, rhs->_[1], lhsRow1, rhs->_[5], lhsRow2, rhs->_[9], lhsRow3, rhs->_[13]);
    result->_[12] = DOT4_FIXED12(lhsRow0, rhs->_[0], lhsRow1, rhs->_[4], lhsRow2, rhs->_[8], lhsRow3, rhs->_[12]);
    result->_[15] = DOT4_FIXED12(lhsRow0, rhs->_[3], lhsRow1, rhs->_[7], lhsRow2, rhs->_[11], lhsRow3, rhs->_[15]);
    if (result == &scratch) {
        *product = scratch;
    }
}
