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
    ParentMessage b0;
    u8 b6[16];
    u16 v1;
    u8 v2;
    u8 v3;
    s8 v4;
    u16 v5;
    u8 *v6;

    v4 = -1;
    v5 = 0;
    MI_CpuFill8(b6, 0, sizeof(b6));
    for (v1 = 1; v1 <= 15; v1++) {
        if (mbc->mPCommState[v1 - 1] == 5) {
            b6[mbc->mChildEntryIndex[v1 - 1]]++;
        }
    }
    v2 = prev_fid;
    for (v3 = 0; v3 < 16; v3++) {
        v2 = (v2 + 1) % 16;
        if (mbc->mFiles[v2].mEntryUsed != 0) {
            if (b6[v2] != 0) {
                v4 = v2;
                break;
            }
        }
    }
    if (v4 == -1) {
        return 0x15;
    }
    prev_fid = v4;
    for (v1 = 1; v1 <= 15; v1++) {
        if (mbc->mPCommState[v1 - 1] == 5) {
            if (v4 == mbc->mChildEntryIndex[v1 - 1]) {
                v5 |= 1 << v1;
            }
        }
    }
    b0.mKind = 3;
    b0.mFid = v4;
    v6 = MBi_MakeParentSendBuffer(&b0, mbc->mSendBuffer);
    if (v6 != 0) {
        MI_CpuCopy8(&mbc->mFiles[v4].mDownloadInfo, v6, 0xe4);
    }
    return MBi_BlockHeaderEnd(0xea, v5, mbc);
}

void MBi_ReloadCache(DataRangeLoadJob *a0) {
    MBiCacheList *v1;
    MBiCacheInfo *v2;
    FSArchive *v3;
    void *v4;
    s32 v5;
    u8 sp4[72];

    v1 = a0->mDataRangeTable;
    v2 = a0->mDataRange;
    v3 = FS_FindArchive(v1->mArcName, v1->mArcNameLen);
    v4 = sp4;
    if (!v3) {
        v3 = v1->mArchive;
    }
    FS_InitFile(v4);
    v5 = v2->mSrc;
    if (FS_OpenFileDirect((FSFile *) sp4, v3, v5, v5 + v2->mLen, -1) != 0) {
        if (v2->mLen == FS_ReadFile((FSFile *) sp4, v2->mPtr, v2->mLen)) {
            v2->mState = 2;
        }
        FS_CloseFile((FSFile *) sp4);
    }
    if (v2->mState == 2) {
        return;
    }
    v2->mSrc = 0;
    v2->mState = 2;
}

extern u32 gNextSendBlockSetMask;
s32 MBi_CommParentSendDLFileInfo(void);

s32 MBi_CommParentSendBlock(void) {
    ParentMessage m;
    MB_BlockInfo o;
    void *p;
    u32 addr;
    MBiCacheList *q;
    DataRangeLoadJob *t;
    MBiCacheInfo *best;
    MBiCacheInfo *v1;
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
    addr = (o.mOffset - ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct Unk02087454E)))
                            ->mFiles[0]
                            .mBlockInfoTable.mRangeOffsets[o.mSegmentNo]) +
           ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct Unk02087454E)))
               ->mFiles[0]
               .mCardMapping[o.mSegmentNo];
    q = ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct Unk02087454E)))->mFiles[0].mCacheList;
    if (MBi_ReadFromCache(q, addr, p, o.mSize) == 0) {
        t = &mbc->mCurTask;
        if (MBi_IsTaskBusy(&t->mTask) == 0) {
            if (q->mLifetime != 0) {
                q->mLifetime = q->mLifetime - 1;
            } else {
                v1 = q->mList;
                best = 0;
                for (k = 0; k < 4; k++) {
                    if (v1[k].mState == 2) {
                        if (best == 0 || best->mSrc > v1[k].mSrc) {
                            best = &v1[k];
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
