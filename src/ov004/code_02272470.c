#include "ov004/code_02272790.h"
#include "code_02068e10.h"
#include "code_020776b4.h"
#include "code_0207781c.h"
#include "code_020778f0.h"
#include "code_02076f40.h"
#include "code_020779a0.h"
#include "code_020906a0.h"
#include "code_02090988.h"
#include "code_02090ba8.h"
#include "code_02274288.h"
#include "string.h"
#include "wifi_settings_nvram_backup.h"
#include "code_02270ad4.h"
#include "code_022705fc.h"
#include "code_02271c74.h"
#include "code_02077350.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"

char *data_ov004_022b06b4 = "http://conntest.nintendowifi.net/";

struct NetcheckGlobals data_ov004_022ef388;

u32 DWC_Netcheck_Create(DWCNetcheckParam *param) {
    void *(*allocFunc)() = param->mAlloc;

    if (data_ov004_022ef388.mNetcheck != NULL) {
        return 4;
    }
    data_ov004_022ef388.mNetcheck = allocFunc("ALLOC DWCnetcheck", sizeof(struct DWCNetcheck));
    if (data_ov004_022ef388.mNetcheck == NULL) {
        return 4;
    }
    MI_CpuFill8(data_ov004_022ef388.mNetcheck, 0, sizeof(struct DWCNetcheck));
    data_ov004_022ef388.mNetcheck->mReturnCode = -99999;
    data_ov004_022ef388.mNetcheck->mParam = *param;
    if (data_ov004_022ef388.mHttp != NULL) {
        return 4;
    }
    data_ov004_022ef388.mHttp = allocFunc("ALLOC DWChttp", 0x1c14);
    if (data_ov004_022ef388.mHttp == NULL) {
        return 4;
    }
    data_ov004_022ef388.mRedirected = 0;
    OS_InitMutex(&data_ov004_022ef388.mNetcheck->mMutex);
    DWCi_Netcheck_StartThread();
    return 0;
}

void DWC_Netcheck_Destroy(void) {
    void (*freeFunc)(char *, void *, s32) = data_ov004_022ef388.mNetcheck->mParam.mFree;

    if (data_ov004_022ef388.mHttp != NULL) {
        ReleaseHttp(data_ov004_022ef388.mHttp);
        freeFunc("FREE DWChttp", data_ov004_022ef388.mHttp, 0);
        data_ov004_022ef388.mHttp = NULL;
    }
    DWC_Auth_Destroy();
    if (data_ov004_022ef388.mNetcheck == NULL) {
        return;
    }
    if (data_ov004_022ef388.mNetcheck->mBody302 != NULL) {
        freeFunc("FREE DWCnetcheck->body_302", data_ov004_022ef388.mNetcheck->mBody302, 0);
        data_ov004_022ef388.mNetcheck->mBody302 = NULL;
    }
    if (data_ov004_022ef388.mNetcheck->mBodyWayport != NULL) {
        freeFunc("FREE DWCnetcheck->body_wayport", data_ov004_022ef388.mNetcheck->mBodyWayport, 0);
        data_ov004_022ef388.mNetcheck->mBodyWayport = NULL;
    }
    freeFunc("FREE DWCnetcheck", data_ov004_022ef388.mNetcheck, 0);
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
    u32 error;

    OS_LockMutex(&data_ov004_022ef388.mNetcheck->mMutex);
    error = data_ov004_022ef388.mNetcheck->mError;
    OS_UnlockMutex(&data_ov004_022ef388.mNetcheck->mMutex);
    return error;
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

static inline void DWCi_Netcheck_Thread_inline(char *url, s32 action, s32 receiveBufferSize,
                                               void *(*allocFunc)(char *, s32), void (*freeFunc)(char *, void *, s32),
                                               u32 timeoutMillis) {
    data_ov004_022ef388.mHttpParam.mUrl = url;
    data_ov004_022ef388.mHttpParam.mAction = action;
    data_ov004_022ef388.mHttpParam.mReceiveBufferSize = receiveBufferSize;
    data_ov004_022ef388.mHttpParam.mAlloc = allocFunc;
    data_ov004_022ef388.mHttpParam.mFree = freeFunc;
    data_ov004_022ef388.mHttpParam.mTimeoutMillis = timeoutMillis;
}

static inline void DWCi_Netcheck_Thread_inline2(struct Http *http) {
    if (http->mThread.mId != 0) {
        OS_JoinThread(&http->mThread);
    }
}

static inline s32 DWCi_Netcheck_Thread_inline3(char *response) {
    return DWC_Http_Add_PostBase64Item(data_ov004_022ef388.mHttp, "HotSpotResponse", response, strlen(response));
}

void DWCi_Netcheck_Thread(void *unused) {
    s32 httpStatus;
    char *bodyData;
    void *(*allocFunc)(char *, s32) = data_ov004_022ef388.mNetcheck->mParam.mAlloc;
    void (*freeFunc)(char *, void *, s32) = data_ov004_022ef388.mNetcheck->mParam.mFree;
    u32 noUserId = 0;
    u32 timeoutMillis = 40000;
    char *body302Tag = "ALLOC DWCnetcheck->body_302";
    char *urlTag = "ALLOC url";
    char *dataTag = "ALLOC data_len";
    char *waitTag = "ALLOC wait_len";
    char *wayportTag = "ALLOC DWCnetcheck->body_wayport";
    char *resultLabel = "httpresult";
    char *urlText;
    char *waitText;
    s32 waitSize;
    s32 value;
    char *body;
    char *wayportBody;
    s32 urlSize;
    s32 dataSize;
    s32 waitMillis;
    s32 authResult[0x71];
    struct AuthPostData postData;
    DWCWiFiInfo wifiInfo;
    char returnCodeText[4];

    waitText = bodyData = urlText = NULL;
    for (;;) {
        DWCi_Netcheck_Thread_inline(data_ov004_022b06b4, 1, 0x1000, allocFunc, freeFunc, timeoutMillis / 2);
        data_ov004_022ef388.mNetcheck->mReturnCode = -2;
        if (DWC_Http_Create(data_ov004_022ef388.mHttp, &data_ov004_022ef388.mHttpParam) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        if (DWC_Http_FinishHeader(data_ov004_022ef388.mHttp) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        DWC_Http_StartThread(data_ov004_022ef388.mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
        DWCi_Netcheck_Thread_inline2(data_ov004_022ef388.mHttp);
        switch (data_ov004_022ef388.mHttp->mResult) {
            case 2:
                data_ov004_022ef388.mNetcheck->mReturnCode = -1;
            default:
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(3);
                goto end;
            case 8:
                break;
        }
        if (DWC_Http_ParseResult(data_ov004_022ef388.mHttp, 0) != 1) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        httpStatus = StrtolBase10(DWC_Http_GetResult(data_ov004_022ef388.mHttp, resultLabel));
        if (gLibErrorCode == 0x22) {
            DWCi_Netcheck_SetError(2);
            break;
        }
        switch (httpStatus) {
            case 200:
                data_ov004_022ef388.mIpAddress = data_ov004_022ef388.mHttp->mIpAddress;
                break;
            case 302:
                data_ov004_022ef388.mRedirected = 1;
                if (data_ov004_022ef388.mNetcheck->mBodyWayport != NULL) {
                    data_ov004_022ef388.mNetcheck->mReturnCode = -6;
                    ReleaseHttp(data_ov004_022ef388.mHttp);
                    DWCi_Netcheck_Thread_inline(gAuthHttpParam.mUrl, 0, 0x200, allocFunc, freeFunc, 20000);
                    if (strcmp(data_ov004_022ef388.mHttpParam.mUrl, "https://nas.nintendowifi.net/ac") != 0) {
                        data_ov004_022ef388.mHttpParam.mIgnoreCa = 1;
                    }
                    if (DWC_Http_Create(data_ov004_022ef388.mHttp, &data_ov004_022ef388.mHttpParam) != 0) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(1);
                        goto end;
                    }
                    if (GetWiFiInfoAndFillAuthPostData(&postData) == 0 ||
                        AddAuthPostItems(data_ov004_022ef388.mHttp, &postData, 1) == 0) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(8);
                        goto end;
                    }
                    if (DWC_Http_Add_PostBase64Item(data_ov004_022ef388.mHttp, "action", "message", 7) != 0 ||
                        DWCi_Netcheck_Thread_inline3(data_ov004_022ef388.mNetcheck->mBodyWayport) != 0) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(8);
                        goto end;
                    }
                    freeFunc("FREE DWCnetcheck->body_wayport", data_ov004_022ef388.mNetcheck->mBodyWayport, 0);
                    data_ov004_022ef388.mNetcheck->mBodyWayport = NULL;
                    if (DWC_Http_FinishHeader(data_ov004_022ef388.mHttp) != 0) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(1);
                        goto end;
                    }
                    DWC_Http_StartThread(data_ov004_022ef388.mHttp,
                                         OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
                    DWCi_Netcheck_Thread_inline2(data_ov004_022ef388.mHttp);
                    switch (data_ov004_022ef388.mHttp->mResult) {
                        case 2:
                            data_ov004_022ef388.mNetcheck->mReturnCode = -1;
                        default:
                            ReleaseHttp(data_ov004_022ef388.mHttp);
                            DWCi_Netcheck_SetError(3);
                            goto end;
                        case 8:
                            ReleaseHttp(data_ov004_022ef388.mHttp);
                            DWCi_Netcheck_SetError(7);
                            goto end;
                    }
                } else {
                    body = data_ov004_022ef388.mHttp->mReceiveBuffer.mStart;
                    if (body == NULL) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(2);
                        goto end;
                    }
                    data_ov004_022ef388.mNetcheck->mBody302 = allocFunc(body302Tag, strlen(body) + 1);
                    if (data_ov004_022ef388.mNetcheck->mBody302 == NULL) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(4);
                        goto end;
                    }
                    strncpy(data_ov004_022ef388.mNetcheck->mBody302, body, strlen(body) + 1);
                }
                break;
            default:
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(10);
                goto end;
        }
        ReleaseHttp(data_ov004_022ef388.mHttp);
        DWCi_BM_GetWiFiInfo(&wifiInfo);
        if (wifiInfo.mAttestedUserId == noUserId) {
            data_ov004_022ef388.mNetcheck->mReturnCode = -3;
            data_ov004_022ef3bc.mIngamesn = 0;
            data_ov004_022ef3bc.mGsbrcd = 0;
            data_ov004_022ef3bc.mAlloc = data_ov004_022ef388.mNetcheck->mParam.mAlloc;
            data_ov004_022ef3bc.mFree = data_ov004_022ef388.mNetcheck->mParam.mFree;
            if (DWC_Auth_Create(&data_ov004_022ef3bc, data_ov004_022ef388.mHttp) != 0) {
                DWCi_Netcheck_SetError(5);
                break;
            }
            DWC_Auth_Join();
            if (DWC_Auth_GetError() != 21) {
                if (DWC_Auth_GetError() == 9) {
                    data_ov004_022ef388.mNetcheck->mReturnCode = -1;
                } else {
                    DWC_Auth_GetResult(authResult);
                    if (data_ov004_022ef388.mUnk_0c == 1 && (authResult[0] == -23302 || DWC_Auth_GetError() == 11)) {
                        data_ov004_022ef388.mNetcheck->mReturnCode = 0;
                        DWC_Auth_Destroy();
                        DWCi_Netcheck_SetError(11);
                        break;
                    }
                    data_ov004_022ef388.mNetcheck->mReturnCode = authResult[0];
                }
                DWC_Auth_Destroy();
                DWCi_Netcheck_SetError(6);
                break;
            }
            DWC_Auth_Destroy();
        }
        if (httpStatus == 200) {
            data_ov004_022ef388.mNetcheck->mReturnCode = 0;
            DWCi_Netcheck_SetError(11);
            break;
        }
        data_ov004_022ef388.mNetcheck->mReturnCode = -4;
        DWCi_Netcheck_Thread_inline(gAuthHttpParam.mUrl, 0, 0x1000, allocFunc, freeFunc, 40000);
        if (strcmp(data_ov004_022ef388.mHttpParam.mUrl, "https://nas.nintendowifi.net/ac") != 0) {
            data_ov004_022ef388.mHttpParam.mIgnoreCa = 1;
        }
        if (DWC_Http_Create(data_ov004_022ef388.mHttp, &data_ov004_022ef388.mHttpParam) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        if (GetWiFiInfoAndFillAuthPostData(&postData) == 0 ||
            AddAuthPostItems(data_ov004_022ef388.mHttp, &postData, 1) == 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(8);
            break;
        }
        if (DWC_Http_Add_PostBase64Item(data_ov004_022ef388.mHttp, "action", "parse", 5) != 0 ||
            DWC_Http_Add_PostBase64Item(data_ov004_022ef388.mHttp, "HTML", data_ov004_022ef388.mNetcheck->mBody302,
                                        strlen(data_ov004_022ef388.mNetcheck->mBody302)) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(8);
            break;
        }
        freeFunc("FREE DWCnetcheck->body_302", data_ov004_022ef388.mNetcheck->mBody302, 0);
        data_ov004_022ef388.mNetcheck->mBody302 = NULL;
        if (DWC_Http_FinishHeader(data_ov004_022ef388.mHttp) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        DWC_Http_StartThread(data_ov004_022ef388.mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
        DWCi_Netcheck_Thread_inline2(data_ov004_022ef388.mHttp);
        switch (data_ov004_022ef388.mHttp->mResult) {
            case 3:
                ReleaseHttp(data_ov004_022ef388.mHttp);
                if (data_ov004_022ef388.mUnk_0c == 1) {
                    data_ov004_022ef388.mNetcheck->mReturnCode = 0;
                    DWCi_Netcheck_SetError(11);
                    goto end;
                }
                DWCi_Netcheck_SetError(3);
                goto end;
            case 2:
                data_ov004_022ef388.mNetcheck->mReturnCode = -1;
            default:
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(3);
                goto end;
            case 8:
                break;
        }
        if (DWC_Http_ParseResult(data_ov004_022ef388.mHttp, 0) != 1) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        httpStatus = StrtolBase10(DWC_Http_GetResult(data_ov004_022ef388.mHttp, resultLabel));
        if (gLibErrorCode == 0x22) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        if (httpStatus != 200) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            if (data_ov004_022ef388.mUnk_0c == 1 && httpStatus == 302) {
                data_ov004_022ef388.mNetcheck->mReturnCode = 0;
                DWCi_Netcheck_SetError(11);
                break;
            }
            DWCi_Netcheck_SetError(2);
            break;
        }
        if (DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, "returncd", returnCodeText, 4) <= 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        value = StrtolBase10(returnCodeText);
        if (gLibErrorCode == 0x22) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        if (data_ov004_022ef388.mUnk_0c == 1 && value == 114) {
            data_ov004_022ef388.mNetcheck->mReturnCode = 0;
            DWCi_Netcheck_SetError(11);
            break;
        }
        if (value >= 100) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(6);
            break;
        }
        urlSize = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, "url", 0, 0);
        if (urlSize <= 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        dataSize = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, "data", 0, 0);
        if (dataSize <= 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        waitSize = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, "wait", 0, 0);
        urlText = allocFunc(urlTag, urlSize + 1);
        if (urlText == NULL) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(4);
            break;
        }
        bodyData = allocFunc(dataTag, dataSize + 1);
        if (bodyData == NULL) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(4);
            break;
        }
        if (waitSize > 0) {
            waitText = allocFunc(waitTag, waitSize + 1);
            if (waitText == NULL) {
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(4);
                break;
            }
        }
        value = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, "url", urlText, urlSize + 1);
        if (value < 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        urlText[value] = 0;
        value = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, "data", bodyData, dataSize + 1);
        if (value < 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        bodyData[value] = 0;
        waitMillis = 0;
        if (waitSize > 0) {
            value = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, "wait", waitText, waitSize + 1);
            if (value < 0) {
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(9);
                break;
            }
            waitText[value] = 0;
            value = StrtolBase10(waitText);
            if (gLibErrorCode == 0x22) {
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(9);
                break;
            }
            waitMillis = value * 1000;
            if (waitMillis > 180000) {
                waitMillis = 180000;
            }
        }
        ReleaseHttp(data_ov004_022ef388.mHttp);
        data_ov004_022ef388.mNetcheck->mReturnCode = -5;
        DWCi_Netcheck_Thread_inline(urlText, 0, 0x1000, allocFunc, freeFunc, 120000);
        if (DWC_Http_Create(data_ov004_022ef388.mHttp, &data_ov004_022ef388.mHttpParam) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        if (DWC_Http_Add_Body(data_ov004_022ef388.mHttp, bodyData) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(8);
            break;
        }
        if (DWC_Http_FinishHeader(data_ov004_022ef388.mHttp) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        DWC_Http_StartThread(data_ov004_022ef388.mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
        DWCi_Netcheck_Thread_inline2(data_ov004_022ef388.mHttp);
        switch (data_ov004_022ef388.mHttp->mResult) {
            case 2:
                data_ov004_022ef388.mNetcheck->mReturnCode = -1;
            default:
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(3);
                goto end;
            case 8:
                break;
        }
        if (DWC_Http_ParseResult(data_ov004_022ef388.mHttp, 1) != 1) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        wayportBody = data_ov004_022ef388.mHttp->mReceiveBuffer.mStart;
        if (wayportBody == NULL) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        data_ov004_022ef388.mNetcheck->mBodyWayport = allocFunc(wayportTag, strlen(wayportBody) + 1);
        if (data_ov004_022ef388.mNetcheck->mBodyWayport == NULL) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(4);
            break;
        }
        strncpy(data_ov004_022ef388.mNetcheck->mBodyWayport, wayportBody, strlen(wayportBody) + 1);
        ReleaseHttp(data_ov004_022ef388.mHttp);
        OS_Sleep(waitMillis);
    }
end:
    if (urlText != NULL) {
        freeFunc("FREE url", urlText, 0);
    }
    if (bodyData != NULL) {
        freeFunc("FREE data", bodyData, 0);
    }
    if (waitText != NULL) {
        freeFunc("FREE wait", waitText, 0);
    }
}
