#include "System/Rc4Init.h"
#include "wireless_scan_ex_request.h"
#include "ov004/network_check_thread.h"
#include "thread_create_and_exit.h"
#include "mutex_lock_and_unlock.h"
#include "cpu_byte_fill_copy.h"
#include "string_concatenate_and_compare.h"
#include "wifi_info_get.h"
#include "thread_priority.h"
#include "authentication_thread.h"
#include "thread_timed_sleep.h"
#include "ov004/nvram_new_wifi_info.h"
#include "wifi_id_and_backup_check.h"
#include "number_parse_and_decimal_digits.h"
#include "string.h"
#include "authentication_post_data.h"
#include "wifi_id_remake.h"
#include "authentication_request.h"
#include "authentication_first_post.h"
#include "http_connection.h"

typedef s32 (*FN)();

void DWC_Auth_SetCustomNas(char *nasAddress) {
    gAuthHttpParam.mUrl = nasAddress;
}

char *GetAuthNasUrl(void) {
    return gAuthHttpParam.mUrl;
}

struct AuthGlobals gAuthGlobals;

s32 DWC_Auth_Create(struct AuthCreateParams *createParams, struct Http *http) {
    void *(*alloc)(char *, s32);
    struct DWCAuth *auth;
    s32 error;

    alloc = createParams->mAlloc;
    if (gAuthGlobals.mAuth != 0) {
        return DWC_AUTH_ERROR_ALLOC;
    }
    auth = alloc("ALLOC DWCauth", sizeof(*auth));
    gAuthGlobals.mAuth = auth;
    if (auth == 0) {
        return DWC_AUTH_ERROR_ALLOC;
    }
    MI_CpuFill8(auth, 0, sizeof(*auth));
    gAuthGlobals.mAuth->mHttp = http;
    gAuthGlobals.mAuthState = 0;
    MI_CpuFill8(&gAuthGlobals.mAuth->mResult, 0, sizeof(gAuthGlobals.mAuth->mResult));
    gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_FIRST_FAILURE;
    auth = gAuthGlobals.mAuth;
    auth->mCreateParams = *createParams;
    auth->mCreateParams.mIngamesnTerminator = 0;
    gAuthGlobals.mAuth->mCreateParams.mGsbrcdRest[0xa] = 0;
    gAuthGlobals.mAuth->mError = DWCi_Auth_Start(1);
    error = gAuthGlobals.mAuth->mError;
    if (error != DWC_AUTH_ERROR_NONE) {
        return error;
    }
    gAuthGlobals.mIsWfc = 0;
    DWCi_Auth_StartThread();
    return DWC_AUTH_ERROR_NONE;
}

void DWCi_Auth_StartThread(void) {
    OS_InitMutex(&gAuthGlobals.mAuth->mMutex);
    gAuthGlobals.mAuth->mAbort = 0;
    if (gAuthGlobals.mAuth->mThread.mId == 0 || OS_IsThreadTerminated(&gAuthGlobals.mAuth->mThread) != 0) {
        OS_CreateThread(&gAuthGlobals.mAuth->mThread, DWCi_Auth_Thread, &gAuthGlobals.mAuth,
                        gAuthGlobals.mAuth->mStack + 0x1000, 0x1000, 0x10);
        OS_WakeupThreadDirect(&gAuthGlobals.mAuth->mThread);
    }
}

void DWC_Auth_Abort(void) {
    if (gAuthGlobals.mAuth != NULL) {
        OS_LockMutex(&gAuthGlobals.mAuth->mMutex);
        gAuthGlobals.mAuth->mAbort = 1;
        OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
        if (gAuthGlobals.mAuth->mHttp != NULL) {
            DWC_Http_Abort(gAuthGlobals.mAuth->mHttp);
        }
        if (gAuthGlobals.mAuth->mThread.mId != 0) {
            OS_JoinThread(&gAuthGlobals.mAuth->mThread);
        }
    }
}

void DWC_Auth_Destroy(void) {
    if (gAuthGlobals.mAuth != NULL) {
        void (*freeFunc)(char *, void *, s32) = gAuthGlobals.mAuth->mCreateParams.mFree;

        if (gAuthGlobals.mAuth->mHttp != NULL) {
            ReleaseHttp(gAuthGlobals.mAuth->mHttp);
        }
        freeFunc("FREE DWCauth", gAuthGlobals.mAuth, 0);
        gAuthGlobals.mAuth = NULL;
    }
}

void DWC_Auth_Join(void) {
    if (gAuthGlobals.mAuth->mThread.mId != 0) {
        OS_JoinThread(&gAuthGlobals.mAuth->mThread);
    }
}

s32 DWC_Auth_GetError(void) {
    s32 error;

    if (gAuthGlobals.mAuth == NULL) {
        return DWC_AUTH_ERROR_NOT_CREATED;
    }
    OS_LockMutex(&gAuthGlobals.mAuth->mMutex);
    error = gAuthGlobals.mAuth->mError;
    OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
    return error;
}

void DWC_Auth_GetResult(DWCAuthResult *result) {
    s32 returnCode;

    if (gAuthGlobals.mAuth == NULL) {
        MI_CpuFill8(result, 0, sizeof(*result));
    }
    MI_CpuCopy8(&gAuthGlobals.mAuth->mResult, result, sizeof(*result));
    returnCode = result->mReturncode;
    if (returnCode < DWC_AUTH_RETURNCODE_BASE || returnCode >= DWC_AUTH_RETURNCODE_END) {
        result->mReturncode = DWC_AUTH_RETURNCODE_OUT_OF_RANGE;
    }
    if (result->mReturncode >= DWC_AUTH_RETURNCODE_FIRST_FAILURE) {
        result->mReturncode = -result->mReturncode;
    }
}

struct DWCHttpParam gAuthHttpParam = {"https://nas.test.nintendowifi.net/ac", 0, 0x1000, 0, 0, 0, 0x4e20};

s32 DWCi_Auth_Start(s32 getWiFiInfoFromFlash) {
    struct DWCAuth *auth;
    struct DWCAuth *postAuth;
    struct DWCAuth *errorAuth;

    if (strcmp(gAuthHttpParam.mUrl, (u8 *) "https://nas.nintendowifi.net/ac") != 0) {
        gAuthHttpParam.mIgnoreCa = 1;
    }
    auth = gAuthGlobals.mAuth;
    gAuthHttpParam.mAlloc = (void *(*) (char *, s32)) auth->mCreateParams.mAlloc;
    gAuthHttpParam.mFree = (void (*)(char *, void *, s32)) auth->mCreateParams.mFree;
    if (DWC_Http_Create(auth->mHttp, &gAuthHttpParam) != DWC_HTTP_RESULT_READY) {
        return DWC_AUTH_ERROR_START_FAILED;
    }
    if (getWiFiInfoFromFlash == 1) {
        DWCi_BM_GetWiFiInfo(&gAuthGlobals.mWiFiInfo);
    }
    postAuth = gAuthGlobals.mAuth;
    gAuthGlobals.mAuth->mError = DWCi_Auth_Prepare_FirstPost(postAuth->mHttp, &postAuth->mCreateParams.mGsbrcd,
                                                             &postAuth->mCreateParams.mIngamesn);
    errorAuth = gAuthGlobals.mAuth;
    if (errorAuth->mError != DWC_AUTH_ERROR_NONE) {
        return DWC_AUTH_ERROR_START_FAILED;
    }
    if (DWC_Http_FinishHeader(errorAuth->mHttp) != 0) {
        return DWC_AUTH_ERROR_START_FAILED;
    }
    DWC_Http_StartThread(gAuthGlobals.mAuth->mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
    return DWC_AUTH_ERROR_NONE;
}

void DWCi_Auth_Thread(void *authAddress) {
    s32 retryCount = 0;
    s32 getWiFiInfoFromFlash;
    s32 result;
    OSTick startTick;

    while (1) {
        JoinHttpThread(gAuthGlobals.mAuth->mHttp);
        if (gAuthGlobals.mAuth->mHttp->mResult != DWC_HTTP_RESULT_SUCCEEDED) {
            gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_FIRST_FAILURE;
            result = gAuthGlobals.mAuth->mHttp->mResult;
            if (result == DWC_HTTP_RESULT_ABORTED) {
                DWCi_Auth_SetError(DWC_AUTH_ERROR_ABORTED);
                return;
            }
            if (retryCount > 2) {
                if (result == DWC_HTTP_RESULT_RESOLVE_FAILED) {
                    DWCi_Auth_SetError(DWC_AUTH_ERROR_RESOLVE_FAILED);
                    return;
                }
                if (result == DWC_HTTP_RESULT_CONNECT_FAILED) {
                    DWCi_Auth_SetError(DWC_AUTH_ERROR_CONNECT_FAILED);
                    return;
                }
                DWCi_Auth_SetError(DWC_AUTH_ERROR_HTTP_FAILED);
                return;
            }
            getWiFiInfoFromFlash = 1;
            retryCount++;
        } else {
            result = ParseAuthHttpResult();
            switch (result) {
                case DWC_AUTH_ERROR_SUCCEEDED:
                    DWCi_Auth_SetError(DWC_AUTH_ERROR_SUCCEEDED);
                    return;
                case DWC_AUTH_ERROR_REMAKE_ID:
                    if (retryCount > 2) {
                        DWCi_Auth_SetError(DWC_AUTH_ERROR_REMAKE_ID);
                        return;
                    }
                    getWiFiInfoFromFlash = 0;
                    retryCount++;
                    break;
                case DWC_AUTH_ERROR_WIFI_INFO_RESET:
                    DWCi_Auth_SetError(result);
                    return;
                default:
                    if (retryCount >= 2) {
                        DWCi_Auth_SetError(result);
                        return;
                    }
                    getWiFiInfoFromFlash = 1;
                    retryCount++;
                    break;
            }
        }
        startTick = OS_GetTick();
        while ((OS_GetTick() - startTick) * 64 / 0x82ea < 5000) {
            OS_LockMutex(&gAuthGlobals.mAuth->mMutex);
            if (gAuthGlobals.mAuth->mAbort == 1) {
                gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_FIRST_FAILURE;
                OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
                DWCi_Auth_SetError(DWC_AUTH_ERROR_ABORTED);
                return;
            }
            OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
            OS_Sleep(5000);
        }
        ReleaseHttp(gAuthGlobals.mAuth->mHttp);
        OS_LockMutex(&gAuthGlobals.mAuth->mMutex);
        gAuthGlobals.mAuth->mError = DWCi_Auth_Start(getWiFiInfoFromFlash);
        if (gAuthGlobals.mAuth->mError != DWC_AUTH_ERROR_NONE) {
            gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_FIRST_FAILURE;
            OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
            return;
        }
        OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
    }
}

s32 ParseAuthHttpResult(void) {
    void *(*alloc)(char *, s32) = gAuthGlobals.mAuth->mCreateParams.mAlloc;
    void (*freeFunc)(char *, void *, s32) = gAuthGlobals.mAuth->mCreateParams.mFree;
    void *bmworkBlock;

    if (DWC_Http_ParseResult(gAuthGlobals.mAuth->mHttp, 0) != 1) {
        gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_FIRST_FAILURE;
        return DWC_AUTH_ERROR_PARSE_FAILED;
    }
    if (DWCi_Auth_FillResult() != DWC_AUTH_ERROR_NONE) {
        return DWC_AUTH_ERROR_PARSE_FAILED;
    }
    if (gAuthGlobals.mAuth->mResult.mReturncode < DWC_AUTH_RETURNCODE_FIRST_FAILURE) {
        if (gAuthGlobals.mAuth->mResult.mReturncode == DWC_AUTH_RETURNCODE_WIFI_ID_UPDATE) {
            bmworkBlock = alloc("ALLOC bmwork", 0x71f);
            if (bmworkBlock == NULL) {
                gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_FIRST_FAILURE;
                return DWC_AUTH_ERROR_ALLOC;
            }
            if (DWCi_AUTH_UpDateWiFiID(&gAuthGlobals.mWiFiInfo, (u8 *) (((u32) bmworkBlock + 31) & ~31)) != 1) {
                freeFunc("FREE bmwork", bmworkBlock, 0);
                gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_FIRST_FAILURE;
                return DWC_AUTH_ERROR_WIFI_ID_UPDATE_FAILED;
            }
            freeFunc("FREE bmwork", bmworkBlock, 0);
        }
        return DWC_AUTH_ERROR_SUCCEEDED;
    } else {
        switch (gAuthGlobals.mAuth->mResult.mReturncode) {
            case DWC_AUTH_RETURNCODE_REMAKE_ID:
                DWCi_AUTH_RemakeWiFiID(&gAuthGlobals.mWiFiInfo);
                gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_REMAKE_ID;
                return DWC_AUTH_ERROR_REMAKE_ID;
            case DWC_AUTH_RETURNCODE_WIFI_INFO_RESET:
                bmworkBlock = alloc("ALLOC bmwork", 0x700);
                if (bmworkBlock == NULL) {
                    gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_WIFI_INFO_RESET;
                    return DWC_AUTH_ERROR_WIFI_INFO_RESET;
                }
                WriteNewWiFiInfoToNvram((void *) (((u32) bmworkBlock + 31) & ~31));
                freeFunc("FREE bmwork", bmworkBlock, 0);
                gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_WIFI_INFO_RESET;
                return DWC_AUTH_ERROR_WIFI_INFO_RESET;
        }
    }
    return DWC_AUTH_ERROR_SERVER_ERROR;
}

s32 DWCi_Auth_FillResult(void) {
    char *text = NULL;
    s32 resultCode;

    text = DWC_Http_GetResult(gAuthGlobals.mAuth->mHttp, "Date");
    if (text != NULL) {
        ParseServerDate(text);
    }
    text = NULL;
    gLibErrorCode = 0;
    resultCode = StrtolBase10(DWC_Http_GetResult(gAuthGlobals.mAuth->mHttp, "httpresult"));
    if (gLibErrorCode == 0x22) {
        gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_BAD_ANSWER;
        return DWC_AUTH_ERROR_BAD_RESPONSE;
    }
    if (resultCode != DWC_HTTP_STATUS_OK) {
        gAuthGlobals.mAuth->mResult.mReturncode = resultCode + DWC_AUTH_RETURNCODE_HTTP_BASE;
        return DWC_AUTH_ERROR_SERVER_ERROR;
    }
    if (DWC_Http_GetBase64DecodedResult(gAuthGlobals.mAuth->mHttp, "returncd", gAuthGlobals.mAuth->mResult.mRetcode,
                                        4) <= 0) {
        gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_BAD_ANSWER;
        return DWC_AUTH_ERROR_PARSE_FAILED;
    }
    resultCode = strtol(gAuthGlobals.mAuth->mResult.mRetcode, &text, 10);
    if (text != gAuthGlobals.mAuth->mResult.mRetcode + strlen(gAuthGlobals.mAuth->mResult.mRetcode)) {
        gAuthGlobals.mAuth->mResult.mReturncode = DWC_AUTH_RETURNCODE_BAD_ANSWER;
        return DWC_AUTH_ERROR_BAD_RESPONSE;
    }
    gAuthGlobals.mAuth->mResult.mReturncode = resultCode + DWC_AUTH_RETURNCODE_BASE;
    if (resultCode < 100) {
        gAuthGlobals.mAuth->mResult.mToken[0] = 0;
        gAuthGlobals.mAuth->mResult.mLocator[0] = 0;
        gAuthGlobals.mAuth->mResult.mChallenge[0] = 0;
        gAuthGlobals.mAuth->mResult.mDatetime[0] = 0;
        gAuthGlobals.mAuth->mResult.mCookie[0] = 0;
        DWC_Http_GetBase64DecodedResult(gAuthGlobals.mAuth->mHttp, "token", gAuthGlobals.mAuth->mResult.mToken, 0x12d);
        DWC_Http_GetBase64DecodedResult(gAuthGlobals.mAuth->mHttp, "locator", gAuthGlobals.mAuth->mResult.mLocator,
                                        0x33);
        DWC_Http_GetBase64DecodedResult(gAuthGlobals.mAuth->mHttp, "challenge", gAuthGlobals.mAuth->mResult.mChallenge,
                                        9);
        DWC_Http_GetBase64DecodedResult(gAuthGlobals.mAuth->mHttp, "datetime", gAuthGlobals.mAuth->mResult.mDatetime,
                                        0xf);
        DWC_Http_GetRawResult(gAuthGlobals.mAuth->mHttp, "Set-Cookie", gAuthGlobals.mAuth->mResult.mCookie, 0x41);
        gAuthGlobals.mAuth->mResult.mCookie[0x2b] = 0;
        if (resultCode != 40) {
            gAuthGlobals.mAuthState = 1;
        } else {
            gAuthGlobals.mAuthState = 2;
        }
    }
    return DWC_AUTH_ERROR_NONE;
}

s32 DWCi_Auth_Prepare_FirstPost(struct Http *http, char *gsbrcd, u16 *ingamesn) {
    struct AuthPostData postData;

    if (gAuthGlobals.mWiFiInfo.mAttestedUserId == 0) {
        if (DWC_Http_Add_PostBase64Item(http, "action", "acctcreate", strlen("acctcreate")) != 0) {
            return DWC_AUTH_ERROR_POST_ITEMS;
        }
    } else {
        if (DWC_Http_Add_PostBase64Item(http, "action", "login", strlen("login")) != 0) {
            return DWC_AUTH_ERROR_POST_ITEMS;
        }
        if (DWC_Http_Add_PostBase64Item(http, "gsbrcd", gsbrcd, strlen(gsbrcd)) != 0) {
            return DWC_AUTH_ERROR_POST_ITEMS;
        }
    }
    if (FillAuthPostData(&postData, &gAuthGlobals.mWiFiInfo) == 0) {
        return DWC_AUTH_ERROR_WIFI_INFO;
    }
    if (AddAuthPostItems(http, &postData, gNetcheckRedirected) == 0) {
        return DWC_AUTH_ERROR_POST_ITEMS;
    }
    if (gAuthGlobals.mIsWfc == 1) {
        if (DWC_Http_Add_PostBase64Item(http, "iswfc", "Y", strlen("Y")) != 0) {
            return DWC_AUTH_ERROR_POST_ITEMS;
        }
    }
    if (wcslen(ingamesn) != 0) {
        if (DWC_Http_Add_PostBase64Item(http, "ingamesn", ingamesn, wcslen(ingamesn) * 2) != 0) {
            return DWC_AUTH_ERROR_POST_ITEMS;
        }
    }
    return DWC_AUTH_ERROR_NONE;
}

void DWCi_Auth_SetError(s32 error) {
    OS_LockMutex(&gAuthGlobals.mAuth->mMutex);
    gAuthGlobals.mAuth->mError = error;
    OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
}

s32 GetWiFiInfoAndFillAuthPostData(struct AuthPostData *postData) {
    DWCWiFiInfo wiFiInfo;

    DWCi_BM_GetWiFiInfo(&wiFiInfo);
    return FillAuthPostData(postData, &wiFiInfo);
}
