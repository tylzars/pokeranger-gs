#include "code_02088118.h"
#include "code_02079d64.h"
#include "code_02089514.h"
#include "multiboot_data_pieces.h"
#include "code_020892e8.h"
#include "code_0207c77c.h"
#include "code_0207d19c.h"
#include "code_0207d490.h"
#include "code_0207d6e4.h"
#include "code_0207d4d8.h"
#include "code_020882b0.h"
#include "code_020885f0.h"
#include "mi_memory.h"
#include "code_0208bdf4.h"
#include "code_020792f0.h"
#include "code_0208bb94.h"
#include "code_0208be0c.h"
#include "code_02087b48.h"
#include "code_0208bb18.h"

u8 prev_fid = 0xff;

s32 MBi_CommParentSendDLFileInfo(void) {
    ParentMessage message;
    u8 requestCounts[16];
    u16 aid;
    u8 fid;
    u8 searchCount;
    s8 candidateFile;
    u16 childMask;
    u8 *sendBlock;

    candidateFile = -1;
    childMask = 0;
    MI_CpuFill8(requestCounts, 0, sizeof(requestCounts));
    for (aid = 1; aid <= MULTIBOOT_MAX_CHILDREN; aid++) {
        if (mbc->mPCommState[aid - 1] == MULTIBOOT_PARENT_CHILD_ENTERED) {
            requestCounts[mbc->mChildEntryIndex[aid - 1]]++;
        }
    }
    fid = prev_fid;
    for (searchCount = 0; searchCount < 16; searchCount++) {
        fid = (fid + 1) % 16;
        if (mbc->mFiles[fid].mEntryUsed != 0) {
            if (requestCounts[fid] != 0) {
                candidateFile = fid;
                break;
            }
        }
    }
    if (candidateFile == -1) {
        return 0x15;
    }
    prev_fid = candidateFile;
    for (aid = 1; aid <= MULTIBOOT_MAX_CHILDREN; aid++) {
        if (mbc->mPCommState[aid - 1] == MULTIBOOT_PARENT_CHILD_ENTERED) {
            if (candidateFile == mbc->mChildEntryIndex[aid - 1]) {
                childMask |= 1 << aid;
            }
        }
    }
    message.mKind = PARENT_MESSAGE_WELCOMED;
    message.mFid = candidateFile;
    sendBlock = MBi_MakeParentSendBuffer(&message, mbc->mSendBuffer);
    if (sendBlock != 0) {
        MI_CpuCopy8(&mbc->mFiles[candidateFile].mDownloadInfo, sendBlock,
                    sizeof(mbc->mFiles[candidateFile].mDownloadInfo));
    }
    return MBi_BlockHeaderEnd(0xea, childMask, mbc);
}

void MBi_ReloadCache(DataRangeLoadJob *job) {
    MBiCacheList *table;
    MBiCacheInfo *range;
    FSArchive *archive;
    void *file;
    s32 start;
    u8 fileStorage[72];

    table = job->mDataRangeTable;
    range = job->mDataRange;
    archive = FS_FindArchive(table->mArcName, table->mArcNameLen);
    file = fileStorage;
    if (!archive) {
        archive = table->mArchive;
    }
    FS_InitFile(file);
    start = range->mSrc;
    if (FS_OpenFileDirect((FSFile *) fileStorage, archive, start, start + range->mLen, -1) != 0) {
        if (range->mLen == FS_ReadFile((FSFile *) fileStorage, range->mPtr, range->mLen)) {
            range->mState = MULTIBOOT_CACHE_LOADED;
        }
        FS_CloseFile((FSFile *) fileStorage);
    }
    if (range->mState == MULTIBOOT_CACHE_LOADED) {
        return;
    }
    range->mSrc = 0;
    range->mState = MULTIBOOT_CACHE_LOADED;
}

s32 MBi_CommParentSendBlock(void) {
    ParentMessage message;
    MB_BlockInfo blockInfo;
    void *sendBlock;
    u32 addr;
    MBiCacheList *rangeTable;
    DataRangeLoadJob *loadJob;
    MBiCacheInfo *best;
    MBiCacheInfo *ranges;
    s32 k;
    u8 i;

    if (mbc->mEntryCount == 0) {
        return 21;
    }
    for (i = 0; i < 16; i++) {
        mbc->mCurFileid = (mbc->mCurFileid + 1) % 16;
        if (mbc->mFiles[mbc->mCurFileid].mEntryUsed != 0 && mbc->mFiles[mbc->mCurFileid].mPollbmp != 0) {
            break;
        }
    }
    if (i == 16) {
        return 21;
    }
    MBi_calc_sendblock(mbc->mCurFileid);
    if (MBi_get_blockinfo(&blockInfo, &mbc->mFiles[mbc->mCurFileid].mBlockInfoTable,
                          mbc->mFiles[mbc->mCurFileid].mCurrentb, &mbc->mFiles[mbc->mCurFileid].mDownloadInfo) == 0) {
        return 21;
    }
    message.mKind = PARENT_MESSAGE_BEGIN_SEND;
    message.mFid = mbc->mCurFileid;
    message.mSeqno = mbc->mFiles[mbc->mCurFileid].mCurrentb;
    sendBlock = MBi_MakeParentSendBuffer(&message, mbc->mSendBuffer);
    addr = (blockInfo.mOffset - ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct RegisteredFile)))
                                    ->mFiles[0]
                                    .mBlockInfoTable.mRangeOffsets[blockInfo.mSegmentNo]) +
           ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct RegisteredFile)))
               ->mFiles[0]
               .mCardMapping[blockInfo.mSegmentNo];
    rangeTable =
        ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct RegisteredFile)))->mFiles[0].mCacheList;
    if (MBi_ReadFromCache(rangeTable, addr, sendBlock, blockInfo.mSize) == 0) {
        loadJob = &mbc->mCurTask;
        if (MBi_IsTaskBusy(&loadJob->mTask) == 0) {
            if (rangeTable->mLifetime != 0) {
                rangeTable->mLifetime = rangeTable->mLifetime - 1;
            } else {
                ranges = rangeTable->mList;
                best = 0;
                for (k = 0; k < 4; k++) {
                    if (ranges[k].mState == MULTIBOOT_CACHE_LOADED) {
                        if (best == 0 || best->mSrc > ranges[k].mSrc) {
                            best = &ranges[k];
                        }
                    }
                }
                if (best == 0) {
                    OS_Terminate();
                }
                rangeTable->mLifetime = 2;
                best->mState = MULTIBOOT_CACHE_LOADING;
                best->mSrc = addr & ~31;
                loadJob->mDataRange = best;
                loadJob->mDataRangeTable = rangeTable;
                MBi_SetTask(&loadJob->mTask, MBi_ReloadCache, 0, 4);
            }
        }
        return 21;
    }
    return MBi_BlockHeaderEnd(blockInfo.mSize + 6, mbc->mFiles[mbc->mCurFileid].mPollbmp, mbc);
}

s32 MBi_CommParentSendData(void) {
    u16 childMasks[5];
    u16 childNo;
    struct MB_CommPWork *work;
    s32 result;

    MIi_CpuClear16(0, childMasks, sizeof(childMasks));
    work = mbc;
    for (childNo = 1; childNo <= MULTIBOOT_MAX_CHILDREN; childNo++) {
        switch (work->mPCommState[childNo - 1]) {
            case MULTIBOOT_PARENT_CHILD_CONNECTED:
                childMasks[0] |= 1 << childNo;
                break;
            case MULTIBOOT_PARENT_CHILD_ENTERED:
                childMasks[1] |= 1 << childNo;
                break;
            case MULTIBOOT_PARENT_CHILD_REFUSED:
                childMasks[2] |= 1 << childNo;
                break;
            case MULTIBOOT_PARENT_BOOT_ACKED:
                childMasks[3] |= 1 << childNo;
                break;
            case MULTIBOOT_PARENT_ENTRY_FULL:
                childMasks[4] |= 1 << childNo;
                break;
        }
    }
    if (childMasks[3] != 0) {
        result = MBi_CommParentSendMsg(PARENT_MESSAGE_SEND_FINISHED, childMasks[3]);
    } else if (childMasks[0] != 0) {
        result = MBi_CommParentSendMsg(PARENT_MESSAGE_LISTENING, childMasks[0]);
    } else if (childMasks[4] != 0) {
        result = MBi_CommParentSendMsg(PARENT_MESSAGE_GAVE_UP, childMasks[4]);
    } else if (childMasks[2] != 0) {
        result = MBi_CommParentSendMsg(PARENT_MESSAGE_TURNED_DOWN, childMasks[2]);
    } else if (childMasks[1] != 0) {
        result = MBi_CommParentSendDLFileInfo();
    } else {
        result = MBi_CommParentSendBlock();
    }
    if (result != 0x15) {
        return result;
    }
    return MBi_CommParentSendMsg(PARENT_MESSAGE_NONE, 0xffff);
}

void MBi_calc_sendblock(u32 entryIndex) {
    u16 nextBlock;
    u16 currentBlock;
    MB_CommPWork *entry;

    if (!(gNextSendBlockSetMask & (1 << entryIndex))) {
        return;
    }
    entry = (MB_CommPWork *) ((u8 *) mbc + entryIndex * 0x5d4);
    if (entry->mFiles[0].mEntryUsed == 0) {
        return;
    }
    if (entry->mFiles[0].mPollbmp == 0) {
        return;
    }
    currentBlock = entry->mFiles[0].mCurrentb;
    nextBlock = entry->mFiles[0].mNextb;
    if (nextBlock <= currentBlock) {
        if (currentBlock <= nextBlock + 2) {
            entry->mFiles[0].mCurrentb = currentBlock + 1;
            return;
        }
    }
    entry->mFiles[0].mCurrentb = nextBlock;
}
