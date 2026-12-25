#include "code_022ac120.h"
#include "code_02079c48.h"
#include "code_02079d64.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022aac50.h"
#include "code_022ac32c.h"

void WcmAppendApList(WCMApList *aplist);
WCMApList *WcmGetOldestApList(void);
WCMApList *WcmSearchApList(const u8 *bssid);
WCMApList *WcmSearchIndexedApList(u32 index);

void WCM_ClearApList(void) {
    u32 savedInterrupts;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = (WCMWork *) func_ov004_022aac50();
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return;
    }
    if (work->mPbdBuffer != NULL && (s32) work->mNbdBuffer > 0) {
        MI_CpuFill8(work->mPbdBuffer, 0, work->mNbdBuffer);
    }
    OS_RestoreInterrupts(savedInterrupts);
}

u32 WCM_CountApList(void) {
    u32 savedInterrupts;
    u32 count;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = (WCMWork *) func_ov004_022aac50();
    count = 0;
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return count;
    }
    if (work->mPbdBuffer != NULL && work->mNbdBuffer > 0xc) {
        count = work->mPbdBuffer->mCount;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return count;
}

u32 WCM_LockApList(u32 lock) {
    u32 savedInterrupts;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = (WCMWork *) func_ov004_022aac50();
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return 0;
    }
    if (lock != 0) {
        lock = work->mApListLock != 0;
        work->mApListLock = 1;
    } else {
        lock = work->mApListLock != 0;
        work->mApListLock = 0;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return lock;
}

u8 *WCM_PointApList(u16 index) {
    u32 savedInterrupts;
    WCMApList *apNode;

    savedInterrupts = OS_DisableInterrupts();
    if (func_ov004_022aac50() == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return NULL;
    }
    apNode = WcmSearchIndexedApList(index);
    if (apNode == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return NULL;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return apNode->mData;
}

void WCMi_EntryApList(WMBssDesc *bssDesc, u16 linkLevel) {
    WCMWork *work;
    WCMApList *entry;

    work = (WCMWork *) func_ov004_022aac50();
    if (work != NULL && work->mApListLock == 0 && bssDesc->mGameInfoLength == 0) {
        entry = WcmSearchApList(bssDesc->mBssid);
        if (entry == NULL) {
            entry = (WCMApList *) func_ov004_022ac32c();
        }
        if (entry == NULL && work->mNbdMode == 1) {
            entry = WcmGetOldestApList();
        }
        if (entry != NULL) {
            entry->mLinkLevel = linkLevel;
            MIi_CpuCopyFast(bssDesc, entry->mData, 0xc0);
            WcmAppendApList(entry);
        }
    }
}
