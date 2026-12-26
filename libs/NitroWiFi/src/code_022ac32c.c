#include "types.h"
#include "code_022ab20c.h"
#include "code_022ac32c.h"
#include "code_022aac50.h"

#pragma push
#pragma opt_strength_reduction off
struct WCMApList *WcmAllocApList(void) {
    WCMWork *v1;
    WCMApListHeader *v2;
    struct WCMApList *v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    struct WCMApList *v8;
    struct WCMApList *v9;

    v1 = WCMi_GetSystemWork();
    v2 = v1->mPbdBuffer;
    v3 = 0;
    if (!v2) {
        return v3;
    }
    v4 = v1->mNbdBuffer;
    if (v4 <= 0xc) {
        return v3;
    }
    v5 = v4 - 0xc;
    v6 = v5 / 0xd0;
    if (v6 == 0) {
        return v3;
    }
    if (v6 <= v2->mCount) {
        return v3;
    }
    v7 = 0;
    if (v7 < v6) {
        v8 = v2->mBlocks;
        do {
            v3 = &v8[v7];
            if (v3->mState == 0) {
                break;
            }
        } while (++v7 < v6);
    }
    if (v7 >= v6) {
        return v3;
    }
    v3->mState = 1;
    v3->mIndex = v2->mCount;
    v3->mNext = 0;
    v3->mPrevious = v2->mTail;
    v2->mTail = v3;
    v9 = v3->mPrevious;
    if (v9) {
        v9->mNext = v3;
    } else {
        v2->mHead = v3;
    }
    v2->mCount = v2->mCount + 1;
    return v3;
}
#pragma pop
