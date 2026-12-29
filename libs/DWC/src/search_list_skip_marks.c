#include "search_list_skip_marks.h"
#include "access_point_wifi_callback.h"

u8 MarkSkipSearchEntries(ACWORK *work) {
    int i;
    u8 count;

    count = 0;
    for (i = 0; i < work->mFindListNum; i++) {
        if (work->mFindList[i].mState == AUTO_CONNECT_FIND_UNTRIED &&
            work->mBssDesc[i].mChannel - 1 != work->mFindList[i].mChannel) {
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
