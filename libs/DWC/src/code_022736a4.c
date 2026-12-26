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

struct Unkov004_022736a4D *gSvcLocWork;

void ReleaseHttp(struct Http *a0);
void DWCi_SetError(s32 a0, s32 a1);
s32 ParseSvcLocResponse(void);
s32 GetWiFiInfoAndFillAuthPostData(struct Unkov004_022705fcB *a0);
s32 DWC_Http_Add_PostBase64Item(struct Http *a0, char *a1, const void *a2, s32 a3);
s32 DWC_Http_Create(struct Http *a0, struct DWCHttpParam *a1);
s32 strcmp(const char *a0, const char *a1);
s32 DWC_Http_FinishHeader(struct Http *a0);
void DWC_Http_StartThread(struct Http *a0, s32 a1);
extern struct DWCHttpParam gAuthHttpParam;
extern struct Unkov004_022736a4B gHasServerTime;
char data_ov004_022b0894[4] = "Jan";
char data_ov004_022b0890[4] = "Feb";
char data_ov004_022b088c[4] = "Mar";
char data_ov004_022b0888[4] = "Apr";
char data_ov004_022b0884[4] = "May";
char data_ov004_022b0880[4] = "Oct";
char data_ov004_022b087c[4] = "Nov";
char data_ov004_022b0878[4] = "Aug";
char data_ov004_022b0874[4] = "Sep";
char data_ov004_022b0870[4] = "Dec";
char data_ov004_022b086c[4] = "Jul";
char data_ov004_022b0868[4] = "Jun";
char *gHttpMonthNames[12] = {
    data_ov004_022b0894, data_ov004_022b0890, data_ov004_022b088c, data_ov004_022b0888, data_ov004_022b0884, data_ov004_022b0868, data_ov004_022b086c, data_ov004_022b0878, data_ov004_022b0874, data_ov004_022b0880, data_ov004_022b087c, data_ov004_022b0870,
};
extern struct Unkov004_022736a4G data_ov004_022ef388;

void DWCi_Netcheck_SetError(s32 error) {
    OS_LockMutex(&data_ov004_022ef388.mNetcheck->mMutex);
    data_ov004_022ef388.mNetcheck->mError = error;
    OS_UnlockMutex(&data_ov004_022ef388.mNetcheck->mMutex);
}

s32 ParseServerDate(char *a0) {
    RTCDate v3;
    RTCTime v2;
    char v1[0x20];
    s64 v4;
    s64 v5;
    char **t;
    s32 i;

    if (strlen(a0) != strlen("Fri, 03 Mar 2006 01:28:13 GMT") || a0[7] != ' ' || a0[11] != ' ' || a0[16] != ' ' ||
        a0[19] != ':' || a0[22] != ':' || a0[25] != ' ') {
        goto fail;
    }
    if ((RTCResult) GetDateAndTime((struct Unk020811d4 *) &v3, (struct Unk02080a74 *) &v2) != 0) {
        goto fail;
    }
    v4 = RTC_ConvertDateTimeToSecond(&v3, &v2);
    if (v4 == -1) {
        goto fail;
    }
    strcpy(v1, a0);
    v1[7] = 0;
    v1[11] = 0;
    v1[16] = 0;
    v1[19] = 0;
    v1[22] = 0;
    v1[25] = 0;
    gLibErrorCode = 0;
    v3.year = StrtolBase10(v1 + 12);
    if (gLibErrorCode == 0x22) {
        goto fail;
    }
    v3.year -= 2000;
    v3.month = 13;
    t = gHttpMonthNames;
    for (i = 0; i < 12; i++) {
        if (strcmp(t[i], v1 + 8) == 0) {
            v3.month = i + 1;
            break;
        }
    }
    if ((u32) v3.month > 12) {
        goto fail;
    }
    gLibErrorCode = 0;
    v3.day = StrtolBase10(v1 + 5);
    if (gLibErrorCode == 0x22) {
        goto fail;
    }
    gLibErrorCode = 0;
    v2.mHour = StrtolBase10(v1 + 17);
    if (gLibErrorCode == 0x22) {
        goto fail;
    }
    gLibErrorCode = 0;
    v2.mMinute = StrtolBase10(v1 + 20);
    if (gLibErrorCode == 0x22) {
        goto fail;
    }
    gLibErrorCode = 0;
    v2.mSecond = StrtolBase10(v1 + 23);
    if (gLibErrorCode == 0x22) {
        goto fail;
    }
    v5 = RTC_ConvertDateTimeToSecond(&v3, &v2);
    if (v5 == -1) {
        goto fail;
    }
    gHasServerTime.mUnk_0c = v4 - v5;
    gHasServerTime.mUnk_04 = v4;
    gHasServerTime.mUnk_00 = 1;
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

s32 StartSvcLocRequest(const char *a0, void *a1) {
    struct DWCHttpParam v1;
    struct Unkov004_022705fcB v2;
    struct Unkov004_022736a4D *v3;

    gSvcLocWork->mResult = a1;
    MI_CpuFill8(a1, 0, 0x174);
    if (gSvcLocWork->mHttp.mThread.mId != 0 && OS_IsThreadTerminated(&gSvcLocWork->mHttp.mThread) == 0) {
        OS_Terminate();
    }
    v3 = gSvcLocWork;
    v1.mUrl = gAuthHttpParam.mUrl;
    v1.mAction = 0;
    v1.mReceiveBufferSize = 0x1000;
    v1.mAlloc = v3->mAlloc;
    v1.mFree = v3->mFree;
    if (strcmp(gAuthHttpParam.mUrl, "https://nas.nintendowifi.net/ac") != 0) {
        v1.mIgnoreCa = 1;
    } else {
        v1.mIgnoreCa = 0;
    }
    v1.mTimeoutMillis = 20000;
    if (DWC_Http_Create(&v3->mHttp, &v1) != 0) {
        DWCi_SetError(9, 0xffffa1dc);
        return 0;
    }
    if (GetWiFiInfoAndFillAuthPostData(&v2) == 0 ||
        AddAuthPostItems((struct Unkov004_022708c4 *) &gSvcLocWork->mHttp, (struct Unkov004_022705fcB *) &v2, 0) == 0) {
        ReleaseHttp(&gSvcLocWork->mHttp);
        DWCi_SetError(9, 0xffffa1dc);
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(&gSvcLocWork->mHttp, "action", "SVCLOC", 6) != 0 ||
        DWC_Http_Add_PostBase64Item(&gSvcLocWork->mHttp, "svc", a0, 4) != 0) {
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

s32 UpdateSvcLoc(void) {
    struct Unkov004_022736a4D *work;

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

struct Unkov004_02273d24Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x41];
    /* 45 */ u8 mUnk_45[0x4];
};

s32 ParseSvcLocResponse(void) {
    struct Unkov004_022736a4D *v1;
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
    if ((*(s32 *) &gLibErrorCode) == 0x22) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    if (v4 != 0xc8) {
        DWCi_SetError(0x10, 0xffff9e58 - v4);
        return 0;
    }
    if (DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "returncd", (char *) &sp0, 4) <= 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    v5 = StrtolBase10(&sp0);
    if ((*(s32 *) &gLibErrorCode) == 0x22) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    if (v5 >= 0x64) {
        DWCi_SetError(0x10, 0xffffa240 - v5);
        return 0;
    }
    if (DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "svchost",
                                        (char *) ((u8 *) gSvcLocWork->mResult + 4), 0x40) < 0 ||
        DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "servicetoken",
                                        (char *) gSvcLocWork->mResult->mServiceToken, 0x12c) < 0 ||
        DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "statusdata", (char *) &sp0, 1) < 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    gSvcLocWork->mResult->mStatusData = sp0 == 0x59;
    return 1;
}

struct Unkov004_022f2d06_8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_8 *mUnk_08;
};

struct Unkov004_02273f6c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov004_02273f6cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
};

struct Unkov004_022740f4 {
    /* 00 */ s8 mUnk_00[4];
};

struct Unkov004_02272354 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};
