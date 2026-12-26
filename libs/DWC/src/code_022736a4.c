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

struct Unkov004_022736a4D *data_ov004_022ef418;

void func_ov004_02271884(struct Http *a0);
void func_ov004_02275a28(s32 a0, s32 a1);
s32 func_ov004_02273d24(void);
s32 func_ov004_02270aac(struct Unkov004_022705fcB *a0);
s32 func_ov004_02271ad4(struct Http *a0, char *a1, const void *a2, s32 a3);
s32 func_ov004_022710d0(struct Http *a0, struct DWCHttpParam *a1);
s32 func_020909b8(const char *a0, const char *a1);
s32 func_ov004_022711ec(struct Http *a0);
void func_ov004_02271284(struct Http *a0, s32 a1);
extern struct DWCHttpParam data_ov004_022b01f8;
extern struct Unkov004_022736a4B data_ov004_022ef404;
char *data_ov004_022b0898[12] = {
    "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec",
};
extern struct Unkov004_022736a4G data_ov004_022ef388;

void func_ov004_022736a4(s32 a0) {
    OS_LockMutex(&data_ov004_022ef388.mNetcheck->mMutex);
    data_ov004_022ef388.mNetcheck->mError = a0;
    OS_UnlockMutex(&data_ov004_022ef388.mNetcheck->mMutex);
}

s32 func_ov004_022736e8(char *a0) {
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
    if ((RTCResult) func_02080a3c((struct Unk020811d4 *) &v3, (struct Unk02080a74 *) &v2) != 0) {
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
    t = data_ov004_022b0898;
    for (i = 0; i < 12; i++) {
        if (func_020909b8(t[i], v1 + 8) == 0) {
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
    data_ov004_022ef404.mUnk_0c = v4 - v5;
    data_ov004_022ef404.mUnk_04 = v4;
    data_ov004_022ef404.mUnk_00 = 1;
    return 1;
fail:
    return 0;
}

s32 func_ov004_02273904(void *(*a0)(char *, s32), void (*a1)(char *, void *, s32)) {
    if (data_ov004_022ef418 != NULL) {
        func_ov004_02275a28(9, 0xffffa1dc);
        return 0;
    }
    data_ov004_022ef418 = a0("ALLOC intwork", 0x1c20);
    if (data_ov004_022ef418 == NULL) {
        func_ov004_02275a28(9, 0xffffa1dc);
        return 0;
    }
    MI_CpuFill8(data_ov004_022ef418, 0, 0x1c20);
    data_ov004_022ef418->mAlloc = a0;
    data_ov004_022ef418->mFree = a1;
    return 1;
}

void func_ov004_0227399c(void) {
    if (data_ov004_022ef418 == NULL) {
        return;
    }
    func_ov004_02271884(&data_ov004_022ef418->mHttp);
    data_ov004_022ef418->mFree("FREE intwork", data_ov004_022ef418, 0);
    data_ov004_022ef418 = NULL;
}

s32 func_ov004_022739e8(const char *a0, void *a1) {
    struct DWCHttpParam v1;
    struct Unkov004_022705fcB v2;
    struct Unkov004_022736a4D *v3;

    data_ov004_022ef418->mResult = a1;
    MI_CpuFill8(a1, 0, 0x174);
    if (data_ov004_022ef418->mHttp.mThread.mId != 0 &&
        OS_IsThreadTerminated(&data_ov004_022ef418->mHttp.mThread) == 0) {
        func_020793c0();
    }
    v3 = data_ov004_022ef418;
    v1.mUrl = data_ov004_022b01f8.mUrl;
    v1.mAction = 0;
    v1.mReceiveBufferSize = 0x1000;
    v1.mAlloc = v3->mAlloc;
    v1.mFree = v3->mFree;
    if (func_020909b8(data_ov004_022b01f8.mUrl, "https://nas.nintendowifi.net/ac") != 0) {
        v1.mIgnoreCa = 1;
    } else {
        v1.mIgnoreCa = 0;
    }
    v1.mTimeoutMillis = 20000;
    if (func_ov004_022710d0(&v3->mHttp, &v1) != 0) {
        func_ov004_02275a28(9, 0xffffa1dc);
        return 0;
    }
    if (func_ov004_02270aac(&v2) == 0 || func_ov004_02270d84((struct Unkov004_022708c4 *) &data_ov004_022ef418->mHttp,
                                                             (struct Unkov004_022705fcB *) &v2, 0) == 0) {
        func_ov004_02271884(&data_ov004_022ef418->mHttp);
        func_ov004_02275a28(9, 0xffffa1dc);
        return 0;
    }
    if (func_ov004_02271ad4(&data_ov004_022ef418->mHttp, "action", "SVCLOC", 6) != 0 ||
        func_ov004_02271ad4(&data_ov004_022ef418->mHttp, "svc", a0, 4) != 0) {
        func_ov004_02271884(&data_ov004_022ef418->mHttp);
        func_ov004_02275a28(9, 0xffffa1dc);
        return 0;
    }
    if (func_ov004_022711ec(&data_ov004_022ef418->mHttp) != 0) {
        func_ov004_02271884(&data_ov004_022ef418->mHttp);
        func_ov004_02275a28(9, 0xffffa1dc);
        return 0;
    }
    func_ov004_02271284(&data_ov004_022ef418->mHttp, OS_GetThreadPriority(OSi_ThreadInfo.mCurrentThread) - 1);
    if (data_ov004_022ef418->mHttp.mThread.mId != 0) {
        return 1;
    }
    func_ov004_02271884(&data_ov004_022ef418->mHttp);
    func_ov004_02275a28(9, 0xffffa1dc);
    return 0;
}

s32 func_ov004_02273c50(void) {
    struct Unkov004_022736a4D *v1;

    v1 = data_ov004_022ef418;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->mHttp.mThread.mId == 0) {
        return 1;
    }
    if (OS_IsThreadTerminated(&v1->mHttp.mThread) == 1) {
        v1 = data_ov004_022ef418;
        switch (v1->mHttp.mResult) {
            case 8:
                if (func_ov004_02273d24() == 0) {
                    func_ov004_02271884(&data_ov004_022ef418->mHttp);
                    return 4;
                }
                func_ov004_02271884(&data_ov004_022ef418->mHttp);
                return 3;
            case 7:
                func_ov004_02271884(&v1->mHttp);
                return 5;
            default:
                func_ov004_02271884(&v1->mHttp);
                func_ov004_02275a28(0x11, 0xffffa1db);
                return 4;
        }
    }
    return 2;
}
