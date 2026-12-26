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

typedef s32 (*FN)();
extern const u8 data_ov004_022acc14[];
extern u8 data_ov004_022ef354[];
s32 _Z16InitRc4ByteStateP12Rc4ByteStatePhj();
s32 CryptRc4Bytes();

struct Unk02067e0c_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
};

struct Unk02085c18_3 {
    /* 00 */ struct Unkov004_0226f580_3 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[0x20];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
};

struct Unkov004_0226f580_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_0226f1b0D_2 {
    /* 00 */ u8 pad_00[0x6e];
    /* 6e */ u16 mUnk_6e;
};

struct Unkov004_0226f1b0C_2 {
    /* 00 */ struct Unkov004_0226f1b0D_2 mUnk_00[16];
};

struct Unkov004_022ef354_2 {
    /* 0000 */ u8 pad_00[0xf00];
    /* 0f00 */ struct Unkov004_0226f580_3 mUnk_f00;
    /* 0f01 */ u8 pad_f01[0x3ff];
    /* 1300 */ struct Unk02085c18_3 mUnk_1300;
    /* 1338 */ u8 pad_1338[0xc];
    /* 1344 */ s32 (*mUnk_1344)();
    /* 1348 */ struct Unkov004_0226f1b0C_2 mUnk_1348;
    /* 1a48 */ u16 mUnk_1a48[16];
    /* 1a68 */ u16 mUnk_1a68[16];
    /* 1a88 */ s32 mUnk_1a88;
    /* 1a8c */ s32 mUnk_1a8c;
    /* 1a90 */ s32 mUnk_1a90;
    /* 1a94 */ u16 mUnk_1a94;
    /* 1a96 */ u16 mUnk_1a96;
    /* 1a98 */ u8 pad_1a98[0x1fe];
    /* 1c96 */ struct Unk02067e0c_3 mUnk_1c96;
};

struct Unkov004_0226f1b0E {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u8 mUnk_06[0x3a];
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 pad_4a[0x6];
    /* 50 */ u8 mUnk_50[1];
};

struct Unkov004_0226f1b0F {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x4];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ struct Unkov004_0226f1b0E *mUnk_10[1];
};

#define WORK (*(struct Unkov004_022ef354_2 **) data_ov004_022ef354)

struct Unkov004_0226f680 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[0x72];
};

struct Unkov004_0226f7c0Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[483];
    /* 790 */ s32 mUnk_790;
};

struct Unkov004_0226f7c0Y {
    /* 00 */ struct Unkov004_0226f7c0Z *mUnk_00;
    /* 04 */ struct Unkov004_0226f7c0Z *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern struct Unkov004_0226f7c0Y data_ov004_022ef358;

struct Unkov004_0226f830Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u8 mUnk_04[0x4];
    /* 08 */ u8 mUnk_08[0x4];
};

void func_ov004_0226fc14();
s32 func_ov004_0226f580();
void func_ov004_0226fc28();
s64 _ll_udiv();
void func_ov004_0226fc3c();
s32 func_ov004_0226fbe0();
void func_ov004_0226fc50();
void func_ov004_0226fc64();

struct Unkov004_022ef358 {
    /* 00 */ struct Unkov004_0226f830 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov004_0226f830H {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x77];
};

struct Unkov004_0226f830 {
    /* 000 */ struct Unkov004_0226f830B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 mUnk_0c[0x4];
    /* 010 */ u8 mUnk_10[0x2];
    /* 012 */ u8 mUnk_12[0x20];
    /* 032 */ u8 mUnk_32[0x24];
    /* 056 */ u8 mUnk_56[0x21];
    /* 077 */ struct Unkov004_0226f830H mUnk_77[15];
    /* 77f */ u8 pad_77f[0xd];
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
};

s32 DWC_Free();

struct Unkov004_022b01f8B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void DWC_Auth_SetCustomNas(char *nasAddress) {
    gAuthHttpParam.mUrl = nasAddress;
}

char *func_ov004_0226fc88(void) {
    return gAuthHttpParam.mUrl;
}

struct Unkov004_022ef364 data_ov004_022ef364;

void ReleaseHttp(struct Http *a0);
void DWC_Http_Abort(struct Http *a0);
void DWCi_Auth_Thread(void *a0);
s32 DWCi_Auth_Start(s32 a0);

s32 DWC_Auth_Create(struct AuthCreateParams *createParams, struct Http *http) {
    void *(*alloc)(char *, s32);
    struct DWCAuth *auth;
    s32 error;

    alloc = createParams->mAlloc;
    if (data_ov004_022ef364.mAuth != 0) {
        return 2;
    }
    auth = alloc("ALLOC DWCauth", 0x13f4);
    data_ov004_022ef364.mAuth = auth;
    if (auth == 0) {
        return 2;
    }
    MI_CpuFill8(auth, 0, 0x13f4);
    data_ov004_022ef364.mAuth->mHttp = http;
    data_ov004_022ef364.mUnk_00 = 0;
    MI_CpuFill8(&data_ov004_022ef364.mAuth->mReturncode, 0, 0x1c4);
    data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
    auth = data_ov004_022ef364.mAuth;
    auth->mCreateParams = *createParams;
    auth->mCreateParams.mUnk_32 = 0;
    data_ov004_022ef364.mAuth->mCreateParams.mUnk_35[0xa] = 0;
    data_ov004_022ef364.mAuth->mError = DWCi_Auth_Start(1);
    error = data_ov004_022ef364.mAuth->mError;
    if (error != 0) {
        return error;
    }
    data_ov004_022ef364.mIsWfc = 0;
    DWCi_Auth_StartThread();
    return 0;
}

void DWCi_Auth_StartThread(void) {
    OS_InitMutex(&data_ov004_022ef364.mAuth->mMutex);
    data_ov004_022ef364.mAuth->mAbort = 0;
    if (data_ov004_022ef364.mAuth->mThread.mId == 0 ||
        OS_IsThreadTerminated(&data_ov004_022ef364.mAuth->mThread) != 0) {
        OS_CreateThread(&data_ov004_022ef364.mAuth->mThread, DWCi_Auth_Thread, &data_ov004_022ef364.mAuth,
                        data_ov004_022ef364.mAuth->mStack + 0x1000, 0x1000, 0x10);
        OS_WakeupThreadDirect(&data_ov004_022ef364.mAuth->mThread);
    }
}

void DWC_Auth_Abort(void) {
    if (data_ov004_022ef364.mAuth != NULL) {
        OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
        data_ov004_022ef364.mAuth->mAbort = 1;
        OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
        if (data_ov004_022ef364.mAuth->mHttp != NULL) {
            DWC_Http_Abort(data_ov004_022ef364.mAuth->mHttp);
        }
        if (data_ov004_022ef364.mAuth->mThread.mId != 0) {
            OS_JoinThread(&data_ov004_022ef364.mAuth->mThread);
        }
    }
}

void DWC_Auth_Destroy(void) {
    if (data_ov004_022ef364.mAuth != NULL) {
        void (*freeFunc)(char *, void *, s32) = data_ov004_022ef364.mAuth->mCreateParams.mFree;

        if (data_ov004_022ef364.mAuth->mHttp != NULL) {
            ReleaseHttp(data_ov004_022ef364.mAuth->mHttp);
        }
        freeFunc("FREE DWCauth", data_ov004_022ef364.mAuth, 0);
        data_ov004_022ef364.mAuth = NULL;
    }
}

void DWC_Auth_Join(void) {
    if (data_ov004_022ef364.mAuth->mThread.mId != 0) {
        OS_JoinThread(&data_ov004_022ef364.mAuth->mThread);
    }
}

s32 DWC_Auth_GetError(void) {
    s32 error;

    if (data_ov004_022ef364.mAuth == NULL) {
        return 0x16;
    }
    OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
    error = data_ov004_022ef364.mAuth->mError;
    OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
    return error;
}

void DWC_Auth_GetResult(s32 *result) {
    s32 returnCode;

    if (data_ov004_022ef364.mAuth == NULL) {
        MI_CpuFill8(result, 0, 0x1c4);
    }
    MI_CpuCopy8(&data_ov004_022ef364.mAuth->mReturncode, result, 0x1c4);
    returnCode = *result;
    if (returnCode < 20000 || returnCode >= 30000) {
        *result = 0x5206;
    }
    if (*result >= 0x4e84) {
        *result = -*result;
    }
}

struct Unkov004_022b01f8B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov004_022b01f8_2 {
    /* 00 */ struct Unkov004_022b01f8B_3 mUnk_00;
};

struct Unk020cfca8_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_6 *mUnk_10;
    /* 14 */ struct Unk020cfca8_6 *mUnk_14;
};

struct Unkov004_022705fcB_2 {
    /* 0000 */ u8 pad_00[0x1000];
    /* 1000 */ u8 mUnk_1000[0x4];
    /* 1004 */ s32 mUnk_1004;
    /* 1008 */ s32 mUnk_1008;
    /* 100c */ u8 mUnk_100c[0x4];
    /* 1010 */ u8 mUnk_1010;
    /* 1011 */ u8 pad_1011[0xe];
    /* 101f */ u8 mUnk_101f;
    /* 1020 */ u8 pad_1020[0x32];
    /* 1052 */ u8 mUnk_1052;
    /* 1053 */ u8 pad_1053[0x12c];
    /* 117f */ u8 mUnk_117f;
    /* 1180 */ u8 pad_1180[0x8];
    /* 1188 */ u8 mUnk_1188;
    /* 1189 */ u8 pad_1189[0x2a];
    /* 11b3 */ u8 mUnk_11b3;
    /* 11b4 */ u8 pad_11b4[0x18];
    /* 11cc */ u8 mUnk_11cc[0x34];
    /* 1200 */ u8 mUnk_1200[0xc];
    /* 120c */ s32 (*mUnk_120c)();
    /* 1210 */ s32 (*mUnk_1210)();
    /* 1214 */ u8 pad_1214[0x100];
    /* 1314 */ struct Unkov004_022708c4 *mUnk_1314;
    /* 1318 */ u8 mUnk_1318[0x6c];
    /* 1384 */ s32 mUnk_1384;
    /* 1388 */ u8 pad_1388[0x50];
    /* 13d8 */ struct Unk020cfca8_6 mUnk_13d8;
    /* 13f0 */ s32 mUnk_13f0;
};

struct DWCHttpParam gAuthHttpParam = {"https://nas.test.nintendowifi.net/ac", 0, 0x1000, 0, 0, 0, 0x4e20};

s32 DWCi_Auth_Start(s32 a0) {
    struct Unkov004_022705fcB_2 *v1;
    struct Unkov004_022705fcB_2 *v2;
    struct Unkov004_022705fcB_2 *v3;

    if (strcmp(gAuthHttpParam.mUrl, (u8 *) "https://nas.nintendowifi.net/ac") != 0) {
        gAuthHttpParam.mIgnoreCa = 1;
    }
    v1 = (struct Unkov004_022705fcB_2 *) data_ov004_022ef364.mAuth;
    gAuthHttpParam.mAlloc = (void *(*) (char *, s32)) v1->mUnk_120c;
    gAuthHttpParam.mFree = (void (*)(char *, void *, s32)) v1->mUnk_1210;
    if (((s32(*)()) DWC_Http_Create)(v1->mUnk_1314, &gAuthHttpParam) != 0) {
        return 4;
    }
    if (a0 == 1) {
        ((s32(*)()) DWCi_BM_GetWiFiInfo)(&data_ov004_022ef364.mWiFiInfo);
    }
    v2 = (struct Unkov004_022705fcB_2 *) data_ov004_022ef364.mAuth;
    ((struct Unkov004_022705fcB_2 *) data_ov004_022ef364.mAuth)->mUnk_1004 =
        ((s32(*)()) DWCi_Auth_Prepare_FirstPost)(v2->mUnk_1314, v2->mUnk_1200, v2->mUnk_11cc);
    v3 = (struct Unkov004_022705fcB_2 *) data_ov004_022ef364.mAuth;
    if (v3->mUnk_1004 != 0) {
        return 4;
    }
    if (((s32(*)()) DWC_Http_FinishHeader)(v3->mUnk_1314) != 0) {
        return 4;
    }
    DWC_Http_StartThread(data_ov004_022ef364.mAuth->mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
    return 0;
}

s32 DWCi_Auth_FillResult(void);
BOOL DWCi_AUTH_RemakeWiFiID(DWCWiFiInfo *a0);
s32 DWC_Http_ParseResult(struct Http *a0, s32 a1);
void DWCi_Auth_SetError(s32 a0);
s32 DWCi_Auth_Start(s32 a0);
void ReleaseHttp(struct Http *a0);

void DWCi_Auth_Thread(void *a0) {
    s32 n = 0;
    s32 x;
    s32 r;
    OSTick t;

    while (1) {
        DWCi_Auth_Thread_inline(data_ov004_022ef364.mAuth->mHttp);
        if (data_ov004_022ef364.mAuth->mHttp->mResult != 8) {
            data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
            r = data_ov004_022ef364.mAuth->mHttp->mResult;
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
            OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
            if (data_ov004_022ef364.mAuth->mAbort == 1) {
                data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
                OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
                DWCi_Auth_SetError(20);
                return;
            }
            OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
            OS_Sleep(5000);
        }
        ReleaseHttp(data_ov004_022ef364.mAuth->mHttp);
        OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
        data_ov004_022ef364.mAuth->mError = DWCi_Auth_Start(x);
        if (data_ov004_022ef364.mAuth->mError != 0) {
            data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
            OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
            return;
        }
        OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
    }
}

s32 ParseAuthHttpResult(void) {
    void *(*f)(char *, s32) = data_ov004_022ef364.mAuth->mCreateParams.mAlloc;
    void (*g)(char *, void *, s32) = data_ov004_022ef364.mAuth->mCreateParams.mFree;
    void *p;

    if (DWC_Http_ParseResult(data_ov004_022ef364.mAuth->mHttp, 0) != 1) {
        data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
        return 14;
    }
    if (DWCi_Auth_FillResult() != 0) {
        return 14;
    }
    if (data_ov004_022ef364.mAuth->mReturncode < 0x4e84) {
        if (data_ov004_022ef364.mAuth->mReturncode == 0x4e22) {
            p = f("ALLOC bmwork", 0x71f);
            if (p == NULL) {
                data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
                return 2;
            }
            if (DWCi_AUTH_UpDateWiFiID(&data_ov004_022ef364.mWiFiInfo, (u8 *) (((u32) p + 31) & ~31)) != 1) {
                g("FREE bmwork", p, 0);
                data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
                return 15;
            }
            g("FREE bmwork", p, 0);
        }
        return 21;
    } else {
        switch (data_ov004_022ef364.mAuth->mReturncode) {
            case 0x4e88:
                DWCi_AUTH_RemakeWiFiID(&data_ov004_022ef364.mWiFiInfo);
                data_ov004_022ef364.mAuth->mReturncode = 0x4e88;
                return 16;
            case 0x4e8c:
                p = f("ALLOC bmwork", 0x700);
                if (p == NULL) {
                    data_ov004_022ef364.mAuth->mReturncode = 0x4e8c;
                    return 17;
                }
                WriteNewWiFiInfoToNvram((void *) (((u32) p + 31) & ~31));
                g("FREE bmwork", p, 0);
                data_ov004_022ef364.mAuth->mReturncode = 0x4e8c;
                return 17;
        }
    }
    return 18;
}

s32 DWC_Http_Add_PostBase64Item(struct Http *a0, char *a1, const void *a2, s32 a3);
extern s32 data_ov004_022ef38c;
s32 ParseServerDate(char *a0);
s32 DWC_Http_GetBase64DecodedResult(struct Http *a0, const char *a1, char *a2, u32 a3);
char *DWC_Http_GetResult(struct Http *a0, const char *a1);
s32 DWC_Http_GetRawResult(struct Http *a0, const char *a1, char *a2, s32 a3);

s32 DWCi_Auth_FillResult(void) {
    char *s = NULL;
    s32 v;

    s = DWC_Http_GetResult(data_ov004_022ef364.mAuth->mHttp, "Date");
    if (s != NULL) {
        ParseServerDate(s);
    }
    s = NULL;
    gLibErrorCode = 0;
    v = StrtolBase10(DWC_Http_GetResult(data_ov004_022ef364.mAuth->mHttp, "httpresult"));
    if (gLibErrorCode == 0x22) {
        data_ov004_022ef364.mAuth->mReturncode = 0x4e85;
        return 12;
    }
    if (v != 200) {
        data_ov004_022ef364.mAuth->mReturncode = v + 23000;
        return 18;
    }
    if (DWC_Http_GetBase64DecodedResult(data_ov004_022ef364.mAuth->mHttp, "returncd",
                                        data_ov004_022ef364.mAuth->mRetcode, 4) <= 0) {
        data_ov004_022ef364.mAuth->mReturncode = 0x4e85;
        return 14;
    }
    v = strtol(data_ov004_022ef364.mAuth->mRetcode, &s, 10);
    if (s != data_ov004_022ef364.mAuth->mRetcode + strlen(data_ov004_022ef364.mAuth->mRetcode)) {
        data_ov004_022ef364.mAuth->mReturncode = 0x4e85;
        return 12;
    }
    data_ov004_022ef364.mAuth->mReturncode = v + 20000;
    if (v < 100) {
        data_ov004_022ef364.mAuth->mToken[0] = 0;
        data_ov004_022ef364.mAuth->mLocator[0] = 0;
        data_ov004_022ef364.mAuth->mChallenge[0] = 0;
        data_ov004_022ef364.mAuth->mDatetime[0] = 0;
        data_ov004_022ef364.mAuth->mCookie[0] = 0;
        DWC_Http_GetBase64DecodedResult(data_ov004_022ef364.mAuth->mHttp, "token", data_ov004_022ef364.mAuth->mToken,
                                        0x12d);
        DWC_Http_GetBase64DecodedResult(data_ov004_022ef364.mAuth->mHttp, "locator",
                                        data_ov004_022ef364.mAuth->mLocator, 0x33);
        DWC_Http_GetBase64DecodedResult(data_ov004_022ef364.mAuth->mHttp, "challenge",
                                        data_ov004_022ef364.mAuth->mChallenge, 9);
        DWC_Http_GetBase64DecodedResult(data_ov004_022ef364.mAuth->mHttp, "datetime",
                                        data_ov004_022ef364.mAuth->mDatetime, 0xf);
        DWC_Http_GetRawResult(data_ov004_022ef364.mAuth->mHttp, "Set-Cookie", data_ov004_022ef364.mAuth->mCookie, 0x41);
        data_ov004_022ef364.mAuth->mCookie[0x2b] = 0;
        if (v != 40) {
            data_ov004_022ef364.mUnk_00 = 1;
        } else {
            data_ov004_022ef364.mUnk_00 = 2;
        }
    }
    return 0;
}

s32 DWCi_Auth_Prepare_FirstPost(struct Http *a0, char *a1, u16 *a2) {
    struct Unkov004_022705fcB b0;

    if (data_ov004_022ef364.mWiFiInfo.mAttestedUserId == 0) {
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
    if (FillAuthPostData((struct Unkov004_02270aac *) &b0,
                         (struct Unkov004_02274288 *) &data_ov004_022ef364.mWiFiInfo) == 0) {
        return 5;
    }
    if (AddAuthPostItems((struct Unkov004_022708c4 *) a0, (struct Unkov004_022705fcB *) &b0, data_ov004_022ef38c) ==
        0) {
        return 8;
    }
    if (data_ov004_022ef364.mIsWfc == 1) {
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

void DWCi_Auth_SetError(s32 a0) {
    OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
    data_ov004_022ef364.mAuth->mError = a0;
    OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
}

s32 GetWiFiInfoAndFillAuthPostData(struct Unkov004_022705fcB *a0) {
    DWCWiFiInfo b0;

    DWCi_BM_GetWiFiInfo(&b0);
    return FillAuthPostData((struct Unkov004_02270aac *) a0, (struct Unkov004_02274288 *) &b0);
}
