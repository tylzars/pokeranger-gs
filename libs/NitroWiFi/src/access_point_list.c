#include "access_point_list.h"
#include "processor_copy_and_fill_loops.h"
#include "cpu_byte_fill_copy.h"
#include "processor_interrupt_flags_and_halt.h"
#include "system_work_get.h"
#include "access_point_list_alloc.h"
#include "access_point_list_search.h"

void WCM_ClearApList(void) {
    u32 savedInterrupts;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = WCMi_GetSystemWork();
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
    work = WCMi_GetSystemWork();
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
    work = WCMi_GetSystemWork();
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
    if (WCMi_GetSystemWork() == NULL) {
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

    work = WCMi_GetSystemWork();
    if (work != NULL && work->mApListLock == 0 && bssDesc->mGameInfoLength == 0) {
        entry = WcmSearchApList(bssDesc->mBssid);
        if (entry == NULL) {
            entry = WcmAllocApList();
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
