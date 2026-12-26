#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229a2b4.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_0208d024.h"

struct HttpClosingSocket data_ov004_022f2534[8];

s32 func_ov004_0229a2b4(const char *a0, const char *a1, s32 a2) {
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

s32 func_ov004_0229a31c(const char *a0) {
    return GetStringLength(a0);
}

void func_ov004_0229a328(void *a0, s32 a1) {
    MI_CpuFill8(a0, 0, a1);
}

void func_ov004_0229a33c(void *a0, const void *a1, s32 a2) {
    MI_CpuCopy8(a1, a0, a2);
}

s32 func_ov004_0229a354(s32 *a0, s32 *a1) {
    struct HttpQueueEntry *v1;
    s32 v2;
    struct HttpQueueEntry *v3;
    s32 v4;

    *a0 = 0;
    *a1 = 0;
    func_ov004_02299084();
    v1 = data_ov004_022f1b3c;
    if (v1) {
        if (v1->mRequest->mContentLength != 0) {
            *a0 = v1->mRequest->mResponse->mBodyLength;
            v3 = data_ov004_022f1b3c;
            if (v3->mRequest->mContentLength == -1) {
                v4 = 0;
            } else {
                v4 = v3->mRequest->mContentLength;
            }
            *a1 = v4;
        }
        v2 = 1;
    } else if (data_ov004_022f1b4c) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    func_ov004_02299098();
    return v2;
}

s32 func_ov004_0229a3f4(struct HttpRequest *a0, s32 a1, s32 *a2, const char *a3, s32 a4) {
    char *v3;
    s32 v1;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a4;
    if (v1 > 0) {
        v3 = data_ov004_022f2574;
        do {
            if (a0->mCanceled != 0) {
                return -1;
            }
            v4 = *a2;
            v6 = 0x400 - v4;
            if (v1 <= v6) {
                v6 = v1;
            }
            func_ov004_0229a33c(v3 + v4, a3, v6);
            a3 += v6;
            v7 = *a2 + v6;
            *a2 = v7;
            v1 -= v6;
            if (v7 == 0x400) {
                v8 = func_ov004_0229a240(a0, a1, v3, 0x400, 0);
                if (v8 <= 0) {
                    return v8;
                }
                *a2 = *a2 - v8;
            }
        } while (v1 > 0);
    }
    return a4;
}

s32 func_ov004_0229a4a8(struct HttpRequest *a0, s32 a1) {
    s32 v2;
    s32 v1;
    s32 v3;
    char b0[2];

    v1 = 0;
    v2 = 0;
    b0[0] = 0;
    b0[1] = 0;
    while (b0[v2 & 1] != '\r' || b0[(v2 - 1) & 1] != '\n') {
        v3 = func_ov004_0229a1f4(a0, a1, &b0[v2 & 1], 1, 0);
        if (v3 <= 0) {
            return v3;
        }
        v1 += v3;
        v2++;
    }
    return v1;
}

void func_ov004_0229a534(struct Unkov004_0229a0acB *a0) {
    if (!a0) {
        return;
    }
    if (a0->mHost != 0) {
        data_ov004_022f1b38(a0->mHost);
    }
    data_ov004_022f1b38(a0);
}

void func_ov004_0229a570(s32 a0, struct Unkov004_0229a0acB **a1) {
    s32 v1;
    s32 v2;
    struct Unkov004_0229a0acB *v3;
    s32 v4;

    v1 = data_ov004_022f252c.mOldestIndex;
    v2 = (data_ov004_022f252c.mAddIndex + 1) & 7;
    if (v2 == v1) {
        func_ov004_0229a13c(0, data_ov004_022f2534[v1].mSocket);
        func_ov004_0229a534(data_ov004_022f2534[data_ov004_022f252c.mOldestIndex].mHttpsState);
        data_ov004_022f252c.mOldestIndex = (data_ov004_022f252c.mOldestIndex + 1) & 7;
    }
    v3 = *a1;
    if (!v3) {
        return;
    }
    v4 = data_ov004_022f252c.mAddIndex;
    data_ov004_022f2534[v4].mSocket = a0;
    data_ov004_022f2534[v4].mHttpsState = *a1;
    *a1 = 0;
    data_ov004_022f252c.mAddIndex = v2;
}

void func_ov004_0229a610(void) {
    s32 v1;

    v1 = data_ov004_022f252c.mOldestIndex;
    if (data_ov004_022f252c.mAddIndex == v1) {
        return;
    }
    do {
        func_ov004_0229a13c(0, data_ov004_022f2534[v1].mSocket);
        func_ov004_0229a534(data_ov004_022f2534[data_ov004_022f252c.mOldestIndex].mHttpsState);
        v1 = (data_ov004_022f252c.mOldestIndex + 1) & 7;
        data_ov004_022f252c.mOldestIndex = v1;
    } while (data_ov004_022f252c.mAddIndex != v1);
}

struct HttpClosingRing data_ov004_022f252c;
char data_ov004_022f2574[0x400];
