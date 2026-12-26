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
