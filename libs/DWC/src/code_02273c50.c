#include "code_02273c50.h"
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

struct SvcLocWork *gSvcLocWork;

s32 ParseSvcLocResponse(void);
s32 strcmp(const char *a0, const char *a1);
extern struct DWCHttpParam gAuthHttpParam;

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
            case 8:
                if (ParseSvcLocResponse() == 0) {
                    ReleaseHttp(&gSvcLocWork->mHttp);
                    return 4;
                }
                ReleaseHttp(&gSvcLocWork->mHttp);
                return 3;
            case 7:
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
    if (resultCode != 0xc8) {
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
    if (DWC_Http_GetBase64DecodedResult(&work->mHttp, (const char *) "svchost", (u8 *) gSvcLocWork->mResult + 4, 0x40) <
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
