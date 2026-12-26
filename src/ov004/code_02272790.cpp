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

char *data_ov004_022b06b4 = "http://conntest.nintendowifi.net/";
char data_ov004_022b0760[] = "ALLOC DWCnetcheck->body_302";
char data_ov004_022b077c[] = "ALLOC url";
char data_ov004_022b0788[] = "ALLOC data_len";
char data_ov004_022b0798[] = "ALLOC wait_len";
char data_ov004_022b07a8[] = "ALLOC DWCnetcheck->body_wayport";
char data_ov004_022b07c8[] = "httpresult";
char data_ov004_022b07d4[] = "https://nas.nintendowifi.net/ac";
char data_ov004_022b07f4[] = "action";
char data_ov004_022b07fc[] = "message";
char data_ov004_022b0804[] = "HotSpotResponse";
char data_ov004_022b0814[] = "parse";
char data_ov004_022b081c[] = "HTML";
char data_ov004_022b0824[] = "returncd";
char data_ov004_022b0830[] = "url";
char data_ov004_022b0834[] = "data";
char data_ov004_022b083c[] = "wait";
char data_ov004_022b0844[] = "FREE url";
char data_ov004_022b0850[] = "FREE data";
char data_ov004_022b085c[] = "FREE wait";

static inline void DWCi_Netcheck_Thread_inline(char *a0, s32 a1, s32 a2, void *(*a3)(char *, s32),
                                               void (*a4)(char *, void *, s32), u32 a5) {
    data_ov004_022ef388.mHttpParam.mUrl = a0;
    data_ov004_022ef388.mHttpParam.mAction = a1;
    data_ov004_022ef388.mHttpParam.mReceiveBufferSize = a2;
    data_ov004_022ef388.mHttpParam.mAlloc = a3;
    data_ov004_022ef388.mHttpParam.mFree = a4;
    data_ov004_022ef388.mHttpParam.mTimeoutMillis = a5;
}

static inline void DWCi_Netcheck_Thread_inline2(struct Http *a0) {
    if (a0->mThread.mId != 0) {
        OS_JoinThread(&a0->mThread);
    }
}

static inline s32 DWCi_Netcheck_Thread_inline3(char *a0, char *a1) {
    return DWC_Http_Add_PostBase64Item(data_ov004_022ef388.mHttp, a0, a1, strlen(a1));
}

void DWCi_Netcheck_Thread(void *a0) {
    s32 v8;
    char *v2;
    void *(*v4)(char *, s32) = data_ov004_022ef388.mNetcheck->mParam.mAlloc;
    void (*v5)(char *, void *, s32) = data_ov004_022ef388.mNetcheck->mParam.mFree;
    u32 v6 = 0;
    u32 v7 = 40000;
    char *v1;
    char *v3;
    s32 v11;
    s32 n;
    char *s;
    char *s2;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 b3[0x71];
    struct Unkov004_022705fcB b2;
    DWCWiFiInfo b1;
    char b0[4];

    v3 = v2 = v1 = NULL;
    for (;;) {
        DWCi_Netcheck_Thread_inline(data_ov004_022b06b4, 1, 0x1000, v4, v5, v7 / 2);
        data_ov004_022ef388.mNetcheck->mReturnCode = -2;
        if (DWC_Http_Create(data_ov004_022ef388.mHttp, &data_ov004_022ef3a0) != 0) {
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
        v8 = StrtolBase10(DWC_Http_GetResult(data_ov004_022ef388.mHttp, data_ov004_022b07c8));
        if (gLibErrorCode == 0x22) {
            DWCi_Netcheck_SetError(2);
            break;
        }
        switch (v8) {
            case 200:
                data_ov004_022ef388.mIpAddress = data_ov004_022ef388.mHttp->mIpAddress;
                break;
            case 302:
                data_ov004_022ef388.mRedirected = 1;
                if (data_ov004_022ef388.mNetcheck->mBodyWayport != NULL) {
                    data_ov004_022ef388.mNetcheck->mReturnCode = -6;
                    ReleaseHttp(data_ov004_022ef388.mHttp);
                    DWCi_Netcheck_Thread_inline(gAuthHttpParam.mUrl, 0, 0x200, v4, v5, 20000);
                    if (strcmp(data_ov004_022ef388.mHttpParam.mUrl, data_ov004_022b07d4) != 0) {
                        data_ov004_022ef388.mHttpParam.mIgnoreCa = 1;
                    }
                    if (DWC_Http_Create(data_ov004_022ef388.mHttp, &data_ov004_022ef3a0) != 0) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(1);
                        goto end;
                    }
                    if (GetWiFiInfoAndFillAuthPostData(&b2) == 0 ||
                        AddAuthPostItems((struct Unkov004_022708c4 *) data_ov004_022ef388.mHttp,
                                         (struct Unkov004_022705fcB *) &b2, 1) == 0) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(8);
                        goto end;
                    }
                    if (DWC_Http_Add_PostBase64Item(data_ov004_022ef388.mHttp, data_ov004_022b07f4, data_ov004_022b07fc,
                                                    7) != 0 ||
                        DWCi_Netcheck_Thread_inline3(data_ov004_022b0804,
                                                     data_ov004_022ef388.mNetcheck->mBodyWayport) != 0) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(8);
                        goto end;
                    }
                    v5(data_ov004_022b072c, data_ov004_022ef388.mNetcheck->mBodyWayport, 0);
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
                    s = data_ov004_022ef388.mHttp->mReceiveBuffer.mStart;
                    if (s == NULL) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(2);
                        goto end;
                    }
                    data_ov004_022ef388.mNetcheck->mBody302 = (char *) v4(data_ov004_022b0760, strlen(s) + 1);
                    if (data_ov004_022ef388.mNetcheck->mBody302 == NULL) {
                        ReleaseHttp(data_ov004_022ef388.mHttp);
                        DWCi_Netcheck_SetError(4);
                        goto end;
                    }
                    strncpy(data_ov004_022ef388.mNetcheck->mBody302, s, strlen(s) + 1);
                }
                break;
            default:
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(10);
                goto end;
        }
        ReleaseHttp(data_ov004_022ef388.mHttp);
        DWCi_BM_GetWiFiInfo(&b1);
        if (b1.mAttestedUserId == v6) {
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
                    DWC_Auth_GetResult(b3);
                    if (data_ov004_022ef388.mUnk_0c == 1 && (b3[0] == -23302 || DWC_Auth_GetError() == 11)) {
                        data_ov004_022ef388.mNetcheck->mReturnCode = 0;
                        DWC_Auth_Destroy();
                        DWCi_Netcheck_SetError(11);
                        break;
                    }
                    data_ov004_022ef388.mNetcheck->mReturnCode = b3[0];
                }
                DWC_Auth_Destroy();
                DWCi_Netcheck_SetError(6);
                break;
            }
            DWC_Auth_Destroy();
        }
        if (v8 == 200) {
            data_ov004_022ef388.mNetcheck->mReturnCode = 0;
            DWCi_Netcheck_SetError(11);
            break;
        }
        data_ov004_022ef388.mNetcheck->mReturnCode = -4;
        DWCi_Netcheck_Thread_inline(gAuthHttpParam.mUrl, 0, 0x1000, v4, v5, 40000);
        if (strcmp(data_ov004_022ef388.mHttpParam.mUrl, data_ov004_022b07d4) != 0) {
            data_ov004_022ef388.mHttpParam.mIgnoreCa = 1;
        }
        if (DWC_Http_Create(data_ov004_022ef388.mHttp, &data_ov004_022ef3a0) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        if (GetWiFiInfoAndFillAuthPostData(&b2) == 0 ||
            AddAuthPostItems((struct Unkov004_022708c4 *) data_ov004_022ef388.mHttp, (struct Unkov004_022705fcB *) &b2,
                             1) == 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(8);
            break;
        }
        if (DWC_Http_Add_PostBase64Item(data_ov004_022ef388.mHttp, data_ov004_022b07f4, data_ov004_022b0814, 5) != 0 ||
            DWCi_Netcheck_Thread_inline3(data_ov004_022b081c, data_ov004_022ef388.mNetcheck->mBody302) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(8);
            break;
        }
        v5(data_ov004_022b0710, data_ov004_022ef388.mNetcheck->mBody302, 0);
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
        v8 = StrtolBase10(DWC_Http_GetResult(data_ov004_022ef388.mHttp, data_ov004_022b07c8));
        if (gLibErrorCode == 0x22) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        if (v8 != 200) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            if (data_ov004_022ef388.mUnk_0c == 1 && v8 == 302) {
                data_ov004_022ef388.mNetcheck->mReturnCode = 0;
                DWCi_Netcheck_SetError(11);
                break;
            }
            DWCi_Netcheck_SetError(2);
            break;
        }
        if (DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, data_ov004_022b0824, b0, 4) <= 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        n = StrtolBase10(b0);
        if (gLibErrorCode == 0x22) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        if (data_ov004_022ef388.mUnk_0c == 1 && n == 114) {
            data_ov004_022ef388.mNetcheck->mReturnCode = 0;
            DWCi_Netcheck_SetError(11);
            break;
        }
        if (n >= 100) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(6);
            break;
        }
        v9 = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, data_ov004_022b0830, 0, 0);
        if (v9 <= 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        v10 = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, data_ov004_022b0834, 0, 0);
        if (v10 <= 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        v11 = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, data_ov004_022b083c, 0, 0);
        v1 = (char *) v4(data_ov004_022b077c, v9 + 1);
        if (v1 == NULL) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(4);
            break;
        }
        v2 = (char *) v4(data_ov004_022b0788, v10 + 1);
        if (v2 == NULL) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(4);
            break;
        }
        if (v11 > 0) {
            v3 = (char *) v4(data_ov004_022b0798, v11 + 1);
            if (v3 == NULL) {
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(4);
                break;
            }
        }
        n = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, data_ov004_022b0830, v1, v9 + 1);
        if (n < 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        v1[n] = 0;
        n = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, data_ov004_022b0834, v2, v10 + 1);
        if (n < 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(9);
            break;
        }
        v2[n] = 0;
        v12 = 0;
        if (v11 > 0) {
            n = DWC_Http_GetBase64DecodedResult(data_ov004_022ef388.mHttp, data_ov004_022b083c, v3, v11 + 1);
            if (n < 0) {
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(9);
                break;
            }
            v3[n] = 0;
            n = StrtolBase10(v3);
            if (gLibErrorCode == 0x22) {
                ReleaseHttp(data_ov004_022ef388.mHttp);
                DWCi_Netcheck_SetError(9);
                break;
            }
            v12 = n * 1000;
            if (v12 > 180000) {
                v12 = 180000;
            }
        }
        ReleaseHttp(data_ov004_022ef388.mHttp);
        data_ov004_022ef388.mNetcheck->mReturnCode = -5;
        DWCi_Netcheck_Thread_inline(v1, 0, 0x1000, v4, v5, 120000);
        if (DWC_Http_Create(data_ov004_022ef388.mHttp, &data_ov004_022ef3a0) != 0) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(1);
            break;
        }
        if (DWC_Http_Add_Body(data_ov004_022ef388.mHttp, v2) != 0) {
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
        s2 = data_ov004_022ef388.mHttp->mReceiveBuffer.mStart;
        if (s2 == NULL) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(2);
            break;
        }
        data_ov004_022ef388.mNetcheck->mBodyWayport = (char *) v4(data_ov004_022b07a8, strlen(s2) + 1);
        if (data_ov004_022ef388.mNetcheck->mBodyWayport == NULL) {
            ReleaseHttp(data_ov004_022ef388.mHttp);
            DWCi_Netcheck_SetError(4);
            break;
        }
        strncpy(data_ov004_022ef388.mNetcheck->mBodyWayport, s2, strlen(s2) + 1);
        ReleaseHttp(data_ov004_022ef388.mHttp);
        OS_Sleep(v12);
    }
end:
    if (v1 != NULL) {
        v5(data_ov004_022b0844, v1, 0);
    }
    if (v2 != NULL) {
        v5(data_ov004_022b0850, v2, 0);
    }
    if (v3 != NULL) {
        v5(data_ov004_022b085c, v3, 0);
    }
}

struct DWCHttpParam data_ov004_022ef3a0;
