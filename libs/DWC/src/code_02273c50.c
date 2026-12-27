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
    struct SvcLocWork *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 sp0;

    v1 = gSvcLocWork;
    if (DWC_Http_ParseResult(&v1->mHttp, 0) == 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    v2 = (s32) DWC_Http_GetResult(&v1->mHttp, (const char *) "Date");
    if (v2 != 0) {
        ParseServerDate(v2);
    }
    v3 = (s32) DWC_Http_GetResult(&v1->mHttp, (const char *) "httpresult");
    if (v3 == 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    v4 = StrtolBase10(v3);
    if ((gLibErrorCode) == 0x22) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    if (v4 != 0xc8) {
        DWCi_SetError(0x10, 0xffff9e58 - v4);
        return 0;
    }
    if (DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "returncd", &sp0, 4) <= 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    v5 = StrtolBase10(&sp0);
    if ((gLibErrorCode) == 0x22) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    if (v5 >= 0x64) {
        DWCi_SetError(0x10, 0xffffa240 - v5);
        return 0;
    }
    if (DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "svchost",
                                        (u8 *) gSvcLocWork->mResult + 4, 0x40) < 0 ||
        DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "servicetoken",
                                        gSvcLocWork->mResult->mServiceToken, 0x12c) < 0 ||
        DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "statusdata", &sp0, 1) < 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    gSvcLocWork->mResult->mStatusData = sp0 == 0x59;
    return 1;
}
