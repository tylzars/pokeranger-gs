#include "code_022ac3f8.h"
#include "code_02077ebc.h"
#include "code_022aac50.h"

extern WCMCpsifWork gWcmCpsifWork;
BOOL WCM_CompareBssID(const u8 *bssidLeft, const u8 *bssidRight);

WCMApList *WcmGetOldestApList(void) {
    WCMWork *work;

    work = (WCMWork *) func_ov004_022aac50();
    if (work->mPbdBuffer != NULL && work->mNbdBuffer > 0xc) {
        return work->mPbdBuffer->mHead;
    }
    return NULL;
}

WCMApList *WcmSearchApList(const u8 *bssid) {
    WCMWork *work;
    WCMApListHeader *aplistHeader;
    WCMApList *apNode;

    work = (WCMWork *) func_ov004_022aac50();
    aplistHeader = work->mPbdBuffer;
    apNode = NULL;
    if (bssid == NULL) {
        return NULL;
    }
    if (aplistHeader != NULL && work->mNbdBuffer > 0xc) {
        for (apNode = aplistHeader->mHead; apNode != NULL; apNode = apNode->mNext) {
            if (WCM_CompareBssID(apNode->mData + 4, bssid) != 0) {
                break;
            }
        }
    }
    return apNode;
}

WCMApList *WcmSearchIndexedApList(u32 index) {
    WCMWork *work;
    WCMApListHeader *aplistHeader;
    WCMApList *apNode;

    work = (WCMWork *) func_ov004_022aac50();
    aplistHeader = work->mPbdBuffer;
    apNode = NULL;
    if (aplistHeader != NULL && work->mNbdBuffer > 0xc) {
        for (apNode = aplistHeader->mHead; apNode != NULL; apNode = apNode->mNext) {
            if (apNode->mIndex == index) {
                break;
            }
        }
    }
    return apNode;
}

void WcmAppendApList(WCMApList *aplist) {
    WCMWork *work;
    WCMApListHeader *aplistHeader;
    WCMApList *entry;

    work = (WCMWork *) func_ov004_022aac50();
    aplistHeader = work->mPbdBuffer;
    if (aplist != NULL && aplistHeader != NULL && work->mNbdBuffer > 0xc) {
        for (entry = aplistHeader->mHead; entry != NULL; entry = entry->mNext) {
            if (entry == aplist) {
                if (entry->mPrevious != NULL) {
                    entry->mPrevious->mNext = entry->mNext;
                } else {
                    aplistHeader->mHead = entry->mNext;
                }
                if (entry->mNext != NULL) {
                    entry->mNext->mPrevious = entry->mPrevious;
                } else {
                    aplistHeader->mTail = entry->mPrevious;
                }
                break;
            }
        }
        aplist->mNext = NULL;
        aplist->mPrevious = aplistHeader->mTail;
        aplistHeader->mTail = aplist;
        if (aplist->mPrevious != NULL) {
            aplist->mPrevious->mNext = aplist;
        } else {
            aplistHeader->mHead = aplist;
        }
        if (entry == NULL) {
            aplist->mIndex = aplistHeader->mCount;
            aplistHeader->mCount++;
        }
    }
}

void WCMi_InitCpsif(void) {
    if (gWcmCpsifWork.mInitialized == 0) {
        gWcmCpsifWork.mInitialized = 1;
        gWcmCpsifWork.mSendResult = 0;
        gWcmCpsifWork.mSendQ.mTail = 0;
        gWcmCpsifWork.mSendQ.mHead = 0;
        OS_InitMutex(&gWcmCpsifWork.mSendMutex);
    }
}
