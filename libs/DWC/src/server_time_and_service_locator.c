#include "server_time_and_service_locator.h"
#include "thread_join_sleep_and_wake.h"
#include "thread_priority.h"
#include "low_entropy_data_and_halt.h"
#include "cpu_byte_fill_copy.h"
#include "number_parse_and_decimal_digits.h"
#include "string.h"
#include "mutex_lock_and_unlock.h"
#include "date_and_time_requests.h"
#include "authentication_post_data.h"
#include "authentication_first_post.h"
#include "ov004/network_check_thread.h"
#include "error_set_and_memory_alloc.h"
#include "string_concatenate_and_compare.h"
#include "http_connection.h"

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
    char **monthNames;
    s32 i;

    if (strlen(dateText) != strlen("Fri, 03 Mar 2006 01:28:13 GMT") || dateText[7] != ' ' || dateText[11] != ' ' ||
        dateText[16] != ' ' || dateText[19] != ':' || dateText[22] != ':' || dateText[25] != ' ') {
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
    monthNames = gHttpMonthNames;
    for (i = 0; i < 12; i++) {
        if (strcmp(monthNames[i], dateCopy + 8) == 0) {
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
    gSvcLocWork = alloc("ALLOC intwork", sizeof(*gSvcLocWork));
    if (gSvcLocWork == NULL) {
        DWCi_SetError(9, 0xffffa1dc);
        return 0;
    }
    MI_CpuFill8(gSvcLocWork, 0, sizeof(*gSvcLocWork));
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
    MI_CpuFill8(result, 0, sizeof(struct SvcLocResult));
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
    if (DWC_Http_Create(&work->mHttp, &httpParam) != DWC_HTTP_RESULT_READY) {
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
