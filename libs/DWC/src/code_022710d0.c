#include "code_022710d0.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_020779a0.h"
#include "code_02077ebc.h"
#include "code_02078944.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_02090ba8.h"
#include "tcp_ip_stack.h"
#include "code_022a746c.h"
#include "string.h"
#include "code_02076f0c.h"

char data_ov004_022b049c[] = "\r\n\r\n";
char *func_02090b3c(const char *a0, const char *a1);
void *func_0208e290(void *dst, const void *src, u32 count);
s32 func_ov004_02271d0c(struct Http *a0, struct HttpBuffer *a1, s32 a2);
u32 func_ov004_02271c74(struct Http *a0, struct HttpBuffer *a1, s32 a2);
void func_ov004_02271ccc(struct Http *a0, struct HttpBuffer *a1);
void func_ov004_022723e8(struct Http *a0, struct DWCHttpLabelValue *a1, s32 a2);
s32 func_ov004_022a35f0(void);
void CPS_SocConsume(u32 length);
void func_ov004_022a3680(void);
s32 func_ov004_022a3d1c(const void *a0, s32 a1);
void func_ov004_022a53a4(CPSCaInfo **a0, s32 a1);
void func_ov004_022a80ac(s32 a0);
extern struct CPSCaInfo data_ov004_022b09cc;
extern struct CPSCaInfo data_ov004_022b0b18;
extern struct CPSCaInfo data_ov004_022b0c68;
extern struct CPSCaInfo data_ov004_022b0d50;
extern struct CPSCaInfo data_ov004_022b0e14;
extern struct CPSCaInfo data_ov004_022b0efc;
extern struct CPSCaInfo data_ov004_022b101c;
extern struct CPSCaInfo data_ov004_022b1134;
extern struct CPSCaInfo data_ov004_022b1260;
extern struct CPSCaInfo data_ov004_022b1414;
extern struct CPSCaInfo data_ov004_022b14f0;
extern struct CPSCaInfo data_ov004_022b15cc;

struct CPSCaInfo *data_ov004_022b0428[12] = {
    &data_ov004_022b1260, &data_ov004_022b1134, &data_ov004_022b1414, &data_ov004_022b14f0,
    &data_ov004_022b09cc, &data_ov004_022b0c68, &data_ov004_022b0d50, &data_ov004_022b0b18,
    &data_ov004_022b101c, &data_ov004_022b0efc, &data_ov004_022b15cc, &data_ov004_022b0e14,
};
void func_ov004_022a36bc(void);
s32 func_ov004_02271c68(s32 a0);
void func_ov004_022a3e24(void);
const u8 *func_ov004_022a3814(s32 *a0);
s32 func_ov004_022a3db4(void);
char data_ov004_022b04cc[] = "\r\n";
u32 func_ov004_022a4f1c(const char *name);
extern s32 data_ov004_022ef384;
s32 func_ov004_02271db4(struct Http *a0, const char *a1);

s32 func_ov004_022710d0(struct Http *a0, struct DWCHttpParam *a1) {
    void *(*v1)(char *, s32) = a1->mAlloc;

    MI_CpuFill8(a0, 0, sizeof(struct Http));
    a0->mContentLength = -1;
    a0->mReceivedBodyLength = -1;
    a0->mUnk_1004 = *a1;
    a0->mLowReceiveBuffer = v1("ALLOC http->lowrecvbuf", 0xb68);
    if (!a0->mLowReceiveBuffer) {
        a0->mResult = 1;
        return 1;
    }
    a0->mLowSendBuffer = v1("ALLOC http->lowsendbuf", 0x5ea);
    if (!a0->mLowSendBuffer) {
        a0->mResult = 1;
        return 1;
    }
    if (!func_ov004_02271c74(a0, &a0->mReceiveBuffer, a0->mUnk_1004.mReceiveBufferSize)) {
        a0->mResult = 1;
        return 1;
    }
    if (!func_ov004_02271db4(a0, a1->mUrl)) {
        a0->mResult = 1;
        return 1;
    }
    a0->mResult = func_ov004_02271938(a0);
    if (a0->mResult == 0) {
        a0->mInitFlag = 0xff;
    }
    return a0->mResult;
}

s32 func_ov004_022711ec(struct Http *a0) {
    char b[7];
    s32 n;

    if (func_ov004_022719f8(a0, "Connection", "close") != 0) {
        return 1;
    }
    n = strlen(func_02090b3c(a0->mSendBuffer.mStart, data_ov004_022b049c) + 4);
    if (n != 0) {
        func_02076f0c(b, 7, "%d", n);
        if (func_ov004_022719f8(a0, "Content-Length", b) != 0) {
            return 1;
        }
    }
    return 0;
}

void func_ov004_02271284(struct Http *a0, s32 a1) {
    a0->mAbort = 0;
    OS_InitMutex(&a0->mAbortMutex);
    OS_InitMutex(&a0->mReceiveMutex);
    if (a0->mUnk_1004.mIgnoreCa == 1) {
        data_ov004_022ef384 = 1;
    } else {
        data_ov004_022ef384 = 0;
    }
    if (a0->mThread.mId != 0 && !OS_IsThreadTerminated(&a0->mThread)) {
        return;
    }
    OS_CreateThread(&a0->mThread, func_ov004_02271568, a0, &a0->mInitFlag, 0x1000, a1);
    OS_WakeupThreadDirect(&a0->mThread);
}

void func_ov004_02271340(struct Http *a0) {
    if (a0->mInitFlag != 0xff) {
        return;
    }
    OS_LockMutex(&a0->mAbortMutex);
    a0->mAbort = 1;
    OS_UnlockMutex(&a0->mAbortMutex);
    if (a0->mThread.mId != 0) {
        OS_JoinThread(&a0->mThread);
    }
}

s32 func_ov004_0227139c(struct Http *a0) {
    if (a0->mUseHttps == 1) {
        func_020792f0(a0->mEntropy);
        MixBytesIntoRandomState(a0->mEntropy, 0x20);
    }
    OS_LockMutex(&a0->mAbortMutex);
    if (a0->mAbort == 1) {
        OS_UnlockMutex(&a0->mAbortMutex);
        return 0;
    }
    OS_UnlockMutex(&a0->mAbortMutex);
    func_020779a0(10);
    return 1;
}

void func_ov004_02271414(struct Http *a0) {
    MI_CpuFill8(&a0->mSoc, 0, sizeof(a0->mSoc));
    a0->mSoc.mUnk_3c = 0xb68;
    a0->mSoc.mUnk_40 = a0->mLowReceiveBuffer;
    a0->mSoc.mUnk_48 = 0x5ea;
    a0->mSoc.mUnk_4c = a0->mLowSendBuffer;
    CPS_SocRegister(&a0->mSoc);
}

s32 func_ov004_0227146c(struct Http *a0) {
    return func_ov004_022a4f1c(a0->mHost);
}

s32 func_ov004_02271480(struct Http *a0) {
    char *v1 = a0->mReceiveBuffer.mStart;
    struct HttpBuffer *v2 = &a0->mReceiveBuffer;
    char *v3;
    char *v4;
    s32 n;
    char c;

    if (!func_02090b3c(v1, data_ov004_022b049c)) {
        return 0;
    }
    v1 = func_02090b3c(v1, data_ov004_022b049c) + 4;
    OS_LockMutex(&a0->mReceiveMutex);
    a0->mReceivedBodyLength = v2->mCursor - v1;
    OS_UnlockMutex(&a0->mReceiveMutex);
    v3 = func_02090b3c(v2->mStart, "Content-Length: ");
    if (!v3) {
        return 1;
    }
    n = strlen("Content-Length: ");
    v4 = func_02090b3c(v3 + n, data_ov004_022b04cc);
    c = *v4;
    *v4 = 0;
    OS_LockMutex(&a0->mReceiveMutex);
    a0->mContentLength = StrtolBase10(v3 + n);
    OS_UnlockMutex(&a0->mReceiveMutex);
    *v4 = c;
    return 1;
}

void func_ov004_02271568(void *a0) {
    struct Http *v1 = a0;
    s32 v2 = v1->mUnk_1004.mTimeoutMillis;
    struct Unkov004_022710d0E *v3 = &v1->mSoc;
    struct Unkov004_022710d0F *v4 = &v1->mHttpsState;
    struct HttpBuffer *v5 = &v1->mReceiveBuffer;
    s32 v6 = 0;
    s32 v7;
    s32 v8;
    s32 v9;
    const u8 *v10;
    OSTick v11;
    char *v12;

    if (v2 <= 0) {
        v2 = 60000;
    }
    func_ov004_02271414(v1);
    v7 = func_ov004_0227146c(v1);
    if (v7 == 0) {
        v1->mResult = 2;
        return;
    }
    v1->mIpAddress = v7;
    CPS_SocUse();
    if (v1->mUseHttps == 1) {
        MI_CpuFill8(v4, 0, sizeof(*v4));
        v4->mCheckFlagsCallback = func_ov004_02271c68;
        v4->mHost = v1->mHost;
        v3->mUnk_0c = v4;
        func_ov004_022a53a4(data_ov004_022b0428, 0xc);
        func_ov004_022a80ac(1);
    }
    func_ov004_022a3454(0, v1->mPort, v7);
    if (func_ov004_022a35f0() != 0) {
        v1->mResult = 3;
        CPS_SocRelease();
        CPS_SocUnRegister();
        return;
    }
    v12 = v1->mSendBuffer.mStart;
    v8 = func_ov004_022a3d1c(v12, strlen(v12));
    if (v8 <= 0) {
        v1->mResult = 5;
        goto end;
    }
    func_ov004_022a3e24();
    if (!func_ov004_0227139c(v1)) {
        v1->mResult = 7;
        goto end;
    }
    v5->mCursor = v5->mStart;
    v5->mEnd = v5->mStart + v5->mSize;
    v11 = OS_GetTick();
    for (;;) {
        if (CPSMyIp == 0) {
            v1->mResult = 5;
            goto end;
        }
        v8 = func_ov004_022a3db4();
        if (v8 < 0) {
            break;
        }
        if (v8 > 0) {
            v11 = OS_GetTick();
            v10 = func_ov004_022a3814(&v8);
            if (v10 == NULL) {
                break;
            }
            v9 = v8;
            if (v9 >= v5->mEnd - 1 - v5->mCursor) {
                v9 = v5->mEnd - 1 - v5->mCursor;
            }
            MI_CpuCopy8(v10, v5->mCursor, v9);
            v5->mCursor += v9;
            *v5->mCursor = 0;
            if (v6 == 1) {
                OS_LockMutex(&v1->mReceiveMutex);
                v1->mReceivedBodyLength += v9;
                OS_UnlockMutex(&v1->mReceiveMutex);
            } else {
                v6 = func_ov004_02271480(v1);
            }
            if ((u32) v8 > v9) {
                CPS_SocConsume(v8);
                break;
            }
            CPS_SocConsume(v9);
        }
        if (v1->mContentLength >= 0 && v1->mReceivedBodyLength >= v1->mContentLength) {
            break;
        }
        if ((OS_GetTick() - v11) * 64 / 0x82ea > v2) {
            v1->mResult = 6;
            goto end;
        }
        if (!func_ov004_0227139c(v1)) {
            v1->mResult = 7;
            goto end;
        }
    }
    func_ov004_022a3680();
    func_ov004_022a36bc();
    CPS_SocRelease();
    CPS_SocUnRegister();
    v1->mResult = 8;
    return;
end:
    func_ov004_022a3680();
    func_ov004_022a36bc();
    CPS_SocRelease();
    CPS_SocUnRegister();
}

void func_ov004_02271884(struct Http *a0) {
    void (*v1)(char *, void *, s32) = a0->mUnk_1004.mFree;

    if (a0 == NULL) {
        return;
    }
    func_ov004_022723e8(a0, a0->mLabelValues, 0x20);
    func_ov004_02271ccc(a0, &a0->mReceiveBuffer);
    func_ov004_02271ccc(a0, &a0->mSendBuffer);
    if (a0->mLowReceiveBuffer != NULL) {
        v1("FREE http->lowrecvbuf", a0->mLowReceiveBuffer, 0);
        a0->mLowReceiveBuffer = NULL;
    }
    if (a0->mLowSendBuffer != NULL) {
        v1("FREE http->lowsendbuf", a0->mLowSendBuffer, 0);
        a0->mLowSendBuffer = NULL;
    }
    MI_CpuFill8(a0, 0, 0x1c14);
}

s32 func_ov004_02271938(struct Http *a0) {
    struct HttpBuffer *v1 = &a0->mSendBuffer;
    char *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a0->mUnk_1004.mAction == 0) {
        v2 = "POST /%s HTTP/1.0\r\nContent-type: application/x-www-form-urlencoded\r\nHost: %s\r\n\r\n";
    } else {
        v2 = "GET /%s HTTP/1.0\r\nHost: %s\r\n\r\n";
    }
    v3 = strlen(a0->mHost);
    v4 = strlen(v2);
    v5 = v3 + (v4 - 4 + strlen(a0->mPath));
    if (func_ov004_02271c74(a0, &a0->mSendBuffer, v5 + 0x400) != 1) {
        return 1;
    }
    v1->mCursor += func_02076f0c(v1->mCursor, v1->mSize, v2, a0->mPath, a0->mHost);
    return 0;
}

s32 func_ov004_022719f8(struct Http *a0, const char *a1, const char *a2) {
    s32 v2;
    struct HttpBuffer *v1;
    s32 v3;
    s8 v6;
    char *v5;
    char *v7;
    s32 v4;

    v1 = &a0->mSendBuffer;
    v2 = strlen(a2);
    v3 = strlen("%s: %s\r\n");
    v2 += v3 - 4 + strlen(a1);
    v4 = v1->mEnd - v1->mCursor;
    if (v2 + 1 > v4) {
        if (func_ov004_02271d0c(a0, v1, v2 - v4 + 1) == 0) {
            return 1;
        }
    }
    v7 = func_02090b3c(v1->mStart, data_ov004_022b049c);
    v5 = v7 + 2;
    v6 = v7[2];
    func_0208e290(v5 + v2, v5, strlen(v5) + 1);
    v4 = func_02076f0c(v5, v2 + 1, "%s: %s\r\n", a1, a2);
    v5[v4] = v6;
    v1->mCursor += v2;
    return 0;
}
