#include "code_020892e8.h"
#include "code_0208939c.h"

s32 _u32_div_f(s32 a, s32 b);

static inline s32 func_0208921c_inline(MB_CommPWork *p) {
    return p->mBlockSizeMax;
}

BOOL MBi_MakeBlockInfoTable(MB_BlockInfoTable *table, MBDownloadFileInfo *info) {
    u16 *h;
    u8 j;
    u32 sum;
    u8 i;
    MbSegmentInfo *s;
    u16 v;
    h = table->mChunkStarts;
    sum = 0;
    if (info == 0) {
        return FALSE;
    }
    j = 0;
    do {
        table->mRangeOffsets[j] = sum;
        sum += info->mSeg[j].mSize;
        j++;
    } while (j < 3);
    h[0] = 0;
    i = 0;
    do {
        s = &info->mSeg[i];
        v = h[i] + (u16) _u32_div_f((sum = s->mSize) + func_0208921c_inline(mbc) - 1, mbc->mBlockSizeMax);
        if (IsAbleToLoad(i, s->mLoadAddr, sum) == 0) {
            return FALSE;
        }
        if (i < 2) {
            h[i + 1] = v;
        } else {
            table->mChunkStarts[3] = v;
        }
        i = i + 1;
        i = (u8) i;
    } while (i < 3);
    return TRUE;
}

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
