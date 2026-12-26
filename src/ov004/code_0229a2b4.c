#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229a2b4.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_0208d024.h"

struct HttpClosingSocket gHttpClosingSockets[8];

s32 CompareHttpStringNoCase(const char *a0, const char *a1, s32 a2) {
    s32 v2;
    s32 v1;

    while (a2 > 0) {
        v1 = *a0;
        a0++;
        v2 = *a1;
        a1++;
        if (v1 == 0 || v2 == 0) {
            if (v1 != 0 || v2 != 0) {
                break;
            }
            a2 = 0;
            break;
        }
        if (v2 >= 0x41 && v2 <= 0x5a) {
            v2 += 0x20;
        }
        if (v1 >= 0x41 && v1 <= 0x5a) {
            v1 += 0x20;
        }
        if (v1 != v2) {
            break;
        }
        a2--;
    }
    return a2;
}

s32 GetHttpStringLength(const char *a0) {
    return GetStringLength(a0);
}

void ClearHttpMemory(void *a0, s32 a1) {
    MI_CpuFill8(a0, 0, a1);
}

void CopyHttpData(void *a0, const void *a1, s32 a2) {
    MI_CpuCopy8(a1, a0, a2);
}

s32 GetHttpProgress(s32 *a0, s32 *a1) {
    struct HttpQueueEntry *v1;
    s32 v2;
    struct HttpQueueEntry *v3;
    s32 v4;

    *a0 = 0;
    *a1 = 0;
    LockHttpMutex();
    v1 = gHttpCurrentEntry;
    if (v1) {
        if (v1->mRequest->mContentLength != 0) {
            *a0 = v1->mRequest->mResponse->mBodyLength;
            v3 = gHttpCurrentEntry;
            if (v3->mRequest->mContentLength == -1) {
                v4 = 0;
            } else {
                v4 = v3->mRequest->mContentLength;
            }
            *a1 = v4;
        }
        v2 = 1;
    } else if (gHttpQueue) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    UnlockHttpMutex();
    return v2;
}

s32 SendHttpBuffered(struct HttpRequest *a0, s32 a1, s32 *a2, const char *a3, s32 a4) {
    char *v3;
    s32 v1;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a4;
    if (v1 > 0) {
        v3 = gHttpBuffer;
        do {
            if (a0->mCanceled != 0) {
                return -1;
            }
            v4 = *a2;
            v6 = 0x400 - v4;
            if (v1 <= v6) {
                v6 = v1;
            }
            CopyHttpData(v3 + v4, a3, v6);
            a3 += v6;
            v7 = *a2 + v6;
            *a2 = v7;
            v1 -= v6;
            if (v7 == 0x400) {
                v8 = SendHttpData(a0, a1, v3, 0x400, 0);
                if (v8 <= 0) {
                    return v8;
                }
                *a2 = *a2 - v8;
            }
        } while (v1 > 0);
    }
    return a4;
}

s32 SkipHttpLine(struct HttpRequest *a0, s32 a1) {
    s32 v2;
    s32 v1;
    s32 v3;
    char b0[2];

    v1 = 0;
    v2 = 0;
    b0[0] = 0;
    b0[1] = 0;
    while (b0[v2 & 1] != '\r' || b0[(v2 - 1) & 1] != '\n') {
        v3 = ReceiveHttpData(a0, a1, &b0[v2 & 1], 1, 0);
        if (v3 <= 0) {
            return v3;
        }
        v1 += v3;
        v2++;
    }
    return v1;
}

void FreeHttpsState(struct Unkov004_0229a0acB *a0) {
    if (!a0) {
        return;
    }
    if (a0->mHost != 0) {
        gHttpFree(a0->mHost);
    }
    gHttpFree(a0);
}

void PushHttpClosingSocket(s32 a0, struct Unkov004_0229a0acB **a1) {
    s32 v1;
    s32 v2;
    struct Unkov004_0229a0acB *v3;
    s32 v4;

    v1 = gHttpClosingRing.mOldestIndex;
    v2 = (gHttpClosingRing.mAddIndex + 1) & 7;
    if (v2 == v1) {
        FinishCloseHttpSocket(0, gHttpClosingSockets[v1].mSocket);
        FreeHttpsState(gHttpClosingSockets[gHttpClosingRing.mOldestIndex].mHttpsState);
        gHttpClosingRing.mOldestIndex = (gHttpClosingRing.mOldestIndex + 1) & 7;
    }
    v3 = *a1;
    if (!v3) {
        return;
    }
    v4 = gHttpClosingRing.mAddIndex;
    gHttpClosingSockets[v4].mSocket = a0;
    gHttpClosingSockets[v4].mHttpsState = *a1;
    *a1 = 0;
    gHttpClosingRing.mAddIndex = v2;
}

void ReleaseHttpClosingSockets(void) {
    s32 v1;

    v1 = gHttpClosingRing.mOldestIndex;
    if (gHttpClosingRing.mAddIndex == v1) {
        return;
    }
    do {
        FinishCloseHttpSocket(0, gHttpClosingSockets[v1].mSocket);
        FreeHttpsState(gHttpClosingSockets[gHttpClosingRing.mOldestIndex].mHttpsState);
        v1 = (gHttpClosingRing.mOldestIndex + 1) & 7;
        gHttpClosingRing.mOldestIndex = v1;
    } while (gHttpClosingRing.mAddIndex != v1);
}

struct HttpClosingRing gHttpClosingRing;
char gHttpBuffer[0x400];
