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

char *strstr(const char *a0, const char *a1);
void *memmove(void *dst, const void *src, u32 count);
void SetAuthorityTable(CPSCaInfo **a0, s32 a1);
void CPS_SetSsl(s32 a0);
extern struct CPSCaInfo gGlobalSignRootCaInfo;
extern struct CPSCaInfo gBaltimoreRootCaInfo;
extern struct CPSCaInfo gGteGlobalRootCaInfo;
extern struct CPSCaInfo gGteRootCaInfo;
extern struct CPSCaInfo gNintendoCaInfo;
extern struct CPSCaInfo gThawtePremiumServerCaInfo;
extern struct CPSCaInfo gThawteServerCaInfo;
extern struct CPSCaInfo gVeriSignClass3G2CaInfo;
extern struct CPSCaInfo gVeriSignClass3G3CaInfo;
extern struct CPSCaInfo gVeriSignClass3CaInfo;
extern struct CPSCaInfo gRsaSecureServerCaInfo;
extern struct CPSCaInfo gGlobalSignRootR2CaInfo;

struct CPSCaInfo *gCaInfoTable[12] = {
    &gVeriSignClass3G3CaInfo, &gVeriSignClass3G2CaInfo,    &gVeriSignClass3CaInfo,   &gRsaSecureServerCaInfo,
    &gGlobalSignRootCaInfo,   &gGteGlobalRootCaInfo,       &gGteRootCaInfo,          &gBaltimoreRootCaInfo,
    &gThawteServerCaInfo,     &gThawtePremiumServerCaInfo, &gGlobalSignRootR2CaInfo, &gNintendoCaInfo,
};
void CPS_TcpClose(void);
u32 DWCi_Http_CPSCallback(u32 flags, struct HttpsState *httpsState, s32 itemIndex);
s32 gHttpIgnoreCa;

s32 DWC_Http_Create(struct Http *http, struct DWCHttpParam *param) {
    void *(*alloc)(char *, s32) = param->mAlloc;

    MI_CpuFill8(http, 0, sizeof(struct Http));
    http->mContentLength = -1;
    http->mReceivedBodyLength = -1;
    http->mHttpParam = *param;
    http->mLowReceiveBuffer = alloc("ALLOC http->lowrecvbuf", 0xb68);
    if (!http->mLowReceiveBuffer) {
        http->mResult = 1;
        return 1;
    }
    http->mLowSendBuffer = alloc("ALLOC http->lowsendbuf", 0x5ea);
    if (!http->mLowSendBuffer) {
        http->mResult = 1;
        return 1;
    }
    if (!InitHttpBuffer(http, &http->mReceiveBuffer, http->mHttpParam.mReceiveBufferSize)) {
        http->mResult = 1;
        return 1;
    }
    if (!DWCi_Http_SetHostinfo(http, param->mUrl)) {
        http->mResult = 1;
        return 1;
    }
    http->mResult = DWCi_Http_WriteBasicHeader(http);
    if (http->mResult == 0) {
        http->mInitFlag = 0xff;
    }
    return http->mResult;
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

void DWC_Http_StartThread(struct Http *http, s32 priority) {
    http->mAbort = 0;
    OS_InitMutex(&http->mAbortMutex);
    OS_InitMutex(&http->mReceiveMutex);
    if (http->mHttpParam.mIgnoreCa == 1) {
        gHttpIgnoreCa = 1;
    } else {
        gHttpIgnoreCa = 0;
    }
    if (http->mThread.mId != 0 && !OS_IsThreadTerminated(&http->mThread)) {
        return;
    }
    OS_CreateThread(&http->mThread, DWCi_Http_Thread, http, &http->mInitFlag, 0x1000, priority);
    OS_WakeupThreadDirect(&http->mThread);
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

void RegisterHttpSocket(struct Http *http) {
    MI_CpuFill8(&http->mSoc, 0, sizeof(http->mSoc));
    http->mSoc.mReceiveBuffer.mSize = 0xb68;
    http->mSoc.mReceiveBuffer.mStart = http->mLowReceiveBuffer;
    http->mSoc.mSendBuffer.mSize = 0x5ea;
    http->mSoc.mSendBuffer.mStart = http->mLowSendBuffer;
    CPS_SocRegister(&http->mSoc);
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

void DWCi_Http_Thread(void *argument) {
    struct Http *http = argument;
    s32 timeoutMillis = http->mHttpParam.mTimeoutMillis;
    struct CPSSoc *soc = &http->mSoc;
    struct HttpsState *sslInfo = &http->mHttpsState;
    struct HttpBuffer *receiveBuffer = &http->mReceiveBuffer;
    s32 headerReceived = 0;
    s32 ipAddress;
    s32 byteCount;
    s32 copyLength;
    const u8 *receivedData;
    OSTick startTick;
    char *sendText;

    if (timeoutMillis <= 0) {
        timeoutMillis = 60000;
    }
    RegisterHttpSocket(http);
    ipAddress = ResolveHttpHostAddress(http);
    if (ipAddress == 0) {
        http->mResult = 2;
        return;
    }
    http->mIpAddress = ipAddress;
    CPS_SocUse();
    if (http->mUseHttps == 1) {
        MI_CpuFill8(sslInfo, 0, sizeof(*sslInfo));
        sslInfo->mCheckFlagsCallback = DWCi_Http_CPSCallback;
        sslInfo->mHost = http->mHost;
        soc->mHttpsState = sslInfo;
        SetAuthorityTable(gCaInfoTable, 0xc);
        CPS_SetSsl(1);
    }
    CPS_SocBind(0, http->mPort, ipAddress);
    if (CPS_TcpConnect() != 0) {
        http->mResult = 3;
        CPS_SocRelease();
        CPS_SocUnRegister();
        return;
    }
    sendText = http->mSendBuffer.mStart;
    byteCount = CPS_SocWrite(sendText, strlen(sendText));
    if (byteCount <= 0) {
        http->mResult = 5;
        goto end;
    }
    CPS_SocFlush();
    if (!SleepUnlessHttpAborted(http)) {
        http->mResult = 7;
        goto end;
    }
    receiveBuffer->mCursor = receiveBuffer->mStart;
    receiveBuffer->mEnd = receiveBuffer->mStart + receiveBuffer->mSize;
    startTick = OS_GetTick();
    for (;;) {
        if (CPSMyIp == 0) {
            http->mResult = 5;
            goto end;
        }
        byteCount = CPS_SocGetLength();
        if (byteCount < 0) {
            break;
        }
        if (byteCount > 0) {
            startTick = OS_GetTick();
            receivedData = CPS_SocRead(&byteCount);
            if (receivedData == NULL) {
                break;
            }
            copyLength = byteCount;
            if (copyLength >= receiveBuffer->mEnd - 1 - receiveBuffer->mCursor) {
                copyLength = receiveBuffer->mEnd - 1 - receiveBuffer->mCursor;
            }
            MI_CpuCopy8(receivedData, receiveBuffer->mCursor, copyLength);
            receiveBuffer->mCursor += copyLength;
            *receiveBuffer->mCursor = 0;
            if (headerReceived == 1) {
                OS_LockMutex(&http->mReceiveMutex);
                http->mReceivedBodyLength += copyLength;
                OS_UnlockMutex(&http->mReceiveMutex);
            } else {
                headerReceived = ParseHttpContentLength(http);
            }
            if ((u32) byteCount > copyLength) {
                CPS_SocConsume(byteCount);
                break;
            }
            CPS_SocConsume(copyLength);
        }
        if (http->mContentLength >= 0 && http->mReceivedBodyLength >= http->mContentLength) {
            break;
        }
        if ((OS_GetTick() - startTick) * 64 / 0x82ea > timeoutMillis) {
            http->mResult = 6;
            goto end;
        }
        if (!SleepUnlessHttpAborted(http)) {
            http->mResult = 7;
            goto end;
        }
    }
    CPS_TcpShutdown();
    CPS_TcpClose();
    CPS_SocRelease();
    CPS_SocUnRegister();
    http->mResult = 8;
    return;
end:
    CPS_TcpShutdown();
    CPS_TcpClose();
    CPS_SocRelease();
    CPS_SocUnRegister();
}

void ReleaseHttp(struct Http *httpContext) {
    void (*freeFunc)(char *, void *, s32) = httpContext->mHttpParam.mFree;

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

    if (http->mHttpParam.mAction == 0) {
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

s32 GrowHttpBuffer(struct Http *http, struct HttpBuffer *httpBuffer, s32 addedSize);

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

u32 DWCi_Http_CPSCallback(u32 flags, struct HttpsState *httpsState, s32 itemIndex) {
    if ((flags & 0x8000) != 0) {
        flags &= ~0x8000;
    }
    return flags;
}

void DWCi_Netcheck_Thread(void *a0);
void DWC_Auth_Abort(void);
void DWC_Auth_Destroy(void);

s32 DWC_Auth_Base64Decode(const s8 *a0, u32 a1, char *a2, u32 a3);
s32 strcmp(const char *a0, const char *a1);
int strncmp(const char *left, const char *right, u32 count);
char *strstr(const char *a0, const char *a1);

u32 InitHttpBuffer(struct Http *http, struct HttpBuffer *httpBuffer, s32 size) {
    void *(*alloc)(char *, s32) = http->mHttpParam.mAlloc;

    if (size == 0) {
        return 0;
    }
    httpBuffer->mStart = alloc("ALLOC buf->buffer", size);
    if (httpBuffer->mStart == NULL) {
        return 0;
    }
    httpBuffer->mCursor = httpBuffer->mStart;
    httpBuffer->mSize = size;
    httpBuffer->mEnd = &httpBuffer->mStart[httpBuffer->mSize];
    return 1;
}

void FreeHttpBuffer(struct Http *http, struct HttpBuffer *httpBuffer) {
    void (*freeFunc)(char *, void *, s32) = http->mHttpParam.mFree;

    if (httpBuffer->mStart != NULL) {
        freeFunc("FREE buf->buffer", httpBuffer->mStart, 0);
    }
    MI_CpuFill8(httpBuffer, 0, sizeof(*httpBuffer));
}

s32 GrowHttpBuffer(struct Http *http, struct HttpBuffer *httpBuffer, s32 addedSize) {
    void (*freeFunc)(char *, void *, s32) = http->mHttpParam.mFree;
    void *(*alloc)(char *, s32) = http->mHttpParam.mAlloc;
    char *newBlock;

    if (addedSize <= 0) {
        return 0;
    }
    newBlock = alloc("ALLOC newptr", httpBuffer->mSize + addedSize);
    if (newBlock == NULL) {
        return 0;
    }
    MI_CpuCopy8(httpBuffer->mStart, newBlock, httpBuffer->mSize);
    freeFunc("FREE buf->buffer", httpBuffer->mStart, 0);
    if (newBlock == NULL) {
        return 0;
    }
    httpBuffer->mCursor += newBlock - httpBuffer->mStart;
    httpBuffer->mSize += addedSize;
    httpBuffer->mStart = newBlock;
    httpBuffer->mEnd = newBlock + httpBuffer->mSize;
    return 1;
}

s32 DWCi_Http_SetHostinfo(struct Http *http, const char *url) {
    char *found;
    char *portText = NULL;

    if (strlen(url) >= 0x100) {
        return 0;
    }
    strncpy(http->mUrl, url, 0x100);
    if (strlen(url) != strlen(http->mUrl)) {
        return 0;
    }
    found = strstr(http->mUrl, "http://");
    if (found != NULL) {
        http->mHost = http->mUrl + 7;
        http->mUseHttps = 0;
        http->mPort = 0x50;
    } else {
        found = strstr(http->mUrl, "https://");
        if (found == NULL) {
            return 0;
        }
        http->mHost = found + 8;
        http->mUseHttps = 1;
        http->mPort = 0x1bb;
    }
    found = strstr(http->mHost, ":");
    if (found != NULL) {
        *found = 0;
        portText = found + 1;
    }
    found = strstr(http->mHost, "/");
    if (found == NULL) {
        http->mPath = NULL;
    } else {
        *found = 0;
        http->mPath = found + 1;
    }
    if (portText != NULL) {
        http->mPort = StrtolBase10(portText);
    }
    return 1;
}

s32 DWCi_Http_AddResult(struct Http *http, struct DWCHttpParseResult *list, const char *first, const char *second) {
    void *(*alloc)(char *, s32) = http->mHttpParam.mAlloc;
    void (*freeFunc)(char *, void *, s32) = http->mHttpParam.mFree;

    if (list->mCount > list->mCapacity) {
        return 0;
    }
    list->mEntries[list->mCount].mLabel = alloc("ALLOC result->entry[i].label", strlen(first) + 1);
    if (list->mEntries[list->mCount].mLabel != NULL) {
        list->mEntries[list->mCount].mValue = alloc("ALLOC result->entry[i].value", strlen(second) + 1);
        if (list->mEntries[list->mCount].mValue != NULL) {
            strcpy(list->mEntries[list->mCount].mLabel, first);
            strcpy(list->mEntries[list->mCount].mValue, second);
            list->mCount++;
            return 1;
        }
    }
    if (list->mEntries[list->mCount].mLabel != NULL) {
        freeFunc("FREE result->entry[i].label", list->mEntries[list->mCount].mLabel, 0);
        list->mEntries[list->mCount].mLabel = NULL;
    }
    if (list->mEntries[list->mCount].mValue != NULL) {
        freeFunc("FREE result->entry[i].value", list->mEntries[list->mCount].mValue, 0);
        list->mEntries[list->mCount].mValue = NULL;
    }
    return 0;
}

s32 DWC_Http_ParseResult(struct Http *http, s32 noParseBody) {
    char *reply;
    char *headerEnd;
    char *statusSpace;
    s8 c2;
    char *colon;
    s8 c3;
    char *lineEnd;
    char *bodyEnd;
    char *line;
    char *value;
    s8 c1;
    char *equals;
    char *itemValue;
    char *item;
    s8 c4;
    struct DWCHttpParseResult results;

    results.mEntries = http->mLabelValues;
    results.mCapacity = 32;
    results.mCount = 0;
    MI_CpuFill8(http->mLabelValues, 0, sizeof(http->mLabelValues));
    reply = http->mReceiveBuffer.mStart;
    headerEnd = strstr(reply, "\r\n\r\n");
    if (headerEnd == NULL) {
        return 0;
    }
    bodyEnd = headerEnd + 4 + strlen(headerEnd + 4);
    statusSpace = strstr(reply, " ");
    if (statusSpace == NULL) {
        return 0;
    }
    c1 = statusSpace[4];
    statusSpace[4] = 0;
    if (DWCi_Http_AddResult(http, &results, "httpresult", statusSpace + 1) != 1) {
        statusSpace[4] = c1;
        return 0;
    }
    statusSpace[4] = c1;
    if (noParseBody == 1 || strncmp(statusSpace + 1, "200", 3) != 0) {
        return 1;
    }
    line = strstr(statusSpace + 5, "\r\n");
    if (line == NULL) {
        return 0;
    }
    line += 2;
    while (line[0] != '\r' && line[1] != '\n') {
        colon = strstr(line, ": ");
        if (colon == NULL) {
            break;
        }
        c2 = *colon;
        *colon = 0;
        value = colon + 2;
        lineEnd = strstr(value, "\r\n");
        if (lineEnd == NULL) {
            *colon = c2;
            break;
        }
        c3 = *lineEnd;
        *lineEnd = 0;
        if (DWCi_Http_AddResult(http, &results, line, value) != 1) {
            *colon = c2;
            *lineEnd = c3;
            return 0;
        }
        line = value + strlen(value);
        *colon = c2;
        *lineEnd = c3;
        line += 2;
    }
    for (item = headerEnd + 4; item < bodyEnd;) {
        equals = strstr(item, "=");
        if (equals == NULL) {
            break;
        }
        c4 = *equals;
        *equals = 0;
        itemValue = equals + 1;
        lineEnd = strstr(itemValue, "&");
        if (lineEnd == NULL) {
            lineEnd = strstr(itemValue, "\r\n");
        }
        if (lineEnd != NULL) {
            c3 = *lineEnd;
            *lineEnd = 0;
        }
        if (DWCi_Http_AddResult(http, &results, item, itemValue) != 1) {
            *equals = c4;
            if (lineEnd != NULL) {
                *lineEnd = c3;
            }
            return 0;
        }
        item = itemValue + strlen(itemValue);
        *equals = c4;
        item += 1;
        if (lineEnd != NULL) {
            *lineEnd = c3;
        }
    }
    return 1;
}

char *DWC_Http_GetResult(struct Http *http, const char *label) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (http->mLabelValues[i].mLabel == NULL) {
            break;
        }
        if (strcmp(label, http->mLabelValues[i].mLabel) == 0) {
            return http->mLabelValues[i].mValue;
        }
    }
    return NULL;
}

s32 DWC_Http_GetBase64DecodedResult(struct Http *http, const char *label, char *buffer, u32 bufferSize) {
    char *encodedText;
    s32 decodedLength;

    encodedText = DWC_Http_GetResult(http, label);
    if (encodedText == NULL) {
        return 0;
    }
    decodedLength = DWC_Auth_Base64Decode(encodedText, strlen(encodedText), buffer, bufferSize);
    if (decodedLength == -1 || decodedLength >= bufferSize) {
        return decodedLength;
    }
    buffer[decodedLength] = 0;
    return decodedLength;
}

s32 DWC_Http_GetRawResult(struct Http *http, const char *label, char *buffer, s32 bufferSize) {
    char *rawText;

    rawText = DWC_Http_GetResult(http, label);
    if (rawText == NULL) {
        return 0;
    }
    if ((s32) strlen(rawText) >= bufferSize) {
        return 0;
    }
    strcpy(buffer, rawText);
    return 1;
}

void FreeHttpLabelValues(struct Http *http, struct DWCHttpLabelValue *entries, s32 count) {
    void (*freeFunc)(char *, void *, s32) = http->mHttpParam.mFree;
    s32 i;
    char *n0;
    char *n1;

    i = 0;
    if (i < count) {
        n0 = "FREE array_entry[i].label";
        n1 = "FREE array_entry[i].value";
        do {
            if (entries[i].mLabel != NULL) {
                freeFunc(n0, entries[i].mLabel, 0);
                entries[i].mLabel = NULL;
            }
            if (entries[i].mValue != NULL) {
                freeFunc(n1, entries[i].mValue, 0);
                entries[i].mValue = NULL;
            }
            i++;
        } while (i < count);
    }
}
