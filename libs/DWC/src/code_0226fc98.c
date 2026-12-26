#include "code_0226fc98.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"

struct Unkov004_022ef364 data_ov004_022ef364;

void ReleaseHttp(struct Http *a0);
void DWC_Http_Abort(struct Http *a0);
void DWCi_Auth_Thread(void *a0);
s32 DWCi_Auth_Start(s32 a0);

s32 DWC_Auth_Create(struct AuthCreateParams *a0, struct Http *a1) {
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
    data_ov004_022ef364.mAuth->mError = DWCi_Auth_Start(1);
    v6 = data_ov004_022ef364.mAuth->mError;
    if (v6 != 0) {
        return v6;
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
        void (*v1)(char *, void *, s32) = data_ov004_022ef364.mAuth->mCreateParams.mFree;

        if (data_ov004_022ef364.mAuth->mHttp != NULL) {
            ReleaseHttp(data_ov004_022ef364.mAuth->mHttp);
        }
        v1("FREE DWCauth", data_ov004_022ef364.mAuth, 0);
        data_ov004_022ef364.mAuth = NULL;
    }
}

void DWC_Auth_Join(void) {
    if (data_ov004_022ef364.mAuth->mThread.mId != 0) {
        OS_JoinThread(&data_ov004_022ef364.mAuth->mThread);
    }
}

s32 DWC_Auth_GetError(void) {
    s32 v1;

    if (data_ov004_022ef364.mAuth == NULL) {
        return 0x16;
    }
    OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
    v1 = data_ov004_022ef364.mAuth->mError;
    OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
    return v1;
}

void DWC_Auth_GetResult(s32 *a0) {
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
