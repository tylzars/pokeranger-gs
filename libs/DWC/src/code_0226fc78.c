#include "types.h"
#include "code_020858dc.h"
#include "code_02085d68.h"
#include "code_02085854.h"
#include "code_02085c18.h"
#include "code_02085380.h"
#include "code_020854c0.h"
#include "code_0208cacc.h"
#include "code_02275a28.h"
#include "code_02078944.h"
#include "ov004/code_02272790.h"
#include "code_0226f19c.h"
#include "code_0226fc98.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"
#include "code_02090988.h"
#include "code_022710d0.h"
#include "code_02274288.h"
#include "code_022705fc.h"
#include "code_020778f0.h"
#include "code_02076f40.h"
#include "code_02270170.h"
#include "code_020779a0.h"
#include "ov004/nvram_new_wifi_info.h"
#include "wifi_id_and_backup_check.h"
#include "code_02090ba8.h"
#include "string.h"
#include "code_02270ad4.h"
#include "code_0226f034.h"

typedef s32 (*FN)();
extern const u8 gUsbApKeyBytes[];
extern u8 gUsbApScanWork[];
s32 _Z16InitRc4ByteStateP12Rc4ByteStatePhj();


extern struct UsbApSearchGlobals gUsbApSearchGlobals;

void UsbApInitCallback();
s32 StartUsbApScan();
void UsbApScanResultCallback();
s64 _ll_udiv();
void UsbApScanStopCallback();
s32 IsPrintablePostalCode();
void UsbApEndCallback();
void UsbApErrorEndCallback();

s32 DWC_Free();

void DWC_Auth_SetCustomNas(char *nasAddress) {
    gAuthHttpParam.mUrl = nasAddress;
}

char *GetAuthNasUrl(void) {
    return gAuthHttpParam.mUrl;
}

struct AuthGlobals gAuthGlobals;

s32 DWCi_Auth_Start(s32 getWiFiInfoFromFlash);

s32 DWC_Auth_Create(struct AuthCreateParams *createParams, struct Http *http) {
    void *(*alloc)(char *, s32);
    struct DWCAuth *auth;
    s32 error;

    alloc = createParams->mAlloc;
    if (gAuthGlobals.mAuth != 0) {
        return 2;
    }
    auth = alloc("ALLOC DWCauth", 0x13f4);
    gAuthGlobals.mAuth = auth;
    if (auth == 0) {
        return 2;
    }
    MI_CpuFill8(auth, 0, 0x13f4);
    gAuthGlobals.mAuth->mHttp = http;
    gAuthGlobals.mAuthState = 0;
    MI_CpuFill8(&gAuthGlobals.mAuth->mReturncode, 0, 0x1c4);
    gAuthGlobals.mAuth->mReturncode = 0x4e84;
    auth = gAuthGlobals.mAuth;
    auth->mCreateParams = *createParams;
    auth->mCreateParams.mIngamesnTerminator = 0;
    gAuthGlobals.mAuth->mCreateParams.mGsbrcdRest[0xa] = 0;
    gAuthGlobals.mAuth->mError = DWCi_Auth_Start(1);
    error = gAuthGlobals.mAuth->mError;
    if (error != 0) {
        return error;
    }
    gAuthGlobals.mIsWfc = 0;
    DWCi_Auth_StartThread();
    return 0;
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
        return 0x16;
    }
    OS_LockMutex(&gAuthGlobals.mAuth->mMutex);
    error = gAuthGlobals.mAuth->mError;
    OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
    return error;
}

void DWC_Auth_GetResult(s32 *result) {
    s32 returnCode;

    if (gAuthGlobals.mAuth == NULL) {
        MI_CpuFill8(result, 0, 0x1c4);
    }
    MI_CpuCopy8(&gAuthGlobals.mAuth->mReturncode, result, 0x1c4);
    returnCode = *result;
    if (returnCode < 20000 || returnCode >= 30000) {
        *result = 0x5206;
    }
    if (*result >= 0x4e84) {
        *result = -*result;
    }
}

struct DWCHttpParam gAuthHttpParam = {"https://nas.test.nintendowifi.net/ac", 0, 0x1000, 0, 0, 0, 0x4e20};

s32 DWCi_Auth_Start(s32 getWiFiInfoFromFlash) {
    struct DWCAuth *v1;
    struct DWCAuth *v2;
    struct DWCAuth *v3;

    if (strcmp(gAuthHttpParam.mUrl, (u8 *) "https://nas.nintendowifi.net/ac") != 0) {
        gAuthHttpParam.mIgnoreCa = 1;
    }
    v1 = gAuthGlobals.mAuth;
    gAuthHttpParam.mAlloc = (void *(*) (char *, s32)) v1->mCreateParams.mAlloc;
    gAuthHttpParam.mFree = (void (*)(char *, void *, s32)) v1->mCreateParams.mFree;
    if (((s32(*)()) DWC_Http_Create)(v1->mHttp, &gAuthHttpParam) != 0) {
        return 4;
    }
    if (getWiFiInfoFromFlash == 1) {
        ((s32(*)()) DWCi_BM_GetWiFiInfo)(&gAuthGlobals.mWiFiInfo);
    }
    v2 = gAuthGlobals.mAuth;
    gAuthGlobals.mAuth->mError =
        ((s32(*)()) DWCi_Auth_Prepare_FirstPost)(v2->mHttp, &v2->mCreateParams.mGsbrcd, &v2->mCreateParams.mIngamesn);
    v3 = gAuthGlobals.mAuth;
    if (v3->mError != 0) {
        return 4;
    }
    if (((s32(*)()) DWC_Http_FinishHeader)(v3->mHttp) != 0) {
        return 4;
    }
    DWC_Http_StartThread(gAuthGlobals.mAuth->mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
    return 0;
}

BOOL DWCi_AUTH_RemakeWiFiID(DWCWiFiInfo *a0);
s32 DWCi_Auth_Start(s32 getWiFiInfoFromFlash);
void ReleaseHttp(struct Http *a0);

void DWCi_Auth_Thread(void *authAddress) {
    s32 n = 0;
    s32 x;
    s32 r;
    OSTick t;

    while (1) {
        DWCi_Auth_Thread_inline(gAuthGlobals.mAuth->mHttp);
        if (gAuthGlobals.mAuth->mHttp->mResult != 8) {
            gAuthGlobals.mAuth->mReturncode = 0x4e84;
            r = gAuthGlobals.mAuth->mHttp->mResult;
            if (r == 7) {
                DWCi_Auth_SetError(20);
                return;
            }
            if (n > 2) {
                if (r == 2) {
                    DWCi_Auth_SetError(9);
                    return;
                }
                if (r == 3) {
                    DWCi_Auth_SetError(11);
                    return;
                }
                DWCi_Auth_SetError(13);
                return;
            }
            x = 1;
            n++;
        } else {
            r = ParseAuthHttpResult();
            switch (r) {
                case 21:
                    DWCi_Auth_SetError(21);
                    return;
                case 16:
                    if (n > 2) {
                        DWCi_Auth_SetError(16);
                        return;
                    }
                    x = 0;
                    n++;
                    break;
                case 17:
                    DWCi_Auth_SetError(r);
                    return;
                default:
                    if (n >= 2) {
                        DWCi_Auth_SetError(r);
                        return;
                    }
                    x = 1;
                    n++;
                    break;
            }
        }
        t = OS_GetTick();
        while ((OS_GetTick() - t) * 64 / 0x82ea < 5000) {
            OS_LockMutex(&gAuthGlobals.mAuth->mMutex);
            if (gAuthGlobals.mAuth->mAbort == 1) {
                gAuthGlobals.mAuth->mReturncode = 0x4e84;
                OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
                DWCi_Auth_SetError(20);
                return;
            }
            OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
            OS_Sleep(5000);
        }
        ReleaseHttp(gAuthGlobals.mAuth->mHttp);
        OS_LockMutex(&gAuthGlobals.mAuth->mMutex);
        gAuthGlobals.mAuth->mError = DWCi_Auth_Start(x);
        if (gAuthGlobals.mAuth->mError != 0) {
            gAuthGlobals.mAuth->mReturncode = 0x4e84;
            OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
            return;
        }
        OS_UnlockMutex(&gAuthGlobals.mAuth->mMutex);
    }
}

s32 ParseAuthHttpResult(void) {
    void *(*f)(char *, s32) = gAuthGlobals.mAuth->mCreateParams.mAlloc;
    void (*g)(char *, void *, s32) = gAuthGlobals.mAuth->mCreateParams.mFree;
    void *p;

    if (DWC_Http_ParseResult(gAuthGlobals.mAuth->mHttp, 0) != 1) {
        gAuthGlobals.mAuth->mReturncode = 0x4e84;
        return 14;
    }
    if (DWCi_Auth_FillResult() != 0) {
        return 14;
    }
    if (gAuthGlobals.mAuth->mReturncode < 0x4e84) {
        if (gAuthGlobals.mAuth->mReturncode == 0x4e22) {
            p = f("ALLOC bmwork", 0x71f);
            if (p == NULL) {
                gAuthGlobals.mAuth->mReturncode = 0x4e84;
                return 2;
            }
            if (DWCi_AUTH_UpDateWiFiID(&gAuthGlobals.mWiFiInfo, (u8 *) (((u32) p + 31) & ~31)) != 1) {
                g("FREE bmwork", p, 0);
                gAuthGlobals.mAuth->mReturncode = 0x4e84;
                return 15;
            }
            g("FREE bmwork", p, 0);
        }
        return 21;
    } else {
        switch (gAuthGlobals.mAuth->mReturncode) {
            case 0x4e88:
                DWCi_AUTH_RemakeWiFiID(&gAuthGlobals.mWiFiInfo);
                gAuthGlobals.mAuth->mReturncode = 0x4e88;
                return 16;
            case 0x4e8c:
                p = f("ALLOC bmwork", 0x700);
                if (p == NULL) {
                    gAuthGlobals.mAuth->mReturncode = 0x4e8c;
                    return 17;
                }
                WriteNewWiFiInfoToNvram((void *) (((u32) p + 31) & ~31));
                g("FREE bmwork", p, 0);
                gAuthGlobals.mAuth->mReturncode = 0x4e8c;
                return 17;
        }
    }
    return 18;
}

extern s32 gNetcheckRedirected;

s32 DWCi_Auth_FillResult(void) {
    char *s = NULL;
    s32 v;

    s = DWC_Http_GetResult(gAuthGlobals.mAuth->mHttp, "Date");
    if (s != NULL) {
        ParseServerDate(s);
    }
    s = NULL;
    gLibErrorCode = 0;
    v = StrtolBase10(DWC_Http_GetResult(gAuthGlobals.mAuth->mHttp, "httpresult"));
    if (gLibErrorCode == 0x22) {
        gAuthGlobals.mAuth->mReturncode = 0x4e85;
        return 12;
    }
    if (v != 200) {
        gAuthGlobals.mAuth->mReturncode = v + 23000;
        return 18;
    }
    if (DWC_Http_GetBase64DecodedResult(gAuthGlobals.mAuth->mHttp, "returncd", gAuthGlobals.mAuth->mRetcode, 4) <= 0) {
        gAuthGlobals.mAuth->mReturncode = 0x4e85;
        return 14;
    }
    v = strtol(gAuthGlobals.mAuth->mRetcode, &s, 10);
    if (s != gAuthGlobals.mAuth->mRetcode + strlen(gAuthGlobals.mAuth->mRetcode)) {
        gAuthGlobals.mAuth->mReturncode = 0x4e85;
        return 12;
    }
    gAuthGlobals.mAuth->mReturncode = v + 20000;
    if (v < 100) {
        gAuthGlobals.mAuth->mToken[0] = 0;
        gAuthGlobals.mAuth->mLocator[0] = 0;
        gAuthGlobals.mAuth->mChallenge[0] = 0;
        gAuthGlobals.mAuth->mDatetime[0] = 0;
        gAuthGlobals.mAuth->mCookie[0] = 0;
        DWC_Http_GetBase64DecodedResult(gAuthGlobals.mAuth->mHttp, "token", gAuthGlobals.mAuth->mToken, 0x12d);
        DWC_Http_GetBase64DecodedResult(gAuthGlobals.mAuth->mHttp, "locator", gAuthGlobals.mAuth->mLocator, 0x33);
        DWC_Http_GetBase64DecodedResult(gAuthGlobals.mAuth->mHttp, "challenge", gAuthGlobals.mAuth->mChallenge, 9);
        DWC_Http_GetBase64DecodedResult(gAuthGlobals.mAuth->mHttp, "datetime", gAuthGlobals.mAuth->mDatetime, 0xf);
        DWC_Http_GetRawResult(gAuthGlobals.mAuth->mHttp, "Set-Cookie", gAuthGlobals.mAuth->mCookie, 0x41);
        gAuthGlobals.mAuth->mCookie[0x2b] = 0;
        if (v != 40) {
            gAuthGlobals.mAuthState = 1;
        } else {
            gAuthGlobals.mAuthState = 2;
        }
    }
    return 0;
}

s32 DWCi_Auth_Prepare_FirstPost(struct Http *a0, char *a1, u16 *a2) {
    struct AuthPostData b0;

    if (gAuthGlobals.mWiFiInfo.mAttestedUserId == 0) {
        if (DWC_Http_Add_PostBase64Item(a0, "action", "acctcreate", strlen("acctcreate")) != 0) {
            return 8;
        }
    } else {
        if (DWC_Http_Add_PostBase64Item(a0, "action", "login", strlen("login")) != 0) {
            return 8;
        }
        if (DWC_Http_Add_PostBase64Item(a0, "gsbrcd", a1, strlen(a1)) != 0) {
            return 8;
        }
    }
    if (FillAuthPostData(&b0, &gAuthGlobals.mWiFiInfo) == 0) {
        return 5;
    }
    if (AddAuthPostItems(a0, &b0, gNetcheckRedirected) == 0) {
        return 8;
    }
    if (gAuthGlobals.mIsWfc == 1) {
        if (DWC_Http_Add_PostBase64Item(a0, "iswfc", "Y", strlen("Y")) != 0) {
            return 8;
        }
    }
    if (wcslen(a2) != 0) {
        if (DWC_Http_Add_PostBase64Item(a0, "ingamesn", a2, wcslen(a2) * 2) != 0) {
            return 8;
        }
    }
    return 0;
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
