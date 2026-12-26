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
char *strstr(const char *a0, const char *a1);
void *memmove(void *dst, const void *src, u32 count);
s32 GrowHttpBuffer(struct Http *a0, struct HttpBuffer *a1, s32 a2);
u32 InitHttpBuffer(struct Http *a0, struct HttpBuffer *a1, s32 a2);
void FreeHttpBuffer(struct Http *a0, struct HttpBuffer *a1);
void FreeHttpLabelValues(struct Http *a0, struct DWCHttpLabelValue *a1, s32 a2);
s32 CPS_TcpConnect(void);
void CPS_SocConsume(u32 length);
void CPS_TcpShutdown(void);
s32 CPS_SocWrite(const void *a0, s32 a1);
void SetAuthorityTable(CPSCaInfo **a0, s32 a1);
void CPS_SetSsl(s32 a0);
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

struct CPSCaInfo *gCaInfoTable[12] = {
    &data_ov004_022b1260, &data_ov004_022b1134, &data_ov004_022b1414, &data_ov004_022b14f0,
    &data_ov004_022b09cc, &data_ov004_022b0c68, &data_ov004_022b0d50, &data_ov004_022b0b18,
    &data_ov004_022b101c, &data_ov004_022b0efc, &data_ov004_022b15cc, &data_ov004_022b0e14,
};
void CPS_TcpClose(void);
s32 DWCi_Http_CPSCallback(s32 a0);
void CPS_SocFlush(void);
const u8 *CPS_SocRead(s32 *a0);
s32 CPS_SocGetLength(void);
char data_ov004_022b04cc[] = "\r\n";
u32 CPS_Resolve(const char *name);
extern s32 gHttpIgnoreCa;
s32 DWCi_Http_SetHostinfo(struct Http *a0, const char *a1);

s32 DWC_Http_Create(struct Http *a0, struct DWCHttpParam *a1) {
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
    if (!InitHttpBuffer(a0, &a0->mReceiveBuffer, a0->mUnk_1004.mReceiveBufferSize)) {
        a0->mResult = 1;
        return 1;
    }
    if (!DWCi_Http_SetHostinfo(a0, a1->mUrl)) {
        a0->mResult = 1;
        return 1;
    }
    a0->mResult = DWCi_Http_WriteBasicHeader(a0);
    if (a0->mResult == 0) {
        a0->mInitFlag = 0xff;
    }
    return a0->mResult;
}

s32 DWC_Http_FinishHeader(struct Http *http) {
    char contentLengthText[7];
    s32 contentLength;

    if (DWC_Http_Add_HeaderItem(http, "Connection", "close") != 0) {
        return 1;
    }
    contentLength = strlen(strstr(http->mSendBuffer.mStart, "\r\n\r\n") + 4);
    if (contentLength != 0) {
        OS_SNPrintf(contentLengthText, 7, "%d", contentLength);
        if (DWC_Http_Add_HeaderItem(http, "Content-Length", contentLengthText) != 0) {
            return 1;
        }
    }
    return 0;
}

void DWC_Http_StartThread(struct Http *a0, s32 a1) {
    a0->mAbort = 0;
    OS_InitMutex(&a0->mAbortMutex);
    OS_InitMutex(&a0->mReceiveMutex);
    if (a0->mUnk_1004.mIgnoreCa == 1) {
        gHttpIgnoreCa = 1;
    } else {
        gHttpIgnoreCa = 0;
    }
    if (a0->mThread.mId != 0 && !OS_IsThreadTerminated(&a0->mThread)) {
        return;
    }
    OS_CreateThread(&a0->mThread, DWCi_Http_Thread, a0, &a0->mInitFlag, 0x1000, a1);
    OS_WakeupThreadDirect(&a0->mThread);
}

void DWC_Http_Abort(struct Http *http) {
    if (http->mInitFlag != 0xff) {
        return;
    }
    OS_LockMutex(&http->mAbortMutex);
    http->mAbort = 1;
    OS_UnlockMutex(&http->mAbortMutex);
    if (http->mThread.mId != 0) {
        OS_JoinThread(&http->mThread);
    }
}

s32 SleepUnlessHttpAborted(struct Http *http) {
    if (http->mUseHttps == 1) {
        OS_GetLowEntropyData(http->mEntropy);
        MixBytesIntoRandomState(http->mEntropy, 0x20);
    }
    OS_LockMutex(&http->mAbortMutex);
    if (http->mAbort == 1) {
        OS_UnlockMutex(&http->mAbortMutex);
        return 0;
    }
    OS_UnlockMutex(&http->mAbortMutex);
    OS_Sleep(10);
    return 1;
}

void RegisterHttpSocket(struct Http *a0) {
    MI_CpuFill8(&a0->mSoc, 0, sizeof(a0->mSoc));
    a0->mSoc.mUnk_3c = 0xb68;
    a0->mSoc.mUnk_40 = a0->mLowReceiveBuffer;
    a0->mSoc.mUnk_48 = 0x5ea;
    a0->mSoc.mUnk_4c = a0->mLowSendBuffer;
    CPS_SocRegister(&a0->mSoc);
}

s32 ResolveHttpHostAddress(struct Http *http) {
    return CPS_Resolve(http->mHost);
}

s32 ParseHttpContentLength(struct Http *http) {
    char *text = http->mReceiveBuffer.mStart;
    struct HttpBuffer *receiveBuffer = &http->mReceiveBuffer;
    char *contentLengthText;
    char *lengthEnd;
    s32 labelLength;
    char savedByte;

    if (!strstr(text, "\r\n\r\n")) {
        return 0;
    }
    text = strstr(text, "\r\n\r\n") + 4;
    OS_LockMutex(&http->mReceiveMutex);
    http->mReceivedBodyLength = receiveBuffer->mCursor - text;
    OS_UnlockMutex(&http->mReceiveMutex);
    contentLengthText = strstr(receiveBuffer->mStart, "Content-Length: ");
    if (!contentLengthText) {
        return 1;
    }
    labelLength = strlen("Content-Length: ");
    lengthEnd = strstr(contentLengthText + labelLength, "\r\n");
    savedByte = *lengthEnd;
    *lengthEnd = 0;
    OS_LockMutex(&http->mReceiveMutex);
    http->mContentLength = StrtolBase10(contentLengthText + labelLength);
    OS_UnlockMutex(&http->mReceiveMutex);
    *lengthEnd = savedByte;
    return 1;
}

void DWCi_Http_Thread(void *a0) {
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
    RegisterHttpSocket(v1);
    v7 = ResolveHttpHostAddress(v1);
    if (v7 == 0) {
        v1->mResult = 2;
        return;
    }
    v1->mIpAddress = v7;
    CPS_SocUse();
    if (v1->mUseHttps == 1) {
        MI_CpuFill8(v4, 0, sizeof(*v4));
        v4->mCheckFlagsCallback = DWCi_Http_CPSCallback;
        v4->mHost = v1->mHost;
        v3->mUnk_0c = v4;
        SetAuthorityTable(gCaInfoTable, 0xc);
        CPS_SetSsl(1);
    }
    CPS_SocBind(0, v1->mPort, v7);
    if (CPS_TcpConnect() != 0) {
        v1->mResult = 3;
        CPS_SocRelease();
        CPS_SocUnRegister();
        return;
    }
    v12 = v1->mSendBuffer.mStart;
    v8 = CPS_SocWrite(v12, strlen(v12));
    if (v8 <= 0) {
        v1->mResult = 5;
        goto end;
    }
    CPS_SocFlush();
    if (!SleepUnlessHttpAborted(v1)) {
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
        v8 = CPS_SocGetLength();
        if (v8 < 0) {
            break;
        }
        if (v8 > 0) {
            v11 = OS_GetTick();
            v10 = CPS_SocRead(&v8);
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
                v6 = ParseHttpContentLength(v1);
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
        if (!SleepUnlessHttpAborted(v1)) {
            v1->mResult = 7;
            goto end;
        }
    }
    CPS_TcpShutdown();
    CPS_TcpClose();
    CPS_SocRelease();
    CPS_SocUnRegister();
    v1->mResult = 8;
    return;
end:
    CPS_TcpShutdown();
    CPS_TcpClose();
    CPS_SocRelease();
    CPS_SocUnRegister();
}

void ReleaseHttp(struct Http *httpContext) {
    void (*freeFunc)(char *, void *, s32) = httpContext->mUnk_1004.mFree;

    if (httpContext == NULL) {
        return;
    }
    FreeHttpLabelValues(httpContext, httpContext->mLabelValues, 0x20);
    FreeHttpBuffer(httpContext, &httpContext->mReceiveBuffer);
    FreeHttpBuffer(httpContext, &httpContext->mSendBuffer);
    if (httpContext->mLowReceiveBuffer != NULL) {
        freeFunc("FREE http->lowrecvbuf", httpContext->mLowReceiveBuffer, 0);
        httpContext->mLowReceiveBuffer = NULL;
    }
    if (httpContext->mLowSendBuffer != NULL) {
        freeFunc("FREE http->lowsendbuf", httpContext->mLowSendBuffer, 0);
        httpContext->mLowSendBuffer = NULL;
    }
    MI_CpuFill8(httpContext, 0, 0x1c14);
}

s32 DWCi_Http_WriteBasicHeader(struct Http *http) {
    struct HttpBuffer *sendBuffer = &http->mSendBuffer;
    char *format;
    s32 hostLength;
    s32 formatLength;
    s32 totalLength;

    if (http->mUnk_1004.mAction == 0) {
        format = "POST /%s HTTP/1.0\r\nContent-type: application/x-www-form-urlencoded\r\nHost: %s\r\n\r\n";
    } else {
        format = "GET /%s HTTP/1.0\r\nHost: %s\r\n\r\n";
    }
    hostLength = strlen(http->mHost);
    formatLength = strlen(format);
    totalLength = hostLength + (formatLength - 4 + strlen(http->mPath));
    if (InitHttpBuffer(http, &http->mSendBuffer, totalLength + 0x400) != 1) {
        return 1;
    }
    sendBuffer->mCursor += OS_SNPrintf(sendBuffer->mCursor, sendBuffer->mSize, format, http->mPath, http->mHost);
    return 0;
}

s32 DWC_Http_Add_HeaderItem(struct Http *http, const char *name, const char *value) {
    s32 itemLength;
    struct HttpBuffer *sendBuffer;
    s32 formatLength;
    s8 savedByte;
    char *insertPos;
    char *headerEnd;
    s32 length;

    sendBuffer = &http->mSendBuffer;
    itemLength = strlen(value);
    formatLength = strlen("%s: %s\r\n");
    itemLength += formatLength - 4 + strlen(name);
    length = sendBuffer->mEnd - sendBuffer->mCursor;
    if (itemLength + 1 > length) {
        if (GrowHttpBuffer(http, sendBuffer, itemLength - length + 1) == 0) {
            return 1;
        }
    }
    headerEnd = strstr(sendBuffer->mStart, "\r\n\r\n");
    insertPos = headerEnd + 2;
    savedByte = headerEnd[2];
    memmove(insertPos + itemLength, insertPos, strlen(insertPos) + 1);
    length = OS_SNPrintf(insertPos, itemLength + 1, "%s: %s\r\n", name, value);
    insertPos[length] = savedByte;
    sendBuffer->mCursor += itemLength;
    return 0;
}
