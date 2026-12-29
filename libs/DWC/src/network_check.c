#include "ov004/network_check_thread.h"
#include "thread_join_sleep_and_wake.h"
#include "thread_priority.h"
#include "thread_timed_sleep.h"
#include "string_concatenate_and_compare.h"
#include "number_parse_and_decimal_digits.h"
#include "wifi_info_get.h"
#include "string.h"
#include "authentication_post_data.h"
#include "thread_create_and_exit.h"
#include "mutex_lock_and_unlock.h"
#include "cpu_byte_fill_copy.h"
#include "authentication_first_post.h"
#include "http_connection.h"
#include "http_add_body.h"

char *gConnectionTestUrl = "http://conntest.nintendowifi.net/";

struct NetcheckGlobals gNetcheckGlobals;

u32 DWC_Netcheck_Create(DWCNetcheckParam *param) {
    void *(*allocFunc)() = param->mAlloc;

    if (gNetcheckGlobals.mNetcheck != NULL) {
        return 4;
    }
    gNetcheckGlobals.mNetcheck = allocFunc("ALLOC DWCnetcheck", sizeof(struct DWCNetcheck));
    if (gNetcheckGlobals.mNetcheck == NULL) {
        return 4;
    }
    MI_CpuFill8(gNetcheckGlobals.mNetcheck, 0, sizeof(struct DWCNetcheck));
    gNetcheckGlobals.mNetcheck->mReturnCode = -99999;
    gNetcheckGlobals.mNetcheck->mParam = *param;
    if (gNetcheckGlobals.mHttp != NULL) {
        return 4;
    }
    gNetcheckGlobals.mHttp = allocFunc("ALLOC DWChttp", sizeof(*gNetcheckGlobals.mHttp));
    if (gNetcheckGlobals.mHttp == NULL) {
        return 4;
    }
    gNetcheckGlobals.mRedirected = 0;
    OS_InitMutex(&gNetcheckGlobals.mNetcheck->mMutex);
    DWCi_Netcheck_StartThread();
    return 0;
}

void DWC_Netcheck_Destroy(void) {
    void (*freeFunc)(char *, void *, s32) = gNetcheckGlobals.mNetcheck->mParam.mFree;

    if (gNetcheckGlobals.mHttp != NULL) {
        ReleaseHttp(gNetcheckGlobals.mHttp);
        freeFunc("FREE DWChttp", gNetcheckGlobals.mHttp, 0);
        gNetcheckGlobals.mHttp = NULL;
    }
    DWC_Auth_Destroy();
    if (gNetcheckGlobals.mNetcheck == NULL) {
        return;
    }
    if (gNetcheckGlobals.mNetcheck->mBody302 != NULL) {
        freeFunc("FREE DWCnetcheck->body_302", gNetcheckGlobals.mNetcheck->mBody302, 0);
        gNetcheckGlobals.mNetcheck->mBody302 = NULL;
    }
    if (gNetcheckGlobals.mNetcheck->mBodyWayport != NULL) {
        freeFunc("FREE DWCnetcheck->body_wayport", gNetcheckGlobals.mNetcheck->mBodyWayport, 0);
        gNetcheckGlobals.mNetcheck->mBodyWayport = NULL;
    }
    freeFunc("FREE DWCnetcheck", gNetcheckGlobals.mNetcheck, 0);
    gNetcheckGlobals.mNetcheck = NULL;
}

void DWC_Netcheck_Abort(void) {
    if (gNetcheckGlobals.mNetcheck == NULL) {
        return;
    }
    if (gNetcheckGlobals.mHttp != NULL) {
        DWC_Http_Abort(gNetcheckGlobals.mHttp);
    }
    DWC_Auth_Abort();
    if (gNetcheckGlobals.mNetcheck->mThread.mId != 0) {
        OS_JoinThread(&gNetcheckGlobals.mNetcheck->mThread);
    }
    gNetcheckGlobals.mNetcheck->mReturnCode = -7;
}

u32 DWC_Netcheck_GetError(void) {
    u32 error;

    OS_LockMutex(&gNetcheckGlobals.mNetcheck->mMutex);
    error = gNetcheckGlobals.mNetcheck->mError;
    OS_UnlockMutex(&gNetcheckGlobals.mNetcheck->mMutex);
    return error;
}

u32 DWC_Netcheck_GetReturnCode(void) {
    return gNetcheckGlobals.mNetcheck->mReturnCode;
}

void DWCi_Netcheck_StartThread(void) {
    if (gNetcheckGlobals.mNetcheck->mThread.mId != 0 &&
        OS_IsThreadTerminated(&gNetcheckGlobals.mNetcheck->mThread) == 0) {
        return;
    }
    OS_CreateThread(&gNetcheckGlobals.mNetcheck->mThread, DWCi_Netcheck_Thread, gNetcheckGlobals.mNetcheck,
                    gNetcheckGlobals.mNetcheck->mThreadStack + 0x1000, 0x1000, 0x10);
    OS_WakeupThreadDirect(&gNetcheckGlobals.mNetcheck->mThread);
}

static inline void SetNetcheckHttpParam(char *url, s32 action, s32 receiveBufferSize, void *(*allocFunc)(char *, s32),
                                        void (*freeFunc)(char *, void *, s32), u32 timeoutMillis) {
    gNetcheckGlobals.mHttpParam.mUrl = url;
    gNetcheckGlobals.mHttpParam.mAction = action;
    gNetcheckGlobals.mHttpParam.mReceiveBufferSize = receiveBufferSize;
    gNetcheckGlobals.mHttpParam.mAlloc = allocFunc;
    gNetcheckGlobals.mHttpParam.mFree = freeFunc;
    gNetcheckGlobals.mHttpParam.mTimeoutMillis = timeoutMillis;
}

static inline void JoinHttpThread(struct Http *http) {
    if (http->mThread.mId != 0) {
        OS_JoinThread(&http->mThread);
    }
}

static inline s32 AddHotSpotResponseItem(char *response) {
    return DWC_Http_Add_PostBase64Item(gNetcheckGlobals.mHttp, "HotSpotResponse", response, strlen(response));
}

void DWCi_Netcheck_Thread(void *unused) {
    s32 httpStatus;
    char *bodyData;
    void *(*allocFunc)(char *, s32) = gNetcheckGlobals.mNetcheck->mParam.mAlloc;
    void (*freeFunc)(char *, void *, s32) = gNetcheckGlobals.mNetcheck->mParam.mFree;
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
    DWCAuthResult authResult;
    struct AuthPostData postData;
    DWCWiFiInfo wifiInfo;
    char returnCodeText[4];

    waitText = bodyData = urlText = NULL;
    for (;;) {
        SetNetcheckHttpParam(gConnectionTestUrl, 1, 0x1000, allocFunc, freeFunc, timeoutMillis / 2);
        gNetcheckGlobals.mNetcheck->mReturnCode = -2;
        if (DWC_Http_Create(gNetcheckGlobals.mHttp, &gNetcheckGlobals.mHttpParam) != DWC_HTTP_RESULT_READY) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        if (DWC_Http_FinishHeader(gNetcheckGlobals.mHttp) != 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        DWC_Http_StartThread(gNetcheckGlobals.mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
        JoinHttpThread(gNetcheckGlobals.mHttp);
        switch (gNetcheckGlobals.mHttp->mResult) {
            case DWC_HTTP_RESULT_RESOLVE_FAILED:
                gNetcheckGlobals.mNetcheck->mReturnCode = -1;
            default:
                ReleaseHttp(gNetcheckGlobals.mHttp);
                DWCi_Netcheck_SetError(3);
                goto end;
            case DWC_HTTP_RESULT_SUCCEEDED:
                break;
        }
        if (DWC_Http_ParseResult(gNetcheckGlobals.mHttp, 0) != 1) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        httpStatus = StrtolBase10(DWC_Http_GetResult(gNetcheckGlobals.mHttp, resultLabel));
        if (gLibErrorCode == 0x22) {
            DWCi_Netcheck_SetError(2);
            break;
        }
        switch (httpStatus) {
            case DWC_HTTP_STATUS_OK:
                gNetcheckGlobals.mIpAddress = gNetcheckGlobals.mHttp->mIpAddress;
                break;
            case DWC_HTTP_STATUS_REDIRECT:
                gNetcheckGlobals.mRedirected = 1;
                if (gNetcheckGlobals.mNetcheck->mBodyWayport != NULL) {
                    gNetcheckGlobals.mNetcheck->mReturnCode = -6;
                    ReleaseHttp(gNetcheckGlobals.mHttp);
                    SetNetcheckHttpParam(gAuthHttpParam.mUrl, 0, 0x200, allocFunc, freeFunc, 20000);
                    if (strcmp(gNetcheckGlobals.mHttpParam.mUrl, "https://nas.nintendowifi.net/ac") != 0) {
                        gNetcheckGlobals.mHttpParam.mIgnoreCa = 1;
                    }
                    if (DWC_Http_Create(gNetcheckGlobals.mHttp, &gNetcheckGlobals.mHttpParam) !=
                        DWC_HTTP_RESULT_READY) {
                        ReleaseHttp(gNetcheckGlobals.mHttp);
                        DWCi_Netcheck_SetError(1);
                        goto end;
                    }
                    if (GetWiFiInfoAndFillAuthPostData(&postData) == 0 ||
                        AddAuthPostItems(gNetcheckGlobals.mHttp, &postData, 1) == 0) {
                        ReleaseHttp(gNetcheckGlobals.mHttp);
                        DWCi_Netcheck_SetError(8);
                        goto end;
                    }
                    if (DWC_Http_Add_PostBase64Item(gNetcheckGlobals.mHttp, "action", "message", 7) != 0 ||
                        AddHotSpotResponseItem(gNetcheckGlobals.mNetcheck->mBodyWayport) != 0) {
                        ReleaseHttp(gNetcheckGlobals.mHttp);
                        DWCi_Netcheck_SetError(8);
                        goto end;
                    }
                    freeFunc("FREE DWCnetcheck->body_wayport", gNetcheckGlobals.mNetcheck->mBodyWayport, 0);
                    gNetcheckGlobals.mNetcheck->mBodyWayport = NULL;
                    if (DWC_Http_FinishHeader(gNetcheckGlobals.mHttp) != 0) {
                        ReleaseHttp(gNetcheckGlobals.mHttp);
                        DWCi_Netcheck_SetError(1);
                        goto end;
                    }
                    DWC_Http_StartThread(gNetcheckGlobals.mHttp,
                                         OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
                    JoinHttpThread(gNetcheckGlobals.mHttp);
                    switch (gNetcheckGlobals.mHttp->mResult) {
                        case DWC_HTTP_RESULT_RESOLVE_FAILED:
                            gNetcheckGlobals.mNetcheck->mReturnCode = -1;
                        default:
                            ReleaseHttp(gNetcheckGlobals.mHttp);
                            DWCi_Netcheck_SetError(3);
                            goto end;
                        case DWC_HTTP_RESULT_SUCCEEDED:
                            ReleaseHttp(gNetcheckGlobals.mHttp);
                            DWCi_Netcheck_SetError(7);
                            goto end;
                    }
                } else {
                    body = gNetcheckGlobals.mHttp->mReceiveBuffer.mStart;
                    if (body == NULL) {
                        ReleaseHttp(gNetcheckGlobals.mHttp);
                        DWCi_Netcheck_SetError(2);
                        goto end;
                    }
                    gNetcheckGlobals.mNetcheck->mBody302 = allocFunc(body302Tag, strlen(body) + 1);
                    if (gNetcheckGlobals.mNetcheck->mBody302 == NULL) {
                        ReleaseHttp(gNetcheckGlobals.mHttp);
                        DWCi_Netcheck_SetError(4);
                        goto end;
                    }
                    strncpy(gNetcheckGlobals.mNetcheck->mBody302, body, strlen(body) + 1);
                }
                break;
            default:
                ReleaseHttp(gNetcheckGlobals.mHttp);
                DWCi_Netcheck_SetError(10);
                goto end;
        }
        ReleaseHttp(gNetcheckGlobals.mHttp);
        DWCi_BM_GetWiFiInfo(&wifiInfo);
        if (wifiInfo.mAttestedUserId == noUserId) {
            gNetcheckGlobals.mNetcheck->mReturnCode = -3;
            gNetcheckAuthParam.mIngamesn = 0;
            gNetcheckAuthParam.mGsbrcd = 0;
            gNetcheckAuthParam.mAlloc = gNetcheckGlobals.mNetcheck->mParam.mAlloc;
            gNetcheckAuthParam.mFree = gNetcheckGlobals.mNetcheck->mParam.mFree;
            if (DWC_Auth_Create(&gNetcheckAuthParam, gNetcheckGlobals.mHttp) != 0) {
                DWCi_Netcheck_SetError(5);
                break;
            }
            DWC_Auth_Join();
            if (DWC_Auth_GetError() != DWC_AUTH_ERROR_SUCCEEDED) {
                if (DWC_Auth_GetError() == DWC_AUTH_ERROR_RESOLVE_FAILED) {
                    gNetcheckGlobals.mNetcheck->mReturnCode = -1;
                } else {
                    DWC_Auth_GetResult(&authResult);
                    if (gNetcheckGlobals.mIgnoresServerErrors == 1 &&
                        (authResult.mReturncode == -23302 || DWC_Auth_GetError() == DWC_AUTH_ERROR_CONNECT_FAILED)) {
                        gNetcheckGlobals.mNetcheck->mReturnCode = 0;
                        DWC_Auth_Destroy();
                        DWCi_Netcheck_SetError(11);
                        break;
                    }
                    gNetcheckGlobals.mNetcheck->mReturnCode = authResult.mReturncode;
                }
                DWC_Auth_Destroy();
                DWCi_Netcheck_SetError(6);
                break;
            }
            DWC_Auth_Destroy();
        }
        if (httpStatus == DWC_HTTP_STATUS_OK) {
            gNetcheckGlobals.mNetcheck->mReturnCode = 0;
            DWCi_Netcheck_SetError(11);
            break;
        }
        gNetcheckGlobals.mNetcheck->mReturnCode = -4;
        SetNetcheckHttpParam(gAuthHttpParam.mUrl, 0, 0x1000, allocFunc, freeFunc, 40000);
        if (strcmp(gNetcheckGlobals.mHttpParam.mUrl, "https://nas.nintendowifi.net/ac") != 0) {
            gNetcheckGlobals.mHttpParam.mIgnoreCa = 1;
        }
        if (DWC_Http_Create(gNetcheckGlobals.mHttp, &gNetcheckGlobals.mHttpParam) != DWC_HTTP_RESULT_READY) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        if (GetWiFiInfoAndFillAuthPostData(&postData) == 0 ||
            AddAuthPostItems(gNetcheckGlobals.mHttp, &postData, 1) == 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(8);
            break;
        }
        if (DWC_Http_Add_PostBase64Item(gNetcheckGlobals.mHttp, "action", "parse", 5) != 0 ||
            DWC_Http_Add_PostBase64Item(gNetcheckGlobals.mHttp, "HTML", gNetcheckGlobals.mNetcheck->mBody302,
                                        strlen(gNetcheckGlobals.mNetcheck->mBody302)) != 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(8);
            break;
        }
        freeFunc("FREE DWCnetcheck->body_302", gNetcheckGlobals.mNetcheck->mBody302, 0);
        gNetcheckGlobals.mNetcheck->mBody302 = NULL;
        if (DWC_Http_FinishHeader(gNetcheckGlobals.mHttp) != 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        DWC_Http_StartThread(gNetcheckGlobals.mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
        JoinHttpThread(gNetcheckGlobals.mHttp);
        switch (gNetcheckGlobals.mHttp->mResult) {
            case DWC_HTTP_RESULT_CONNECT_FAILED:
                ReleaseHttp(gNetcheckGlobals.mHttp);
                if (gNetcheckGlobals.mIgnoresServerErrors == 1) {
                    gNetcheckGlobals.mNetcheck->mReturnCode = 0;
                    DWCi_Netcheck_SetError(11);
                    goto end;
                }
                DWCi_Netcheck_SetError(3);
                goto end;
            case DWC_HTTP_RESULT_RESOLVE_FAILED:
                gNetcheckGlobals.mNetcheck->mReturnCode = -1;
            default:
                ReleaseHttp(gNetcheckGlobals.mHttp);
                DWCi_Netcheck_SetError(3);
                goto end;
            case DWC_HTTP_RESULT_SUCCEEDED:
                break;
        }
        if (DWC_Http_ParseResult(gNetcheckGlobals.mHttp, 0) != 1) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        httpStatus = StrtolBase10(DWC_Http_GetResult(gNetcheckGlobals.mHttp, resultLabel));
        if (gLibErrorCode == 0x22) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        if (httpStatus != DWC_HTTP_STATUS_OK) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            if (gNetcheckGlobals.mIgnoresServerErrors == 1 && httpStatus == DWC_HTTP_STATUS_REDIRECT) {
                gNetcheckGlobals.mNetcheck->mReturnCode = 0;
                DWCi_Netcheck_SetError(11);
                break;
            }
            DWCi_Netcheck_SetError(2);
            break;
        }
        if (DWC_Http_GetBase64DecodedResult(gNetcheckGlobals.mHttp, "returncd", returnCodeText, 4) <= 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        value = StrtolBase10(returnCodeText);
        if (gLibErrorCode == 0x22) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        if (gNetcheckGlobals.mIgnoresServerErrors == 1 && value == 114) {
            gNetcheckGlobals.mNetcheck->mReturnCode = 0;
            DWCi_Netcheck_SetError(11);
            break;
        }
        if (value >= 100) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(6);
            break;
        }
        urlSize = DWC_Http_GetBase64DecodedResult(gNetcheckGlobals.mHttp, "url", 0, 0);
        if (urlSize <= 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        dataSize = DWC_Http_GetBase64DecodedResult(gNetcheckGlobals.mHttp, "data", 0, 0);
        if (dataSize <= 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        waitSize = DWC_Http_GetBase64DecodedResult(gNetcheckGlobals.mHttp, "wait", 0, 0);
        urlText = allocFunc(urlTag, urlSize + 1);
        if (urlText == NULL) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(4);
            break;
        }
        bodyData = allocFunc(dataTag, dataSize + 1);
        if (bodyData == NULL) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(4);
            break;
        }
        if (waitSize > 0) {
            waitText = allocFunc(waitTag, waitSize + 1);
            if (waitText == NULL) {
                ReleaseHttp(gNetcheckGlobals.mHttp);
                DWCi_Netcheck_SetError(4);
                break;
            }
        }
        value = DWC_Http_GetBase64DecodedResult(gNetcheckGlobals.mHttp, "url", urlText, urlSize + 1);
        if (value < 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        urlText[value] = 0;
        value = DWC_Http_GetBase64DecodedResult(gNetcheckGlobals.mHttp, "data", bodyData, dataSize + 1);
        if (value < 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        bodyData[value] = 0;
        waitMillis = 0;
        if (waitSize > 0) {
            value = DWC_Http_GetBase64DecodedResult(gNetcheckGlobals.mHttp, "wait", waitText, waitSize + 1);
            if (value < 0) {
                ReleaseHttp(gNetcheckGlobals.mHttp);
                DWCi_Netcheck_SetError(9);
                break;
            }
            waitText[value] = 0;
            value = StrtolBase10(waitText);
            if (gLibErrorCode == 0x22) {
                ReleaseHttp(gNetcheckGlobals.mHttp);
                DWCi_Netcheck_SetError(9);
                break;
            }
            waitMillis = value * 1000;
            if (waitMillis > 180000) {
                waitMillis = 180000;
            }
        }
        ReleaseHttp(gNetcheckGlobals.mHttp);
        gNetcheckGlobals.mNetcheck->mReturnCode = -5;
        SetNetcheckHttpParam(urlText, 0, 0x1000, allocFunc, freeFunc, 120000);
        if (DWC_Http_Create(gNetcheckGlobals.mHttp, &gNetcheckGlobals.mHttpParam) != DWC_HTTP_RESULT_READY) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        if (DWC_Http_Add_Body(gNetcheckGlobals.mHttp, bodyData) != 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(8);
            break;
        }
        if (DWC_Http_FinishHeader(gNetcheckGlobals.mHttp) != 0) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        DWC_Http_StartThread(gNetcheckGlobals.mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
        JoinHttpThread(gNetcheckGlobals.mHttp);
        switch (gNetcheckGlobals.mHttp->mResult) {
            case DWC_HTTP_RESULT_RESOLVE_FAILED:
                gNetcheckGlobals.mNetcheck->mReturnCode = -1;
            default:
                ReleaseHttp(gNetcheckGlobals.mHttp);
                DWCi_Netcheck_SetError(3);
                goto end;
            case DWC_HTTP_RESULT_SUCCEEDED:
                break;
        }
        if (DWC_Http_ParseResult(gNetcheckGlobals.mHttp, 1) != 1) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        wayportBody = gNetcheckGlobals.mHttp->mReceiveBuffer.mStart;
        if (wayportBody == NULL) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        gNetcheckGlobals.mNetcheck->mBodyWayport = allocFunc(wayportTag, strlen(wayportBody) + 1);
        if (gNetcheckGlobals.mNetcheck->mBodyWayport == NULL) {
            ReleaseHttp(gNetcheckGlobals.mHttp);
            DWCi_Netcheck_SetError(4);
            break;
        }
        strncpy(gNetcheckGlobals.mNetcheck->mBodyWayport, wayportBody, strlen(wayportBody) + 1);
        ReleaseHttp(gNetcheckGlobals.mHttp);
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
