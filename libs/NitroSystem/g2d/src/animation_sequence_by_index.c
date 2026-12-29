#include "animation_sequence_by_index.h"
#include "linked_list_add_remove_and_walk.h"

NNSG2dAnimSequenceData *NNS_G2dGetAnimSequenceByIdx(AnimBank *bank, u32 idx) {
    if (bank->mNumSequences > idx) {
        return bank->mPSequenceArrayHead + idx;
    }
    return 0;
}

NNSG2dCellOAMAttrData *GetPtrOamArrayHead_(NNSG2dCellDataBank *bank) {
    if (bank->mCellBankAttr & 1) {
        return OFFSET_PTR(NNSG2dCellOAMAttrData, bank->mPCellDataArrayHead, bank->mNumCells * 16);
    }
    return OFFSET_PTR(NNSG2dCellOAMAttrData, bank->mPCellDataArrayHead, bank->mNumCells * 8);
}
