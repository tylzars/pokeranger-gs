#include "service_locator_response.h"
#include "thread_join_sleep_and_wake.h"
#include "number_parse_and_decimal_digits.h"
#include "authentication_first_post.h"
#include "error_set_and_memory_alloc.h"
#include "http_connection.h"

struct SvcLocWork *gSvcLocWork;

s32 UpdateSvcLoc(void) {
    struct SvcLocWork *work;

    work = gSvcLocWork;
    if (work == NULL) {
        return 0;
    }
    if (work->mHttp.mThread.mId == 0) {
        return 1;
    }
    if (OS_IsThreadTerminated(&work->mHttp.mThread) == 1) {
        work = gSvcLocWork;
        switch (work->mHttp.mResult) {
            case DWC_HTTP_RESULT_SUCCEEDED:
                if (ParseSvcLocResponse() == 0) {
                    ReleaseHttp(&gSvcLocWork->mHttp);
                    return 4;
                }
                ReleaseHttp(&gSvcLocWork->mHttp);
                return 3;
            case DWC_HTTP_RESULT_ABORTED:
                ReleaseHttp(&work->mHttp);
                return 5;
            default:
                ReleaseHttp(&work->mHttp);
                DWCi_SetError(0x11, 0xffffa1db);
                return 4;
        }
    }
    return 2;
}

s32 ParseSvcLocResponse(void) {
    struct SvcLocWork *work;
    s32 dateText;
    s32 resultText;
    s32 resultCode;
    s32 returnCode;
    s8 valueText;

    work = gSvcLocWork;
    if (DWC_Http_ParseResult(&work->mHttp, 0) == 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    dateText = (s32) DWC_Http_GetResult(&work->mHttp, (const char *) "Date");
    if (dateText != 0) {
        ParseServerDate(dateText);
    }
    resultText = (s32) DWC_Http_GetResult(&work->mHttp, (const char *) "httpresult");
    if (resultText == 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    resultCode = StrtolBase10(resultText);
    if ((gLibErrorCode) == 0x22) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    if (resultCode != DWC_HTTP_STATUS_OK) {
        DWCi_SetError(0x10, 0xffff9e58 - resultCode);
        return 0;
    }
    if (DWC_Http_GetBase64DecodedResult(&work->mHttp, (const char *) "returncd", &valueText, 4) <= 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    returnCode = StrtolBase10(&valueText);
    if ((gLibErrorCode) == 0x22) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    if (returnCode >= 0x64) {
        DWCi_SetError(0x10, 0xffffa240 - returnCode);
        return 0;
    }
    if (DWC_Http_GetBase64DecodedResult(&work->mHttp, (const char *) "svchost", gSvcLocWork->mResult->mSvcHost, 0x40) <
            0 ||
        DWC_Http_GetBase64DecodedResult(&work->mHttp, (const char *) "servicetoken",
                                        gSvcLocWork->mResult->mServiceToken, 0x12c) < 0 ||
        DWC_Http_GetBase64DecodedResult(&work->mHttp, (const char *) "statusdata", &valueText, 1) < 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    gSvcLocWork->mResult->mStatusData = valueText == 0x59;
    return 1;
}
