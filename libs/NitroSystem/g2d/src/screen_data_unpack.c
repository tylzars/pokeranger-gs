#include "screen_data_unpack.h"
#include "linked_list_add_remove_and_walk.h"

u32 NNS_G2dGetUnpackedScreenData(NNSG2dBinaryFileHeader *pNscrFile, struct NNSG2dBinaryBlockHeader **ppScrData) {
    NNSG2dBinaryBlockHeader *part;

    part = FindPartByTag(pNscrFile, 0x5343524e);
    if (part != 0) {
        *ppScrData = (struct NNSG2dBinaryBlockHeader *) (part + 1);
        return 1;
    }
    *ppScrData = 0;
    return 0;
}

NNSG2dBinaryBlockHeader *FindPartByTag(NNSG2dBinaryFileHeader *file, u32 tag) {
    u16 blockIndex;
    u16 count;
    NNSG2dBinaryBlockHeader *part;

    part = OFFSET_PTR(NNSG2dBinaryBlockHeader, file, file->mHeaderSize);
    count = file->mDataBlocks;
    for (blockIndex = 0; blockIndex < count; blockIndex++) {
        if (part->mKind == tag) {
            return part;
        }
        part = OFFSET_PTR(NNSG2dBinaryBlockHeader, part, part->mSize);
    }
    return 0;
}
