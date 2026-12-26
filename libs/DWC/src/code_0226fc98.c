#include "code_0226fc98.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"

struct Unkov004_022ef364 data_ov004_022ef364;

void func_ov004_02271884(struct Http *a0);
void func_ov004_02271340(struct Http *a0);
void func_ov004_02270170(void *a0);
s32 func_ov004_02270060(s32 a0);

s32 func_ov004_0226fc98(struct AuthCreateParams *a0, struct Http *a1) {
    void *(*v1)(char *, s32);
    struct DWCAuth *v2;
    s32 v6;

    v1 = a0->mAlloc;
    if (data_ov004_022ef364.mAuth != 0) {
        return 2;
    }
    v2 = v1("ALLOC DWCauth", 0x13f4);
    data_ov004_022ef364.mAuth = v2;
    if (v2 == 0) {
        return 2;
    }
    MI_CpuFill8(v2, 0, 0x13f4);
    data_ov004_022ef364.mAuth->mHttp = a1;
    data_ov004_022ef364.mUnk_00 = 0;
    MI_CpuFill8(&data_ov004_022ef364.mAuth->mReturncode, 0, 0x1c4);
    data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
    v2 = data_ov004_022ef364.mAuth;
    v2->mCreateParams = *a0;
    v2->mCreateParams.mUnk_32 = 0;
    data_ov004_022ef364.mAuth->mCreateParams.mUnk_35[0xa] = 0;
    data_ov004_022ef364.mAuth->mError = func_ov004_02270060(1);
    v6 = data_ov004_022ef364.mAuth->mError;
    if (v6 != 0) {
        return v6;
    }
    data_ov004_022ef364.mIsWfc = 0;
    func_ov004_0226fdbc();
    return 0;
}

void func_ov004_0226fdbc(void) {
    OS_InitMutex(&data_ov004_022ef364.mAuth->mMutex);
    data_ov004_022ef364.mAuth->mAbort = 0;
    if (data_ov004_022ef364.mAuth->mThread.mId == 0 ||
        OS_IsThreadTerminated(&data_ov004_022ef364.mAuth->mThread) != 0) {
        OS_CreateThread(&data_ov004_022ef364.mAuth->mThread, func_ov004_02270170, &data_ov004_022ef364.mAuth,
                        data_ov004_022ef364.mAuth->mStack + 0x1000, 0x1000, 0x10);
        OS_WakeupThreadDirect(&data_ov004_022ef364.mAuth->mThread);
    }
}

void func_ov004_0226fe70(void) {
    if (data_ov004_022ef364.mAuth != NULL) {
        OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
        data_ov004_022ef364.mAuth->mAbort = 1;
        OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
        if (data_ov004_022ef364.mAuth->mHttp != NULL) {
            func_ov004_02271340(data_ov004_022ef364.mAuth->mHttp);
        }
        if (data_ov004_022ef364.mAuth->mThread.mId != 0) {
            OS_JoinThread(&data_ov004_022ef364.mAuth->mThread);
        }
    }
}

void func_ov004_0226fefc(void) {
    if (data_ov004_022ef364.mAuth != NULL) {
        void (*v1)(char *, void *, s32) = data_ov004_022ef364.mAuth->mCreateParams.mFree;

        if (data_ov004_022ef364.mAuth->mHttp != NULL) {
            func_ov004_02271884(data_ov004_022ef364.mAuth->mHttp);
        }
        v1("FREE DWCauth", data_ov004_022ef364.mAuth, 0);
        data_ov004_022ef364.mAuth = NULL;
    }
}

void func_ov004_0226ff54(void) {
    if (data_ov004_022ef364.mAuth->mThread.mId != 0) {
        OS_JoinThread(&data_ov004_022ef364.mAuth->mThread);
    }
}

s32 func_ov004_0226ff84(void) {
    s32 v1;

    if (data_ov004_022ef364.mAuth == NULL) {
        return 0x16;
    }
    OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
    v1 = data_ov004_022ef364.mAuth->mError;
    OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
    return v1;
}

void func_ov004_0226ffd0(s32 *a0) {
    s32 v1;

    if (data_ov004_022ef364.mAuth == NULL) {
        MI_CpuFill8(a0, 0, 0x1c4);
    }
    MI_CpuCopy8(&data_ov004_022ef364.mAuth->mReturncode, a0, 0x1c4);
    v1 = *a0;
    if (v1 < 20000 || v1 >= 30000) {
        *a0 = 0x5206;
    }
    if (*a0 >= 0x4e84) {
        *a0 = -*a0;
    }
}
