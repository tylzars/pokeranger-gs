#include "code_020892e8.h"

BOOL MBi_get_blockinfo(MB_BlockInfo *result, void *chunkTableData, u16 chunk, void *recordData) {
    u32 offset;
    MBDownloadFileInfo *record;
    MbSegmentInfo *range;
    MB_BlockInfoTable *chunkTable;
    s8 rangeIndex;
    chunkTable = chunkTableData;
    record = recordData;
    if (chunk >= chunkTable->mChunkStarts[3]) {
        return FALSE;
    }
    for (rangeIndex = 2; rangeIndex >= 0; rangeIndex--) {
        if (chunk >= chunkTable->mChunkStarts[rangeIndex]) {
            break;
        }
    }
    if (rangeIndex < 0) {
        return FALSE;
    }
    offset = (chunk - chunkTable->mChunkStarts[rangeIndex]) * GetMbCommPWork()->mBlockSizeMax;
    range = &record->mSeg[rangeIndex];
    result->mSize = range->mSize - offset;
    if (result->mSize > mbc->mBlockSizeMax) {
        result->mSize = mbc->mBlockSizeMax;
    }
    result->mOffset = offset + chunkTable->mRangeOffsets[rangeIndex];
    result->mChildAddress = offset + range->mRecvAddr;
    result->mSegmentNo = rangeIndex;
    return TRUE;
}
