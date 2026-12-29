#include "multiboot_block_info_table.h"
#include "multiboot_receive_checks.h"
#include "integer_multiply_and_divide.h"

static inline s32 GetBlockSizeMax(MB_CommPWork *work) {
    return work->mBlockSizeMax;
}

BOOL MBi_MakeBlockInfoTable(MB_BlockInfoTable *table, MBDownloadFileInfo *info) {
    u16 *chunkStarts;
    u8 j;
    u32 sum;
    u8 i;
    MbSegmentInfo *segment;
    u16 chunkEnd;
    chunkStarts = table->mChunkStarts;
    sum = 0;
    if (info == 0) {
        return FALSE;
    }
    for (j = 0; j < 3; j++) {
        table->mRangeOffsets[j] = sum;
        sum += info->mSeg[j].mSize;
    }
    chunkStarts[0] = 0;
    i = 0;
    do {
        segment = &info->mSeg[i];
        chunkEnd =
            chunkStarts[i] + (u16) _u32_div_f((sum = segment->mSize) + GetBlockSizeMax(mbc) - 1, mbc->mBlockSizeMax);
        if (IsAbleToLoad(i, segment->mLoadAddr, sum) == 0) {
            return FALSE;
        }
        if (i < 2) {
            chunkStarts[i + 1] = chunkEnd;
        } else {
            table->mChunkStarts[3] = chunkEnd;
        }
        i = i + 1;
        i = (u8) i;
    } while (i < 3);
    return TRUE;
}

BOOL MBi_get_blockinfo(MB_BlockInfo *result, MB_BlockInfoTable *chunkTable, u16 chunk, MBDownloadFileInfo *record) {
    u32 offset;
    MbSegmentInfo *range;
    s8 rangeIndex;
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
