#include "code_022736a4.h"
#include "code_020776b4.h"
#include "code_020778f0.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_02081170.h"
#include "code_02090ba8.h"
#include "string.h"
#include "code_02077ebc.h"
#include "code_0208086c.h"
#include "code_02270ad4.h"
#include "code_02076f40.h"
#include "code_022705fc.h"
#include "types.h"
#include "ov004/code_02272790.h"
#include "code_02271c74.h"
#include "code_02275a28.h"
#include "code_02273d24.h"

extern struct SvcLocWork *gSvcLocWork;

s32 ParseSvcLocResponse(void);
s32 strcmp(const char *a0, const char *a1);
extern struct DWCHttpParam gAuthHttpParam;
static s64 gServerOffset = 0;
static s64 gLocalSecond = 0;
static BOOL gHasServerTime = FALSE;
char *gHttpMonthNames[12] = {
    "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec",
};

void DWCi_Netcheck_SetError(s32 error) {
    OS_LockMutex(&gNetcheckGlobals.mNetcheck->mMutex);
    gNetcheckGlobals.mNetcheck->mError = error;
    OS_UnlockMutex(&gNetcheckGlobals.mNetcheck->mMutex);
}

s32 ParseServerDate(char *dateText) {
    RTCDate date;
    RTCTime time;
    char dateCopy[0x20];
    s64 localSecond;
    s64 serverSecond;
    char **t;
    s32 i;

    if (strlen(dateText) != strlen("Fri, 03 Mar 2006 01:28:13 GMT") || dateText[7] != ' ' || dateText[11] != ' ' || dateText[16] != ' ' ||
        dateText[19] != ':' || dateText[22] != ':' || dateText[25] != ' ') {
        goto fail;
    }
    if (GetDateAndTime(&date, &time) != 0) {
        goto fail;
    }
    localSecond = RTC_ConvertDateTimeToSecond(&date, &time);
    if (localSecond == -1) {
        goto fail;
    }
    strcpy(dateCopy, dateText);
    dateCopy[7] = 0;
    dateCopy[11] = 0;
    dateCopy[16] = 0;
    dateCopy[19] = 0;
    dateCopy[22] = 0;
    dateCopy[25] = 0;
    gLibErrorCode = 0;
    date.year = StrtolBase10(dateCopy + 12);
    if (gLibErrorCode == 0x22) {
        goto fail;
    }
    date.year -= 2000;
    date.month = 13;
    t = gHttpMonthNames;
    for (i = 0; i < 12; i++) {
        if (strcmp(t[i], dateCopy + 8) == 0) {
            date.month = i + 1;
            break;
        }
    }
    if (date.month > 12) {
        goto fail;
    }
    gLibErrorCode = 0;
    date.day = StrtolBase10(dateCopy + 5);
    if (gLibErrorCode == 0x22) {
        goto fail;
    }
    gLibErrorCode = 0;
    time.mHour = StrtolBase10(dateCopy + 17);
    if (gLibErrorCode == 0x22) {
        goto fail;
    }
    gLibErrorCode = 0;
    time.mMinute = StrtolBase10(dateCopy + 20);
    if (gLibErrorCode == 0x22) {
        goto fail;
    }
    gLibErrorCode = 0;
    time.mSecond = StrtolBase10(dateCopy + 23);
    if (gLibErrorCode == 0x22) {
        goto fail;
    }
    serverSecond = RTC_ConvertDateTimeToSecond(&date, &time);
    if (serverSecond == -1) {
        goto fail;
    }
    gServerOffset = localSecond - serverSecond;
    gLocalSecond = localSecond;
    gHasServerTime = 1;
    return 1;
fail:
    return 0;
}

s32 CreateSvcLoc(void *(*alloc)(char *, s32), void (*freeFunc)(char *, void *, s32)) {
    if (gSvcLocWork != NULL) {
        DWCi_SetError(9, 0xffffa1dc);
        return 0;
    }
    gSvcLocWork = alloc("ALLOC intwork", 0x1c20);
    if (gSvcLocWork == NULL) {
        DWCi_SetError(9, 0xffffa1dc);
        return 0;
    }
    MI_CpuFill8(gSvcLocWork, 0, 0x1c20);
    gSvcLocWork->mAlloc = alloc;
    gSvcLocWork->mFree = freeFunc;
    return 1;
}

void ReleaseSvcLoc(void) {
    if (gSvcLocWork == NULL) {
        return;
    }
    ReleaseHttp(&gSvcLocWork->mHttp);
    gSvcLocWork->mFree("FREE intwork", gSvcLocWork, 0);
    gSvcLocWork = NULL;
}

s32 StartSvcLocRequest(const char *service, void *result) {
    struct DWCHttpParam httpParam;
    struct AuthPostData postData;
    struct SvcLocWork *work;

    gSvcLocWork->mResult = result;
    MI_CpuFill8(result, 0, 0x174);
    if (gSvcLocWork->mHttp.mThread.mId != 0 && OS_IsThreadTerminated(&gSvcLocWork->mHttp.mThread) == 0) {
        OS_Terminate();
    }
    work = gSvcLocWork;
    httpParam.mUrl = gAuthHttpParam.mUrl;
    httpParam.mAction = 0;
    httpParam.mReceiveBufferSize = 0x1000;
    httpParam.mAlloc = work->mAlloc;
    httpParam.mFree = work->mFree;
    if (strcmp(gAuthHttpParam.mUrl, "https://nas.nintendowifi.net/ac") != 0) {
        httpParam.mIgnoreCa = 1;
    } else {
        httpParam.mIgnoreCa = 0;
    }
    httpParam.mTimeoutMillis = 20000;
    if (DWC_Http_Create(&work->mHttp, &httpParam) != 0) {
        DWCi_SetError(9, 0xffffa1dc);
        return 0;
    }
    if (GetWiFiInfoAndFillAuthPostData(&postData) == 0 || AddAuthPostItems(&gSvcLocWork->mHttp, &postData, 0) == 0) {
        ReleaseHttp(&gSvcLocWork->mHttp);
        DWCi_SetError(9, 0xffffa1dc);
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(&gSvcLocWork->mHttp, "action", "SVCLOC", 6) != 0 ||
        DWC_Http_Add_PostBase64Item(&gSvcLocWork->mHttp, "svc", service, 4) != 0) {
        ReleaseHttp(&gSvcLocWork->mHttp);
        DWCi_SetError(9, 0xffffa1dc);
        return 0;
    }
    if (DWC_Http_FinishHeader(&gSvcLocWork->mHttp) != 0) {
        ReleaseHttp(&gSvcLocWork->mHttp);
        DWCi_SetError(9, 0xffffa1dc);
        return 0;
    }
    DWC_Http_StartThread(&gSvcLocWork->mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
    if (gSvcLocWork->mHttp.mThread.mId != 0) {
        return 1;
    }
    ReleaseHttp(&gSvcLocWork->mHttp);
    DWCi_SetError(9, 0xffffa1dc);
    return 0;
}
