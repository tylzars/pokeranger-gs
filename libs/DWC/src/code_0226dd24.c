#include "code_0226dd24.h"

u8 MarkSkipSearchEntries(ACWORK *a0) {
    int i;
    u8 n;

    n = 0;
    for (i = 0; i < a0->mFindListNum; i++) {
        if (a0->mFindList[i].mState == 0 && a0->mBssDesc[i].mChannel - 1 != a0->mFindList[i].mChannel) {
            a0->mFindList[i].mUnk_03_7 = 0;
            n++;
        } else {
            a0->mFindList[i].mUnk_03_7 = 1;
        }
    }
    return n;
}

u8 GetFirstSearchIndex(ACWORK *a0) {
    u8 i;
    u8 r;

    r = 0;
    for (i = 0; i < a0->mFindListNum; i++) {
        if (a0->mFindList[i].mUnk_03_7 == 0) {
            r = i;
            break;
        }
    }
    return r;
}
