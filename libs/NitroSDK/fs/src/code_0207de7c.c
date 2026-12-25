#include "code_0207de7c.h"

OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
extern MWiDestructorChain *gGlobalDestructorChain;
OSIntrMode OS_DisableInterrupts(void);

// Runs and removes the end handlers whose function or object lies inside the overlay.
void FS_EndOverlay(FSOverlayInfo *info) {
    MWiDestructorChain *prev;
    MWiDestructorChain *base;
    MWiDestructorChain *cur;
    MWiDestructorChain *next;
    MWiDestructorChain *first;
    MWiDestructorChain *removedLast;
    u32 low;
    u32 high;
    u32 enabled;
    u32 funcAddr;
    void *arg;

    for (;;) {
        low = (u32) info->mRamAddress;
        high = low + (info->mRamSize + info->mBssSize);
        first = 0;
        removedLast = 0;
        enabled = OS_DisableInterrupts();
        prev = 0;
        base = gGlobalDestructorChain;
        cur = base;
        if (base != 0) {
            do {
                arg = cur->mObj;
                next = cur->mNext;
                funcAddr = (u32) cur->mDtor;
                if ((arg == 0 && funcAddr >= low && funcAddr < high) || ((u32) arg >= low && (u32) arg < high)) {
                    if (removedLast != 0) {
                        removedLast->mNext = cur;
                    } else {
                        first = cur;
                    }
                    if (base == cur) {
                        gGlobalDestructorChain = next;
                        base = next;
                    }
                    cur->mNext = 0;
                    removedLast = cur;
                    if (prev != 0) {
                        prev->mNext = next;
                    }
                } else {
                    prev = cur;
                }
                cur = next;
            } while (cur != 0);
        }
        OS_RestoreInterrupts(enabled);
        if (first == 0) {
            return;
        }
        do {
            next = first->mNext;
            if (first->mDtor != 0) {
                first->mDtor(first->mObj);
            }
            first = next;
        } while (first != 0);
    }
}
