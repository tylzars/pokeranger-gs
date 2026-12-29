#include "cell_data_unpack.h"
#include "linked_list_add_remove_and_walk.h"

NNSG2dCellDataWithBR *NNS_G2dGetCellDataByIdx(NNSG2dCellDataBank *bank, u32 idx) {
    if (idx >= bank->mNumCells) {
        return 0;
    }
    if (bank->mCellBankAttr & 1) {
        return OFFSET_PTR(NNSG2dCellDataWithBR, bank->mPCellDataArrayHead, idx * 16);
    }
    return OFFSET_PTR(NNSG2dCellDataWithBR, bank->mPCellDataArrayHead, idx * 8);
}
