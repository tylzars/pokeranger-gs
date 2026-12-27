#include "code_02069f44.h"
#include "code_020680f0.h"

NNSG2dCellDataWithBR *NNS_G2dGetCellDataByIdx(NNSG2dCellDataBank *bank, u32 idx) {
    if (idx >= bank->mNumCells) {
        return 0;
    }
    if (bank->mCellBankAttr & 1) {
        return OFFSET_PTR(NNSG2dCellDataWithBR, bank->mPCellDataArrayHead, idx * 16);
    }
    return OFFSET_PTR(NNSG2dCellDataWithBR, bank->mPCellDataArrayHead, idx * 8);
}
