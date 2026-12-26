#include "code_020885f0.h"
#include "code_020880d8.h"
#include "mi_memory.h"
#include "code_020892e8.h"
#include "code_02089514.h"
#include "code_0208bdf4.h"
#include "multiboot_data_pieces.h"
#include "code_020792f0.h"
#include "code_0208bb94.h"
#include "code_0208be0c.h"
#include "code_020882b0.h"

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
        if (mbc->mUnk_1788[mbc->mCurFileid].mUnk_5ca != 0 && mbc->mUnk_1788[mbc->mCurFileid].mUnk_5c4 != 0) {
            break;
        }
    }
    if (i == 16) {
        return 21;
    }
    MBi_calc_sendblock(mbc->mCurFileid);
    if (MBi_get_blockinfo(&o, &mbc->mUnk_1788[mbc->mCurFileid].mUnk_5a4, mbc->mUnk_1788[mbc->mCurFileid].mUnk_5c0,
                          &mbc->mUnk_1788[mbc->mCurFileid]) == 0) {
        return 21;
    }
    m.mKind = PARENT_MESSAGE_BEGIN_SEND;
    m.mFid = mbc->mCurFileid;
    m.mSeqno = mbc->mUnk_1788[mbc->mCurFileid].mUnk_5c0;
    p = MBi_MakeParentSendBuffer(&m, mbc->mSendBuffer);
    addr = (o.mOffset - ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct Unk02087454E)))
                            ->mUnk_1788[0]
                            .mUnk_5a4.mUnk_00[o.mSegmentNo]) +
           ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct Unk02087454E)))
               ->mUnk_1788[0]
               .mUnk_5d0[o.mSegmentNo];
    q = ((MB_CommPWork *) ((u8 *) mbc + mbc->mCurFileid * sizeof(struct Unk02087454E)))->mUnk_1788[0].mUnk_5cc;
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
    return MBi_BlockHeaderEnd(o.mSize + 6, mbc->mUnk_1788[mbc->mCurFileid].mUnk_5c4, mbc);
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
    if (e->mUnk_1788[0].mUnk_5ca == 0) {
        return;
    }
    if (e->mUnk_1788[0].mUnk_5c4 == 0) {
        return;
    }
    s = e->mUnk_1788[0].mUnk_5c0;
    t = e->mUnk_1788[0].mUnk_5c2;
    if (t <= s) {
        if (s <= t + 2) {
            e->mUnk_1788[0].mUnk_5c0 = s + 1;
            return;
        }
    }
    e->mUnk_1788[0].mUnk_5c0 = t;
}
