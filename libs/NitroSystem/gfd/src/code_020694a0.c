#include "code_020694a0.h"

NNSiGfdLnkVramBlock *NNSi_GfdInitLnkVramBlockPool(NNSiGfdLnkVramBlock *blocks, s32 count) {
    u32 lastIndex;
    s32 index;
    NNSiGfdLnkVramBlock *prevBlock;
    u32 nextIndex;

    lastIndex = count - 1;
    index = 0;
    if (lastIndex != 0) {
        prevBlock = blocks;
        do {
            nextIndex = index;
            nextIndex += 1;
            blocks[index].mPBlkNext = &blocks[nextIndex];
            blocks[index + 1].mPBlkPrev = prevBlock;
            index = nextIndex;
            prevBlock++;
        } while (nextIndex < lastIndex);
    }
    blocks[0].mPBlkPrev = 0;
    (blocks + count)[-1].mPBlkNext = 0;
    return blocks;
}
