#include "code_02079d64.h"
#include "ov004/code_02276410.h"
#include "code_02068e10.h"
#include "code_02076f0c.h"
#include "code_020776b4.h"
#include "code_020779a0.h"
#include "code_020792f0.h"
#include "ov004/code_02272790.h"
#include "ov004/code_02275b70.h"
#include "ov004/code_0229bd28.h"
#include "ov004/code_0229c9f4.h"
#include "string.h"
#include "code_02273d24.h"

u8 data_ov004_022b1784[4] = {0, 0, 0, 0};

struct Unkov004_022ef47c *gDownloadWork;

s32 StartDownloadAuth(void) {
    struct DownloadAuthWork *v1;
    struct DownloadAuthWork *v2;

    if (gDownloadAuthWork != 0) {
        OS_Terminate();
    }
    v1 = (struct DownloadAuthWork *) DWC_Alloc(4, 0x1e20);
    gDownloadAuthWork = v1;
    if (v1 == 0) {
        DWCi_SetError(9, 0xffffb17c);
        return 0;
    }
    MI_CpuFill8(v1, 0, 0x1e20);
    MI_CpuCopy8(data_ov004_022b1784, &gDownloadAuthWork->mParam.mGsbrcd, 9);
    gDownloadAuthWork->mParam.mAlloc = (void *(*) (char *, s32)) DWC_Alloc;
    gDownloadAuthWork->mParam.mFree = (void (*)(char *, void *, s32)) DWC_Free;
    v2 = gDownloadAuthWork;
    DWC_Auth_Create(&v2->mParam, &v2->mHttp);
    return 1;
}

s32 UpdateDownloadAuth(void) {
    s32 v1;
    s32 v2;
    s32 b0[113];

    if (gDownloadAuthWork == 0) {
        return 0;
    }
    v1 = DWC_Auth_GetError();
    switch (v1) {
        case 0:
            return 2;
        case 0x15:
            DWC_Auth_Destroy();
            DWC_Free(4, gDownloadAuthWork, 0x1e20);
            gDownloadAuthWork = 0;
            return 3;
        case 0x14:
            DWC_Auth_Destroy();
            DWC_Free(4, gDownloadAuthWork, 0x1e20);
            gDownloadAuthWork = 0;
            return 5;
        default:
            DWC_Auth_GetResult(b0);
            DWC_Auth_Destroy();
            DWC_Free(4, gDownloadAuthWork, 0x1e20);
            v2 = b0[0];
            gDownloadAuthWork = 0;
            DWCi_SetError(2, v2);
            return 4;
    }
}

void *DownloadAlloc(s32 a0, s32 a1) {
    return DWC_AllocEx(6, a0, a1);
}

void DownloadFree(struct Unkov004_022ef47c *a0) {
    DWC_Free(6, a0, 0);
}

void ReportDownloadResult(s32 a0, s32 a1, s32 a2) {
    if (a1 == 0) {
        gDownloadWork->mUnk_00(a0, a1, a2);
        return;
    }
    switch (a1) {
        case 6:
            break;
        case 1:
            DWCi_SetError(9, 0xffff86e7);
            break;
        case 2:
            OS_Terminate();
            break;
        case 3:
            DWCi_SetError(0xf, 0xffff86d4);
            break;
        case 4:
            DWCi_SetError(0xe, 0xffff86ca);
            break;
        case 5:
            DWCi_SetError(0xe, 0xffff86e8 - a2);
            break;
        case 7:
            OS_Terminate();
            break;
        case 8:
            DWCi_SetError(9, 0xffff86df);
            break;
        default:
            OS_Terminate();
            break;
    }
    gDownloadWork->mUnk_00(a0, a1, a2);
}

void ReleaseDownloadWork(void) {
    struct Unkov004_022ef47c *v1;
    s32 (*v2)(...);

    OS_JoinThread(&gDownloadWork->mUnk_9c0);
    v1 = gDownloadWork;
    v2 = v1->mUnk_04;
    DownloadFree(v1);
    gDownloadWork = 0;
    if (v2 == 0) {
        return;
    }
    v2();
}

void DownloadThreadMain(void) {
    s32 v3;

    while (1) {
        v3 = UpdateServiceLocate();
        if (v3 == 3) {
            struct Unkov004_022ef47c *v1;
            u8 b1[0x100];
            u8 b2[0x190];

            v1 = gDownloadWork;
            if (strlen(v1->mUnk_50) + strlen("https:///download") > 0xff) {
                ReportDownloadResult(0, 8, -1);
                return;
            }
            OS_SNPrintf(b1, 0x100, (u8 *) "https://%s/download", (s32) v1->mUnk_50);
            v1 = gDownloadWork;
            if (DWC_Auth_Base64Encode((const u8 *) v1->mUnk_91, strlen((char *) v1->mUnk_91), (char *) b2, 0x190) < 0) {
                ReportDownloadResult(0, 8, -1);
                return;
            }
            if (InitDownloadClient((s32) DownloadAlloc, (s32(*)()) DownloadFree, (s32) b1, (s32) b2,
                                   (s32) gDownloadWork->mUnk_08, (s32) gDownloadWork->mUnk_28,
                                   (s32) ReportDownloadResult) == 0) {
                ReportDownloadResult(0, 8, -1);
                return;
            }
            gDownloadWork->mUnk_48 = 1;
            ReportDownloadResult(0, 0, -1);
            return;
        } else if (v3 == 4) {
            s32 b0;

            DWC_GetLastError(&b0);
            DWCi_SetError(0xe, b0);
            gDownloadWork->mUnk_00(0, 3, -1);
            return;
        } else if (v3 == 5) {
            ReportDownloadResult(0, 6, -1);
        }
        OS_Sleep(100);
    }
}

typedef struct Unkov004_022ef47c_2 {
    /* 000 */ s32 (*mUnk_00)(...);
    /* 004 */ s32 (*mUnk_04)(...);
    /* 008 */ u8 mUnk_08[0x20];
    /* 028 */ u8 mUnk_28[0x20];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c[0x4];
    /* 050 */ u8 mUnk_50[0x41];
    /* 091 */ u8 mUnk_91[0x92f];
    /* 9c0 */ u8 mUnk_9c0[0x4];
} Unkov004_022ef47c_2;

s32 StartDownload(s32 (*a0)(), s32 a1, s32 a2) {
    struct Unkov004_022ef47c_2 *v1;
    struct Unkov004_022ef47c_2 *v2;

    if (DWCi_IsError() != 0) {
        return 0;
    }
    v1 = (struct Unkov004_022ef47c_2 *) DownloadAlloc(0xa80, 0x20);
    (*(struct Unkov004_022ef47c_2 **) &gDownloadWork) = v1;
    v1->mUnk_48 = 0;
    MI_CpuFill8(gDownloadWork, 0, 0xa80);
    gDownloadWork->mUnk_00 = (int (*)(...))(a0);
    strncpy((char *) gDownloadWork->mUnk_08, (const char *) a1, 0x1f);
    strncpy((char *) gDownloadWork->mUnk_28, (const char *) a2, 0x1f);
    if (StartServiceLocate((char *) "9000", (s32) gDownloadWork->mUnk_4c) == 0) {
        DownloadFree((struct Unkov004_022ef47c *) (*(struct Unkov004_022ef47c_2 **) &gDownloadWork));
        gDownloadWork = 0;
        return 0;
    }
    v2 = (*(struct Unkov004_022ef47c_2 **) &gDownloadWork);
    OS_CreateThread((OSThread *) v2->mUnk_9c0, (void (*)(void *)) DownloadThreadMain, 0, (void *) v2->mUnk_9c0, 0x800,
                    0x10);
    OS_WakeupThreadDirect((OSThread *) (*(struct Unkov004_022ef47c_2 **) &gDownloadWork)->mUnk_9c0);
    return 1;
}

s32 EndDownload(s32 (*a0)(...)) {
    struct Unkov004_022ef47c *v1;

    v1 = gDownloadWork;
    if (!v1) {
        return 0;
    }
    v1->mUnk_04 = a0;
    if (gDownloadWork->mUnk_48 == 0) {
        ReleaseDownloadWork();
    } else {
        EndDownloadClient((s32(*)()) ReleaseDownloadWork);
    }
    return 1;
}

s32 SetDownloadAttrs(u8 *a0, u8 *a1, u8 *a2) {
    if (DWCi_IsError() != 0) {
        return 0;
    }
    return SetEncodedDownloadAttrs((s8 *) a0, (s8 *) a1, (s8 *) a2);
}

s32 RequestDownloadFileCount(struct Unkov004_022f29a8 *a0) {
    if (DWCi_IsError() != 0) {
        return 0;
    }
    return SendDownloadCountRequest(a0);
}

s32 RequestDownloadFileList(void *a0, s32 a1, s32 a2) {
    if (DWCi_IsError() != 0) {
        return 0;
    }
    MI_CpuFill8(a0, 0, a2 * 0xb0);
    return SendDownloadListRequest(a0, a1, a2);
}

s32 func_ov004_02276af4(s8 *a0, u8 *a1, s32 a2) {
    if (DWCi_IsError() != 0) {
        return 0;
    }
    return func_ov004_0229d13c(a0, a1, a2, 0);
}

s32 GetDownloadProgress(s32 a0, s32 a1) {
    if (DWCi_IsError() != 0) {
        return 0;
    }
    return GetDownloadHttpProgress(a0, a1);
}
