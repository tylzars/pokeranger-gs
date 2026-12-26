#include "code_02271c74.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"
#include "code_02090ba8.h"
#include "string.h"

extern struct Unkov004_022736a4G data_ov004_022ef388;
void DWCi_Netcheck_Thread(void *a0);
void DWC_Auth_Abort(void);
void DWC_Http_Abort(struct Http *a0);
void DWC_Auth_Destroy(void);
void ReleaseHttp(struct Http *a0);
char data_ov004_022b072c[] = "FREE DWCnetcheck->body_wayport";
char data_ov004_022b0710[] = "FREE DWCnetcheck->body_302";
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

u32 DWC_Netcheck_Create(DWCNetcheckParam *a0) {
    void *(*v1)() = a0->mAlloc;

    if (data_ov004_022ef388.mNetcheck != NULL) {
        return 4;
    }
    data_ov004_022ef388.mNetcheck = v1("ALLOC DWCnetcheck", sizeof(struct DWCNetcheck));
    if (data_ov004_022ef388.mNetcheck == NULL) {
        return 4;
    }
    MI_CpuFill8(data_ov004_022ef388.mNetcheck, 0, sizeof(struct DWCNetcheck));
    data_ov004_022ef388.mNetcheck->mReturnCode = -99999;
    data_ov004_022ef388.mNetcheck->mParam = *a0;
    if (data_ov004_022ef388.mHttp != NULL) {
        return 4;
    }
    data_ov004_022ef388.mHttp = v1("ALLOC DWChttp", 0x1c14);
    if (data_ov004_022ef388.mHttp == NULL) {
        return 4;
    }
    data_ov004_022ef388.mRedirected = 0;
    OS_InitMutex(&data_ov004_022ef388.mNetcheck->mMutex);
    DWCi_Netcheck_StartThread();
    return 0;
}

void DWC_Netcheck_Destroy(void) {
    void (*v1)(char *, void *, s32) = data_ov004_022ef388.mNetcheck->mParam.mFree;

    if (data_ov004_022ef388.mHttp != NULL) {
        ReleaseHttp(data_ov004_022ef388.mHttp);
        v1("FREE DWChttp", data_ov004_022ef388.mHttp, 0);
        data_ov004_022ef388.mHttp = NULL;
    }
    DWC_Auth_Destroy();
    if (data_ov004_022ef388.mNetcheck == NULL) {
        return;
    }
    if (data_ov004_022ef388.mNetcheck->mBody302 != NULL) {
        v1(data_ov004_022b0710, data_ov004_022ef388.mNetcheck->mBody302, 0);
        data_ov004_022ef388.mNetcheck->mBody302 = NULL;
    }
    if (data_ov004_022ef388.mNetcheck->mBodyWayport != NULL) {
        v1(data_ov004_022b072c, data_ov004_022ef388.mNetcheck->mBodyWayport, 0);
        data_ov004_022ef388.mNetcheck->mBodyWayport = NULL;
    }
    v1("FREE DWCnetcheck", data_ov004_022ef388.mNetcheck, 0);
    data_ov004_022ef388.mNetcheck = NULL;
}

void DWC_Netcheck_Abort(void) {
    if (data_ov004_022ef388.mNetcheck == NULL) {
        return;
    }
    if (data_ov004_022ef388.mHttp != NULL) {
        DWC_Http_Abort(data_ov004_022ef388.mHttp);
    }
    DWC_Auth_Abort();
    if (data_ov004_022ef388.mNetcheck->mThread.mId != 0) {
        OS_JoinThread(&data_ov004_022ef388.mNetcheck->mThread);
    }
    data_ov004_022ef388.mNetcheck->mReturnCode = -7;
}

u32 DWC_Netcheck_GetError(void) {
    u32 v1;

    OS_LockMutex(&data_ov004_022ef388.mNetcheck->mMutex);
    v1 = data_ov004_022ef388.mNetcheck->mError;
    OS_UnlockMutex(&data_ov004_022ef388.mNetcheck->mMutex);
    return v1;
}

u32 DWC_Netcheck_GetReturnCode(void) {
    return data_ov004_022ef388.mNetcheck->mReturnCode;
}

void DWCi_Netcheck_StartThread(void) {
    if (data_ov004_022ef388.mNetcheck->mThread.mId != 0 &&
        OS_IsThreadTerminated(&data_ov004_022ef388.mNetcheck->mThread) == 0) {
        return;
    }
    OS_CreateThread(&data_ov004_022ef388.mNetcheck->mThread, DWCi_Netcheck_Thread, data_ov004_022ef388.mNetcheck,
                    data_ov004_022ef388.mNetcheck->mThreadStack + 0x1000, 0x1000, 0x10);
    OS_WakeupThreadDirect(&data_ov004_022ef388.mNetcheck->mThread);
}
