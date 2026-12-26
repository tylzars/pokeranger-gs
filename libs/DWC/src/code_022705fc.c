#include "code_022705fc.h"
#include "code_02090ba8.h"
#include "code_02274288.h"
#include "string.h"
#include "code_02077ebc.h"
#include "code_02270ad4.h"
#include "code_0226fc98.h"

s32 func_ov004_02271ad4(struct Http *a0, char *a1, const void *a2, s32 a3);
s32 data_ov004_022ef38c;
s32 func_ov004_022736e8(char *a0);
s32 func_ov004_02272354(struct Http *a0, const char *a1, char *a2, u32 a3);
char *func_ov004_022722fc(struct Http *a0, const char *a1);
s32 func_ov004_022723a8(struct Http *a0, const char *a1, char *a2, s32 a3);

s32 func_ov004_022705fc(void) {
    char *s = NULL;
    s32 v;

    s = func_ov004_022722fc(data_ov004_022ef364.mAuth->mHttp, "Date");
    if (s != NULL) {
        func_ov004_022736e8(s);
    }
    s = NULL;
    gLibErrorCode = 0;
    v = StrtolBase10(func_ov004_022722fc(data_ov004_022ef364.mAuth->mHttp, "httpresult"));
    if (gLibErrorCode == 0x22) {
        data_ov004_022ef364.mAuth->mReturncode = 0x4e85;
        return 12;
    }
    if (v != 200) {
        data_ov004_022ef364.mAuth->mReturncode = v + 23000;
        return 18;
    }
    if (func_ov004_02272354(data_ov004_022ef364.mAuth->mHttp, "returncd", data_ov004_022ef364.mAuth->mRetcode, 4) <=
        0) {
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
        func_ov004_02272354(data_ov004_022ef364.mAuth->mHttp, "token", data_ov004_022ef364.mAuth->mToken, 0x12d);
        func_ov004_02272354(data_ov004_022ef364.mAuth->mHttp, "locator", data_ov004_022ef364.mAuth->mLocator, 0x33);
        func_ov004_02272354(data_ov004_022ef364.mAuth->mHttp, "challenge", data_ov004_022ef364.mAuth->mChallenge, 9);
        func_ov004_02272354(data_ov004_022ef364.mAuth->mHttp, "datetime", data_ov004_022ef364.mAuth->mDatetime, 0xf);
        func_ov004_022723a8(data_ov004_022ef364.mAuth->mHttp, "Set-Cookie", data_ov004_022ef364.mAuth->mCookie, 0x41);
        data_ov004_022ef364.mAuth->mCookie[0x2b] = 0;
        if (v != 40) {
            data_ov004_022ef364.mUnk_00 = 1;
        } else {
            data_ov004_022ef364.mUnk_00 = 2;
        }
    }
    return 0;
}

s32 func_ov004_022708c4(struct Http *a0, char *a1, u16 *a2) {
    struct Unkov004_022705fcB b0;

    if (data_ov004_022ef364.mWiFiInfo.mAttestedUserId == 0) {
        if (func_ov004_02271ad4(a0, "action", "acctcreate", strlen("acctcreate")) != 0) {
            return 8;
        }
    } else {
        if (func_ov004_02271ad4(a0, "action", "login", strlen("login")) != 0) {
            return 8;
        }
        if (func_ov004_02271ad4(a0, "gsbrcd", a1, strlen(a1)) != 0) {
            return 8;
        }
    }
    if (func_ov004_02270ad4((struct Unkov004_02270aac *) &b0,
                            (struct Unkov004_02274288 *) &data_ov004_022ef364.mWiFiInfo) == 0) {
        return 5;
    }
    if (func_ov004_02270d84((struct Unkov004_022708c4 *) a0, (struct Unkov004_022705fcB *) &b0, data_ov004_022ef38c) ==
        0) {
        return 8;
    }
    if (data_ov004_022ef364.mIsWfc == 1) {
        if (func_ov004_02271ad4(a0, "iswfc", "Y", strlen("Y")) != 0) {
            return 8;
        }
    }
    if (wcslen(a2) != 0) {
        if (func_ov004_02271ad4(a0, "ingamesn", a2, wcslen(a2) * 2) != 0) {
            return 8;
        }
    }
    return 0;
}

void func_ov004_02270a68(s32 a0) {
    OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
    data_ov004_022ef364.mAuth->mError = a0;
    OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
}

s32 func_ov004_02270aac(struct Unkov004_022705fcB *a0) {
    DWCWiFiInfo b0;

    DWCi_BM_GetWiFiInfo(&b0);
    return func_ov004_02270ad4((struct Unkov004_02270aac *) a0, (struct Unkov004_02274288 *) &b0);
}
