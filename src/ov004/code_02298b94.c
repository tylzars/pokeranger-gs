#include "code_02077c6c.h"
#include "code_02077340.h"
#include "ov004/code_02298b10.h"
#include "code_02077e40.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229a2b4.h"
#include "ov004/code_0229a670.h"
#include "ov004/code_0229b970.h"
#include "types.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077c2c.h"
#include "code_02077ebc.h"
#include "code_020846d0.h"
#include "code_02068e10.h"
#include "ov004/code_0229bd28.h"

OSMutex data_ov004_022f2414;
OSMessageQueue data_ov004_022f242c;
OSThread data_ov004_022f244c;

s32 func_ov004_02298b94(struct HttpField **a0, char *a1, char *a2, s32 a3) {
    struct HttpField *v1;
    s32 v2;
    struct HttpField *v3;
    struct HttpField *v4;
    struct HttpField *v5;

    v1 = *a0;
    v2 = 0;
    if (v1) {
        v3 = v1;
        if (func_ov004_0229bca4(a1, v1->mName) != 0) {
            for (v3 = v1->mNext; v3 != *a0; v3 = v3->mNext) {
                if (func_ov004_0229bca4(a1, v3->mName) == 0) {
                    v2 = 1;
                    break;
                }
            }
        } else {
            v2 = 1;
        }
    }
    if (v2 != 0) {
        v3->mValue = a2;
    } else {
        v4 = (struct HttpField *) data_ov004_022f1b34(a3, 4);
        if (!v4) {
            data_ov004_022f1b30 = 1;
            return 0;
        }
        v4->mName = a1;
        v4->mValue = a2;
        v4->mValueLength = 0;
        v4->mIsBinary = 0;
        v5 = *a0;
        if (v5) {
            v4->mPrev = v5->mPrev;
            v4->mNext = *a0;
            (*a0)->mPrev->mNext = v4;
            (*a0)->mPrev = v4;
        } else {
            v4->mNext = v4;
            v4->mPrev = v4;
            *a0 = v4;
        }
    }
    return 1;
}

struct HttpQueueEntry *func_ov004_02298cac(struct HttpQueueEntry **a0) {
    struct HttpQueueEntry *v1;
    struct HttpQueueEntry *v2;

    v1 = *a0;
    if (v1) {
        v2 = v1->mPrev;
        if (v1 == v2) {
            *a0 = 0;
        } else {
            v2->mNext = v1->mNext;
            v1->mNext->mPrev = v1->mPrev;
            *a0 = v1->mNext;
        }
    }
    return v1;
}

s32 func_ov004_02298cf0(s32 a0) {
    s32 v1;

    v1 = (a0 + 1) & 0xff;
    if (v1 == 0x7b) {
        v1 = 0x30;
    } else if (v1 == 0x5b) {
        v1 = 0x61;
    } else if (v1 == 0x3a) {
        v1 = 0x41;
    }
    return (char) v1;
}

s32 func_ov004_02298d24(struct HttpRequest *a0, char *a1, s32 a2) {
    s32 v1;
    s32 v2;

    if (func_ov004_0229bd98((s8 *) a1, a2, (char *) &a0->mBoundary[2], 0x12) < 0) {
        return 1;
    }
    for (v1 = 0x13; v1 >= 2; v1--) {
        v2 = a0->mBoundary[v1];
        for (;;) {
            v2 = func_ov004_02298cf0((u8) v2);
            a0->mBoundary[v1] = v2;
            if (v2 == data_ov004_022aff1c[v1]) {
                break;
            }
            if (func_ov004_0229bd98((s8 *) a1, a2, (char *) &a0->mBoundary[2], 0x12) < 0) {
                return 1;
            }
        }
    }
    return 0;
}

s32 func_ov004_02298dc4(struct HttpRequest *a0, char *a1, char *a2) {
    if (a0->mStarted != 0) {
        return 0;
    }
    return func_ov004_02298b94(&a0->mHeaders, a1, a2, sizeof(struct HttpField));
}

s32 func_ov004_02298de8(struct HttpRequest *a0, char *a1, const void *a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (a0->mStarted != 0) {
        return v1;
    }
    v2 = func_ov004_0229a31c((char *) a2);
    if (func_ov004_02298d24(a0, (char *) a2, v2) != 0 &&
        (v1 = func_ov004_02298b94(&a0->mPostFields, a1, (char *) a2, sizeof(struct HttpField))) != 0) {
        a0->mPostFields->mPrev->mValueLength = v2;
    }
    return v1;
}

s32 func_ov004_02298e5c(struct HttpRequest *a0, u8 *a1, s32 a2) {
    s32 v1;

    if (a0->mStarted != 0) {
        v1 = 0;
    } else {
        a0->mAuthorities = a1;
        a0->mAuthorityCount = a2;
        v1 = 1;
    }
    return v1;
}

s32 func_ov004_02298e78(struct HttpRequest *a0) {
    s32 v1;
    struct HttpQueueEntry *v2;
    struct HttpQueueEntry *v4;
    s32 v5;

    v1 = -1;
    v2 = (struct HttpQueueEntry *) data_ov004_022f1b34(sizeof(struct HttpQueueEntry), 4);
    if (v2) {
        v4 = data_ov004_022f1b4c;
        if (v4) {
            v2->mPrev = v4->mPrev;
            v2->mNext = data_ov004_022f1b4c;
            data_ov004_022f1b4c->mPrev->mNext = v2;
            data_ov004_022f1b4c->mPrev = v2;
        } else {
            v2->mPrev = v2;
            v2->mNext = v2;
            *(struct HttpQueueEntry *volatile *) &data_ov004_022f1b4c = v2;
        }
        v5 = data_ov004_022f1b48;
        data_ov004_022f1b48 = data_ov004_022f1b48 + 1;
        v2->mId = v5;
        v2->mRequest = a0;
        v2->mSocket = -1;
        v1 = v2->mId;
        if (data_ov004_022f1b48 < 0) {
            data_ov004_022f1b48 = 0;
        }
    }
    return v1;
}

struct HttpQueueEntry *func_ov004_02298f2c(s32 a0) {
    struct HttpQueueEntry *v1;
    struct HttpQueueEntry *v2;
    struct HttpQueueEntry *v3;

    v1 = 0;
    v2 = *(struct HttpQueueEntry *volatile *) &data_ov004_022f1b4c;
    if (v2) {
        if (v2->mId == a0) {
            v1 = v2;
        } else {
            for (v3 = v2->mNext; v3 != v2; v3 = v3->mNext) {
                if (v3->mId == a0) {
                    v1 = v3;
                    break;
                }
            }
        }
    }
    return v1;
}

s32 func_ov004_02298f84(s32 a0) {
    s32 v1;
    struct HttpQueueEntry *v2;
    struct HttpQueueEntry *v3;
    struct HttpRequest *v4;
    void (*v5)(...);
    struct HttpResponse *v6;
    struct Unkov004_0229cd9c *v7;

    v1 = 0;
    v2 = func_ov004_02298f2c(a0);
    if (v2) {
        v3 = data_ov004_022f1b4c;
        if (v3 != v3->mPrev) {
            v2->mPrev->mNext = v2->mNext;
            v2->mNext->mPrev = v2->mPrev;
            if (data_ov004_022f1b4c == v2) {
                data_ov004_022f1b4c = v2->mNext;
            }
        } else {
            data_ov004_022f1b4c = 0;
        }
        v4 = v2->mRequest;
        v5 = v4->mCallback;
        v6 = v4->mResponse;
        v7 = v4->mCallbackParam;
        func_ov004_02299be4(v4);
        data_ov004_022f1b38(v2);
        v5(8, v6, v7);
        v1 = 1;
    }
    return v1;
}

struct HttpQueueEntry *func_ov004_02299024(void) {
    struct HttpQueueEntry *v1;

    v1 = data_ov004_022f1b4c;
    if (!v1) {
        return v1;
    }
    do {
        func_ov004_02298f84(v1->mId);
        v1 = data_ov004_022f1b4c;
    } while (v1);
    return v1;
}

struct HttpQueueEntry *func_ov004_02299054(void) {
    return func_ov004_02298cac(&data_ov004_022f1b4c);
}

s32 func_ov004_02299068(void) {
    OS_InitMutex(&data_ov004_022f2414);
    return 1;
}

void func_ov004_02299080(void) {}

void func_ov004_02299084(void) {
    OS_LockMutex(&data_ov004_022f2414);
}

void func_ov004_02299098(void) {
    OS_UnlockMutex(&data_ov004_022f2414);
}

s32 func_ov004_022990ac(s32 a0, s32 a1) {
    if (func_02077340() == 0) {
        return 0;
    }
    OS_InitMessageQueue(&data_ov004_022f242c, data_ov004_022f2410, 1);
    OS_CreateThread(&data_ov004_022f244c, func_ov004_0229a670, 0, (void *) (a1 + 0x2000), 0x2000, a0);
    OS_WakeupThreadDirect(&data_ov004_022f244c);
    return 1;
}

void func_ov004_02299124(void) {
    data_ov004_022f1b40 = 1;
    func_ov004_02299168();
    OS_JoinThread(&data_ov004_022f244c);
}

void func_ov004_0229914c(void) {
    void *b0;

    OS_ReceiveMessage(&data_ov004_022f242c, &b0, 1);
}

s32 func_ov004_02299168(void) {
    return OS_SendMessage(&data_ov004_022f242c, 0, 0);
}

void func_ov004_02299184(struct HttpResponse *a0, s32 a1, struct HttpHeaderBlock **a2, s32 *a3) {
    struct HttpHeaderBlock *v3;
    s32 v1;

    if (a1 < 0x400) {
        *a2 = 0;
        *a3 = a1;
        return;
    }
    v3 = a0->mHeaderBlocks;
    for (v1 = a1 - 0x400 >> 9; v1--;) {
        v3 = v3->mNext;
    }
    *a2 = v3;
    *a3 = (a1 - 0x400) & 0x1ff;
}

s32 func_ov004_022991e0(struct HttpResponse *a0, struct HttpHeaderBlock **a1, s32 *a2) {
    s32 v1;
    s32 v2;

    if (!*a1) {
        v1 = *a2;
        if (v1 < 0x400) {
            *a2 = v1 + 1;
            return a0->mHeader[v1];
        }
        *a2 = 0;
        *a1 = a0->mHeaderBlocks;
    } else if (*a2 == 0x200) {
        *a2 = 0;
        *a1 = (*a1)->mNext;
    }
    v2 = *a2;
    *a2 = v2 + 1;
    return (*a1)->mData[v2];
}

s32 func_ov004_0229925c(struct HttpResponse *a0, s32 a1, s32 a2, s32 *a3) {
    s32 v1;
    s32 v2;
    struct HttpHeaderBlock *b4;
    s32 b0;

    v1 = 0;
    if (a3) {
        *a3 = -1;
    }
    if (a1 < a2) {
        func_ov004_02299184(a0, a1, &b4, &b0);
        for (; a1 < a2; a1++) {
            v2 = func_ov004_022991e0(a0, &b4, &b0);
            if (v2 == ':' && a3 && *a3 < 0) {
                *a3 = a1;
            }
            if (v1 == 0) {
                if (v2 == '\r') {
                    v1 = 1;
                }
            } else if (v2 == '\n') {
                return a1 == a2 - 1 ? 0 : a1 + 1;
            } else {
                v1 = 0;
            }
        }
    }
    return -1;
}

s32 func_ov004_0229932c(struct HttpResponse *a0, s32 a1, s32 a2) {
    struct HttpHeaderBlock *b4;
    s32 b0;

    if (a1 < a2) {
        func_ov004_02299184(a0, a1, &b4, &b0);
        for (; a1 < a2; a1++) {
            if (func_ov004_022991e0(a0, &b4, &b0) != ' ') {
                return a1;
            }
        }
    }
    return -1;
}

static inline s32 func_ov004_0229939c_inline(s32 a0) {
    s32 v1;

    v1 = 0;
    if (a0 >= 'A' && a0 <= 'Z') {
        v1 = 1;
    }
    return v1;
}

static inline s32 func_ov004_0229939c_inline2(s32 a0) {
    return func_ov004_0229939c_inline(a0) ? a0 + 0x20 : a0;
}

static inline s32 func_ov004_0229939c_inline3(s32 a0) {
    if (a0 >= 'A' && a0 <= 'Z') {
        a0 += 0x20;
    }
    return a0;
}

s32 func_ov004_0229939c(struct HttpResponse *a0, s32 a1, s32 a2, const char *a3, s32 a4) {
    s32 v1;
    s32 v3;
    char v2;
    struct HttpHeaderBlock *b4;
    s32 b0;

    if (a1 < a2) {
        func_ov004_02299184(a0, a1, &b4, &b0);
        v1 = func_ov004_022991e0(a0, &b4, &b0);
        while (v2 = *a3, v3 = func_ov004_0229939c_inline2(v2), v1 = func_ov004_0229939c_inline3(v1), v1 == v3) {
            if (v2 == 0 || v2 == ' ' || v2 == a4 || a1 == a2 - 1) {
                return 0;
            }
            v1 = func_ov004_022991e0(a0, &b4, &b0);
            a1++;
            a3++;
        }
    }
    return -1;
}

s32 func_ov004_0229946c(struct HttpResponse *a0, char *a1, s32 a2, s32 a3) {
    s32 v4;
    s32 v5;
    s32 v6;
    struct HttpHeaderBlock *v9;

    if (a2 + a3 <= a0->mHeaderLength) {
        if (a3 != 0) {
            if (a2 < 0x400) {
                v4 = 0x400 - a2;
                if (a3 <= v4) {
                    v4 = a3;
                }
                func_ov004_0229a33c(a1, a0->mHeader + a2, v4);
                a2 += v4;
                a3 -= v4;
                a1 += v4;
            }
            if (a3 != 0) {
                v5 = a2 - 0x400;
                a2 = v5 & 0x1ff;
                v9 = a0->mHeaderBlocks;
                for (v6 = v5 >> 9; v6--;) {
                    v9 = v9->mNext;
                }
                while (a3 != 0) {
                    v4 = 0x200 - a2;
                    if (a3 <= v4) {
                        v4 = a3;
                    }
                    func_ov004_0229a33c(a1, v9->mData + a2, v4);
                    a2 = (a2 + v4) & 0x1ff;
                    a3 -= v4;
                    a1 += v4;
                    v9 = v9->mNext;
                }
            }
        }
        return 1;
    }
    return 0;
}

s32 func_ov004_02299558(struct HttpResponse *a0, u32 a1) {
    return a0->mBodyBufferSize <= a1;
}

s32 func_ov004_0229956c(struct HttpRequest *a0, s32 a1, s32 a2, s32 a3) {
    struct HttpResponse *v1;

    v1 = a0->mResponse;
    return func_ov004_0229a1f4(a0, a1, v1->mBody + a2, v1->mBodyBufferSize - a2, a3);
}

s32 func_ov004_02299594(struct HttpRequest *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct HttpResponse *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mResponse;
    if (func_ov004_02299558(v1, a2) != 0) {
        return 0xfffffc15;
    }
    v2 = v1->mBodyBufferSize - a2;
    v3 = a4;
    if (a3 <= v2) {
        v2 = a3;
    }
    return func_ov004_0229a1f4(a0, a1, v1->mBody + a2, v2, v3);
}

s32 data_ov004_022f1b30;
