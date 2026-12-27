#include "code_02088118.h"
#include "code_02079d64.h"
#include "code_02089514.h"
#include "multiboot_data_pieces.h"
#include "code_020892e8.h"
#include "types.h"
#include "code_0207c77c.h"
#include "code_0207d19c.h"
#include "code_0207d490.h"
#include "code_0207d6e4.h"
#include "code_0207d4d8.h"
#include "code_020882b0.h"
#include "code_020885f0.h"
#include "code_020880d8.h"
#include "mi_memory.h"
#include "code_0208bdf4.h"
#include "code_020792f0.h"
#include "code_0208bb94.h"
#include "code_0208be0c.h"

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
    for (aid = 1; aid <= 15; aid++) {
        if (mbc->mPCommState[aid - 1] == 5) {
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
    for (aid = 1; aid <= 15; aid++) {
        if (mbc->mPCommState[aid - 1] == 5) {
            if (candidateFile == mbc->mChildEntryIndex[aid - 1]) {
                childMask |= 1 << aid;
            }
        }
    }
    message.mKind = 3;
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
            range->mState = 2;
        }
        FS_CloseFile((FSFile *) fileStorage);
    }
    if (range->mState == 2) {
        return;
    }
    range->mSrc = 0;
    range->mState = 2;
}

extern u32 gNextSendBlockSetMask;

s32 MBi_CommParentSendBlock(void) {
    ParentMessage m;
    MB_BlockInfo o;
    void *p;
    u32 addr;
    MBiCacheList *q;
    DataRangeLoadJob *t;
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
    if (MBi_get_blockinfo(&o, &mbc->mFiles[mbc->mCurFileid].mBlockInfoTable, mbc->mFiles[mbc->mCurFileid].mCurrentb,
                          &mbc->mFiles[mbc->mCurFileid].mDownloadInfo) == 0) {
        return 21;
    }
    m.mKind = PARENT_MESSAGE_BEGIN_SEND;
    m.mFid = mbc->mCurFileid;
    m.mSeqno = mbc->mFiles[mbc->mCurFileid].mCurrentb;
    p = MBi_MakeParentSendBuffer(&m, mbc->mSendBuffer);
    addr = (o.mOffset - ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct RegisteredFile)))
                            ->mFiles[0]
                            .mBlockInfoTable.mRangeOffsets[o.mSegmentNo]) +
           ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct RegisteredFile)))
               ->mFiles[0]
               .mCardMapping[o.mSegmentNo];
    q = ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct RegisteredFile)))->mFiles[0].mCacheList;
    if (MBi_ReadFromCache(q, addr, p, o.mSize) == 0) {
        t = &mbc->mCurTask;
        if (MBi_IsTaskBusy(&t->mTask) == 0) {
            if (q->mLifetime != 0) {
                q->mLifetime = q->mLifetime - 1;
            } else {
                ranges = q->mList;
                best = 0;
                for (k = 0; k < 4; k++) {
                    if (ranges[k].mState == 2) {
                        if (best == 0 || best->mSrc > ranges[k].mSrc) {
                            best = &ranges[k];
                        }
                    }
                }
                if (best == 0) {
                    OS_Terminate();
                }
                q->mLifetime = 2;
                best->mState = 1;
                best->mSrc = addr & ~31;
                t->mDataRange = best;
                t->mDataRangeTable = q;
                MBi_SetTask(&t->mTask, MBi_ReloadCache, 0, 4);
            }
        }
        return 21;
    }
    return MBi_BlockHeaderEnd(o.mSize + 6, mbc->mFiles[mbc->mCurFileid].mPollbmp, mbc);
}

s32 MBi_CommParentSendData(void) {
    u16 childMasks[5];
    u16 childNo;
    struct MB_CommPWork *work;
    s32 result;

    MIi_CpuClear16(0, childMasks, sizeof(childMasks));
    work = mbc;
    for (childNo = 1; childNo <= 15; childNo++) {
        switch (work->mPCommState[childNo - 1]) {
            case 2:
                childMasks[0] |= 1 << childNo;
                break;
            case 5:
                childMasks[1] |= 1 << childNo;
                break;
            case 4:
                childMasks[2] |= 1 << childNo;
                break;
            case 8:
                childMasks[3] |= 1 << childNo;
                break;
            case 11:
                childMasks[4] |= 1 << childNo;
                break;
        }
    }
    if (childMasks[3] != 0) {
        result = MBi_CommParentSendMsg(5, childMasks[3]);
    } else if (childMasks[0] != 0) {
        result = MBi_CommParentSendMsg(1, childMasks[0]);
    } else if (childMasks[4] != 0) {
        result = MBi_CommParentSendMsg(6, childMasks[4]);
    } else if (childMasks[2] != 0) {
        result = MBi_CommParentSendMsg(2, childMasks[2]);
    } else if (childMasks[1] != 0) {
        result = MBi_CommParentSendDLFileInfo();
    } else {
        result = MBi_CommParentSendBlock();
    }
    if (result != 0x15) {
        return result;
    }
    return MBi_CommParentSendMsg(0, 0xffff);
}

void MBi_calc_sendblock(u32 a) {
    u16 t;
    u16 s;
    MB_CommPWork *e;

    if (!(gNextSendBlockSetMask & (1 << a))) {
        return;
    }
    e = (MB_CommPWork *) ((u8 *) mbc + a * 0x5d4);
    if (e->mFiles[0].mEntryUsed == 0) {
        return;
    }
    if (e->mFiles[0].mPollbmp == 0) {
        return;
    }
    s = e->mFiles[0].mCurrentb;
    t = e->mFiles[0].mNextb;
    if (t <= s) {
        if (s <= t + 2) {
            e->mFiles[0].mCurrentb = s + 1;
            return;
        }
    }
    e->mFiles[0].mCurrentb = t;
}
