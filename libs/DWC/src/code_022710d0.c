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
#include "types.h"
#include "ov004/code_02276410.h"
#include "code_02271c74.h"
#include "code_02273d24.h"
#include "code_02271be0.h"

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
u32 DWCi_Http_CPSCallback(u32 a0, struct HttpsState *a1, s32 a2);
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
    struct HttpsState *v4 = &v1->mHttpsState;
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

struct Unkov004_02271db4C_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_022b01f8B_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov004_02271db4B_2 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 pad_01[0x3];
    /* 004 */ struct Unkov004_022b01f8B_4 mUnk_04;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 mUnk_24[0x7];
    /* 02b */ struct Unkov004_02271db4C_2 mUnk_2b;
    /* 02c */ u8 pad_2c[0xf8];
    /* 124 */ struct Unkov004_02271db4C_2 *mUnk_124;
    /* 128 */ void *mUnk_128;
};

struct Unkov004_02271c74_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov004_02273f6c_2 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov004_02271938_2 {
    /* 0000 */ u8 pad_00[0xe08];
    /* 0e08 */ struct Unkov004_02271db4B_2 mUnk_e08;
    /* 0f34 */ u8 pad_f34[0x4];
    /* 0f38 */ void *mUnk_f38;
    /* 0f3c */ u16 mUnk_f3c;
    /* 0f3e */ u8 pad_f3e[0x896];
    /* 17d4 */ s32 mUnk_17d4;
    /* 17d8 */ s32 mUnk_17d8;
    /* 17dc */ u8 pad_17dc[0x20];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ struct Unkov004_02271c74_2 mUnk_1800;
};

struct Unkov004_022722fc_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020cfca8_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_9 *mUnk_10;
    /* 14 */ struct Unk020cfca8_9 *mUnk_14;
};

struct Unkov004_022708c4_2 {
    /* 0000 */ u8 pad_00[0x1f8];
    /* 01f8 */ struct Unkov004_02271938_2 mUnk_1f8;
    /* 1a08 */ struct Unkov004_02271c74_2 mUnk_1a08;
    /* 1a18 */ struct Unk020cfca8_9 mUnk_1a18;
    /* 1a30 */ s32 mUnk_1a30;
    /* 1a34 */ s32 mUnk_1a34;
    /* 1a38 */ struct Unkov004_022722fc_2 mUnk_1a38[32];
    /* 1b38 */ u8 mUnk_1b38[0x6c];
    /* 1ba4 */ s32 mUnk_1ba4;
    /* 1ba8 */ u8 pad_1ba8[0x50];
    /* 1bf8 */ struct Unk020cfca8_9 mUnk_1bf8;
    /* 1c10 */ s32 mUnk_1c10;
};

struct Unkov004_02273f6c_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

extern u8 data_ov004_022b0580[];
extern u8 data_ov004_022b0584[];

struct Unk02271ad4 {
    /* 00 */ char *mUnk_00;
    /* 04 */ char *mUnk_04;
    /* 08 */ char *mUnk_08;
};

u8 data_ov004_022b0580[4] = "%s=";
u8 data_ov004_022b0584[5] = "&%s=";

// non-matching: regs
s32 DWC_Http_Add_PostBase64Item(struct Http *http, char *name, const void *data, s32 dataSize) {
    s32 encodedLength;
    struct HttpBuffer *sendBuffer = &http->mSendBuffer;
    char *format = http->mPairCount == 0 ? "%s=" : "&%s=";
    s32 spaceLeft;
    s32 neededLength;

    http->mPairCount++;
    encodedLength = DWC_Auth_Base64Encode(data, dataSize, NULL, 0);
    neededLength = encodedLength + (strlen(format) - 2 + strlen(name));
    spaceLeft = sendBuffer->mEnd - sendBuffer->mCursor;
    if (neededLength > spaceLeft) {
        if (GrowHttpBuffer(http, sendBuffer, neededLength - spaceLeft + 1) == 0) {
            return 1;
        }
        spaceLeft = sendBuffer->mEnd - sendBuffer->mCursor;
    }
    sendBuffer->mCursor += OS_SNPrintf(sendBuffer->mCursor, spaceLeft, format, name);
    if (DWC_Auth_Base64Encode(data, dataSize, sendBuffer->mCursor, sendBuffer->mEnd - sendBuffer->mCursor - 1) < 0) {
        return 1;
    }
    sendBuffer->mCursor += encodedLength;
    *sendBuffer->mCursor = 0;
    return 0;
}

s32 GrowHttpBuffer(struct Http *a0, struct HttpBuffer *a1, s32 a2);

s32 DWC_Http_Add_Body(struct Http *http, char *body) {
    s32 bodyLength;
    struct HttpBuffer *sendBuffer;
    s32 spaceLeft;
    s32 printed;

    sendBuffer = &http->mSendBuffer;
    bodyLength = strlen(body);
    spaceLeft = sendBuffer->mEnd - sendBuffer->mCursor;
    if (bodyLength > spaceLeft) {
        if (GrowHttpBuffer(http, sendBuffer, bodyLength - spaceLeft + 1) == 0) {
            return 1;
        }
        spaceLeft = sendBuffer->mEnd - sendBuffer->mCursor;
    }
    printed = OS_SNPrintf(sendBuffer->mCursor, spaceLeft, "%s", body);
    if (printed != bodyLength) {
        return 1;
    }
    sendBuffer->mCursor += printed;
    return 0;
}

u32 DWCi_Http_CPSCallback(u32 a0, struct HttpsState *a1, s32 a2) {
    if ((a0 & 0x8000) != 0) {
        a0 &= ~0x8000;
    }
    return a0;
}

extern struct Unkov004_022736a4G data_ov004_022ef388;
void DWCi_Netcheck_Thread(void *a0);
void DWC_Auth_Abort(void);
void DWC_Http_Abort(struct Http *a0);
void DWC_Auth_Destroy(void);
void ReleaseHttp(struct Http *a0);

s32 DWC_Auth_Base64Decode(const s8 *a0, u32 a1, char *a2, u32 a3);
s32 strcmp(const char *a0, const char *a1);
int strncmp(const char *left, const char *right, u32 count);
extern char data_ov004_022b049c[];
extern char data_ov004_022b04cc[];
char *strstr(const char *a0, const char *a1);

u32 InitHttpBuffer(struct Http *a0, struct HttpBuffer *a1, s32 a2) {
    void *(*v1)(char *, s32) = a0->mUnk_1004.mAlloc;

    if (a2 == 0) {
        return 0;
    }
    a1->mStart = v1("ALLOC buf->buffer", a2);
    if (a1->mStart == NULL) {
        return 0;
    }
    a1->mCursor = a1->mStart;
    a1->mSize = a2;
    a1->mEnd = &a1->mStart[a1->mSize];
    return 1;
}

void FreeHttpBuffer(struct Http *a0, struct HttpBuffer *a1) {
    void (*v1)(char *, void *, s32) = a0->mUnk_1004.mFree;

    if (a1->mStart != NULL) {
        v1("FREE buf->buffer", a1->mStart, 0);
    }
    MI_CpuFill8(a1, 0, sizeof(*a1));
}

s32 GrowHttpBuffer(struct Http *a0, struct HttpBuffer *a1, s32 a2) {
    void (*v1)(char *, void *, s32) = a0->mUnk_1004.mFree;
    void *(*v2)(char *, s32) = a0->mUnk_1004.mAlloc;
    char *v3;

    if (a2 <= 0) {
        return 0;
    }
    v3 = v2("ALLOC newptr", a1->mSize + a2);
    if (v3 == NULL) {
        return 0;
    }
    MI_CpuCopy8(a1->mStart, v3, a1->mSize);
    v1("FREE buf->buffer", a1->mStart, 0);
    if (v3 == NULL) {
        return 0;
    }
    a1->mCursor += v3 - a1->mStart;
    a1->mSize += a2;
    a1->mStart = v3;
    a1->mEnd = v3 + a1->mSize;
    return 1;
}

s32 DWCi_Http_SetHostinfo(struct Http *a0, const char *a1) {
    char *v1;
    char *v2 = NULL;

    if (strlen(a1) >= 0x100) {
        return 0;
    }
    strncpy(a0->mUrl, a1, 0x100);
    if (strlen(a1) != strlen(a0->mUrl)) {
        return 0;
    }
    v1 = strstr(a0->mUrl, "http://");
    if (v1 != NULL) {
        a0->mHost = a0->mUrl + 7;
        a0->mUseHttps = 0;
        a0->mPort = 0x50;
    } else {
        v1 = strstr(a0->mUrl, "https://");
        if (v1 == NULL) {
            return 0;
        }
        a0->mHost = v1 + 8;
        a0->mUseHttps = 1;
        a0->mPort = 0x1bb;
    }
    v1 = strstr(a0->mHost, ":");
    if (v1 != NULL) {
        *v1 = 0;
        v2 = v1 + 1;
    }
    v1 = strstr(a0->mHost, "/");
    if (v1 == NULL) {
        a0->mPath = NULL;
    } else {
        *v1 = 0;
        a0->mPath = v1 + 1;
    }
    if (v2 != NULL) {
        a0->mPort = StrtolBase10(v2);
    }
    return 1;
}

s32 DWCi_Http_AddResult(struct Http *a0, struct DWCHttpParseResult *a1, const char *a2, const char *a3) {
    void *(*v1)(char *, s32) = a0->mUnk_1004.mAlloc;
    void (*v2)(char *, void *, s32) = a0->mUnk_1004.mFree;

    if (a1->mCount > a1->mCapacity) {
        return 0;
    }
    a1->mEntries[a1->mCount].mLabel = v1("ALLOC result->entry[i].label", strlen(a2) + 1);
    if (a1->mEntries[a1->mCount].mLabel != NULL) {
        a1->mEntries[a1->mCount].mValue = v1("ALLOC result->entry[i].value", strlen(a3) + 1);
        if (a1->mEntries[a1->mCount].mValue != NULL) {
            strcpy(a1->mEntries[a1->mCount].mLabel, a2);
            strcpy(a1->mEntries[a1->mCount].mValue, a3);
            a1->mCount++;
            return 1;
        }
    }
    if (a1->mEntries[a1->mCount].mLabel != NULL) {
        v2("FREE result->entry[i].label", a1->mEntries[a1->mCount].mLabel, 0);
        a1->mEntries[a1->mCount].mLabel = NULL;
    }
    if (a1->mEntries[a1->mCount].mValue != NULL) {
        v2("FREE result->entry[i].value", a1->mEntries[a1->mCount].mValue, 0);
        a1->mEntries[a1->mCount].mValue = NULL;
    }
    return 0;
}

s32 DWC_Http_ParseResult(struct Http *a0, s32 a1) {
    char *v1;
    char *v2;
    char *v3;
    s8 c2;
    char *v5;
    s8 c3;
    char *v7;
    char *v8;
    char *v4;
    char *v6;
    s8 c1;
    char *v10;
    char *v11;
    char *v12;
    s8 c4;
    struct DWCHttpParseResult v9;

    v9.mEntries = a0->mLabelValues;
    v9.mCapacity = 32;
    v9.mCount = 0;
    MI_CpuFill8(a0->mLabelValues, 0, sizeof(a0->mLabelValues));
    v1 = a0->mReceiveBuffer.mStart;
    v2 = strstr(v1, data_ov004_022b049c);
    if (v2 == NULL) {
        return 0;
    }
    v8 = v2 + 4 + strlen(v2 + 4);
    v3 = strstr(v1, " ");
    if (v3 == NULL) {
        return 0;
    }
    c1 = v3[4];
    v3[4] = 0;
    if (DWCi_Http_AddResult(a0, &v9, "httpresult", v3 + 1) != 1) {
        v3[4] = c1;
        return 0;
    }
    v3[4] = c1;
    if (a1 == 1 || strncmp(v3 + 1, "200", 3) != 0) {
        return 1;
    }
    v4 = strstr(v3 + 5, data_ov004_022b04cc);
    if (v4 == NULL) {
        return 0;
    }
    v4 += 2;
    while (v4[0] != '\r' && v4[1] != '\n') {
        v5 = strstr(v4, ": ");
        if (v5 == NULL) {
            break;
        }
        c2 = *v5;
        *v5 = 0;
        v6 = v5 + 2;
        v7 = strstr(v6, data_ov004_022b04cc);
        if (v7 == NULL) {
            *v5 = c2;
            break;
        }
        c3 = *v7;
        *v7 = 0;
        if (DWCi_Http_AddResult(a0, &v9, v4, v6) != 1) {
            *v5 = c2;
            *v7 = c3;
            return 0;
        }
        v4 = v6 + strlen(v6);
        *v5 = c2;
        *v7 = c3;
        v4 += 2;
    }
    for (v12 = v2 + 4; v12 < v8;) {
        v10 = strstr(v12, "=");
        if (v10 == NULL) {
            break;
        }
        c4 = *v10;
        *v10 = 0;
        v11 = v10 + 1;
        v7 = strstr(v11, "&");
        if (v7 == NULL) {
            v7 = strstr(v11, data_ov004_022b04cc);
        }
        if (v7 != NULL) {
            c3 = *v7;
            *v7 = 0;
        }
        if (DWCi_Http_AddResult(a0, &v9, v12, v11) != 1) {
            *v10 = c4;
            if (v7 != NULL) {
                *v7 = c3;
            }
            return 0;
        }
        v12 = v11 + strlen(v11);
        *v10 = c4;
        v12 += 1;
        if (v7 != NULL) {
            *v7 = c3;
        }
    }
    return 1;
}

char *DWC_Http_GetResult(struct Http *a0, const char *a1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (a0->mLabelValues[i].mLabel == NULL) {
            break;
        }
        if (strcmp(a1, a0->mLabelValues[i].mLabel) == 0) {
            return a0->mLabelValues[i].mValue;
        }
    }
    return NULL;
}

s32 DWC_Http_GetBase64DecodedResult(struct Http *a0, const char *a1, char *a2, u32 a3) {
    char *v1;
    s32 v2;

    v1 = DWC_Http_GetResult(a0, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = DWC_Auth_Base64Decode(v1, strlen(v1), a2, a3);
    if (v2 == -1 || v2 >= a3) {
        return v2;
    }
    a2[v2] = 0;
    return v2;
}

s32 DWC_Http_GetRawResult(struct Http *a0, const char *a1, char *a2, s32 a3) {
    char *v1;

    v1 = DWC_Http_GetResult(a0, a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((s32) strlen(v1) >= a3) {
        return 0;
    }
    strcpy(a2, v1);
    return 1;
}

void FreeHttpLabelValues(struct Http *a0, struct DWCHttpLabelValue *a1, s32 a2) {
    void (*v1)(char *, void *, s32) = a0->mUnk_1004.mFree;
    s32 i;
    char *n0;
    char *n1;

    i = 0;
    if (i < a2) {
        n0 = "FREE array_entry[i].label";
        n1 = "FREE array_entry[i].value";
        do {
            if (a1[i].mLabel != NULL) {
                v1(n0, a1[i].mLabel, 0);
                a1[i].mLabel = NULL;
            }
            if (a1[i].mValue != NULL) {
                v1(n1, a1[i].mValue, 0);
                a1[i].mValue = NULL;
            }
            i++;
        } while (i < a2);
    }
}
