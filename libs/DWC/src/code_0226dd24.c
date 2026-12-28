#include "code_0226dd24.h"

u8 MarkSkipSearchEntries(ACWORK *work) {
    int i;
    u8 count;

    count = 0;
    for (i = 0; i < work->mFindListNum; i++) {
        if (work->mFindList[i].mState == 0 && work->mBssDesc[i].mChannel - 1 != work->mFindList[i].mChannel) {
            work->mFindList[i].mSkipSearch = 0;
            count++;
        } else {
            work->mFindList[i].mSkipSearch = 1;
        }
    }
    return count;
}

u8 GetFirstSearchIndex(ACWORK *work) {
    u8 i;
    u8 firstIndex;

    firstIndex = 0;
    for (i = 0; i < work->mFindListNum; i++) {
        if (work->mFindList[i].mSkipSearch == 0) {
            firstIndex = i;
            break;
        }
    }
    return firstIndex;
}
