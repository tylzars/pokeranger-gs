#include "ov004/code_02291ae4.h"
#include "ov004/code_0227e120.h"
#include "code_02085c18.h"
#include "code_020792f0.h"
#include "code_020854c0.h"
#include "code_02085854.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02298698.h"
#include "types.h"
#include "code_02084568.h"
#include "code_02079d64.h"
#include "code_02078944.h"
#include "code_020790cc.h"
#include "code_02085048.h"
#include "code_02085794.h"
#include "code_020858dc.h"
#include "cache_flush_and_invalidate.h"
#include "registers.h"
#include "ov004/messages.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "code_020744a4.h"
#include "code_020788a0.h"
#include "code_02085554.h"
#include "code_0208e2f0.h"

const struct Unk02291ae4B gUsbScanParamTemplate = {
    {0, 0x3fff0400, 0xffff0000, 0xffffffff, 0x200002, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0}};

struct UsbScan *gUsbScan;

BOOL InitUsbScan(void (*a0)(u32)) {
    OSOwnerInfo b0;

    gUsbScan = (struct UsbScan *) AllocZeroedExpHeapBlock(0x1ba0, 0x20);
    gUsbScan->mResultCallback = a0;
    gUsbScan->mStartTick = OS_GetTick();
    if (WM_Initialize(*(struct UsbScan *volatile *) &gUsbScan, (s32(*)(...)) UsbScanCallback, 3) == 2) {
        do {
            WM_ReadStatus(&gUsbScan->mWmStatus);
        } while (gUsbScan->mWmStatus != 2);
        *(struct Unk02291ae4B *) ((u8 *) gUsbScan + 0x1374) = gUsbScanParamTemplate;
        gUsbScan->mScanParam.mScanBuf = gUsbScan->mScanBuf;
        gUsbScan->mScanParam.mMaxChannelTime = WM_GetDispersionScanPeriod();
        OS_GetOwnerInfo(&b0);
        MI_CpuCopy8(gUsbSsidPrefix, gUsbScan->mScanParam.mSsid, 8);
        gUsbScan->mScanParam.mSsid[9] = 1;
        MI_CpuCopy8(b0.nickName, &gUsbScan->mScanParam.mSsid[12], b0.nickNameLength << 1);
        if (StartUsbScan()) {
            gUsbScan->mReportTask = AddTask(0, AdvanceUsbScanReport, NULL, 0x78);
            return 1;
        }
    }
    FreeExpHeapBlockAndClearPointer(&gUsbScan);
    return 0;
}

s32 StartUsbScan(void) {
    return WM_StartScanEx((WirelessMessageCallback) UsbScanCallback, &gUsbScan->mScanParam) == 2;
}

BOOL ReleaseUsbScan(void) {
    TaskEntry *v1;
    struct UsbScan *v2;

    gUsbScan->mReleaseProgress = 1;
    WM_ReadStatus(&gUsbScan->mWmStatus);
    if (gUsbScan->mWmStatus != 2) {
        if (WM_Reset((WMCallback) UsbScanCallback) != 2) {
            return 0;
        }
        do {
            WM_ReadStatus(&gUsbScan->mWmStatus);
        } while (gUsbScan->mWmStatus != 2);
    }
    if (WM_End((WMCallback) UsbScanCallback) != 2) {
        return 0;
    }
    v1 = gUsbScan->mReportTask;
    if (v1 != 0) {
        RemoveTaskEntryWrapper(0, v1);
    }
    v2 = gUsbScan;
    while (v2->mReleaseProgress != 2) {
    }
    FreeExpHeapBlockAndClearPointer(&gUsbScan);
    return 1;
}

void SetUsbScanCallback(void (*a0)(u32)) {
    gUsbScan->mResultCallback = a0;
}

void UsbScanCallback(struct Unkov004_02291d98Z *a0) {
    struct UsbScan *v1;

    if (a0->mErrcode != 0) {
        return;
    }
    v1 = gUsbScan;
    if (v1->mReleaseProgress != 0) {
        if (a0->mUnk_00 == 2) {
            v1->mReleaseProgress = 2;
        }
        return;
    }
    if (a0->mUnk_00 != 0x26) {
        return;
    }
    switch (a0->mState) {
        case 5:
            if (v1->mScanTimeUp != 0) {
                CheckUsbScanEntries(a0);
            } else {
                StoreUsbScanEntries(a0);
            }
            StartUsbScan();
            return;
        case 4:
            StartUsbScan();
            return;
        default:
            OS_Terminate();
            return;
    }
}

const u8 gUsbScanEmptyBssid[6] = {0};

void StoreUsbScanEntries(struct Unkov004_02291d98Z *a0) {
    UsbScan *v1;
    WMBssDesc *v2;
    s32 i;
    s32 j;

    for (i = 0; i < a0->mBssDescCount; i++) {
        v2 = a0->mBssDesc[i];
        DC_InvalidateRange(v2, 0xc0);
        if (memcmp(v2->mSsid, gUsbSsidPrefix, 8) == 0) {
            v1 = gUsbScan;
            for (j = 0; j < 16; j++) {
                if (memcmp(v2->mBssid, v1->mEntries[j].mBssid, 6) == 0) {
                    if (v1->mEntries[j].mFlag == 0 && (v2->mSsid[9] & 1)) {
                        if (v1->mResultCallback) {
                            v1->mResultCallback(1);
                        }
                        return;
                    }
                    goto next;
                }
            }
            for (j = 0; j < 16; j++) {
                if (memcmp(v1->mEntries[j].mBssid, gUsbScanEmptyBssid, 6) == 0) {
                    MI_CpuCopy8(v2->mBssid, v1->mEntries[j].mBssid, 6);
                    gUsbScan->mEntries[j].mFlag = (v2->mSsid[9] & 1) ? 1 : 0;
                    break;
                }
            }
        }
    next:;
    }
}

void CheckUsbScanEntries(struct Unkov004_02291d98Z *a0) {
    UsbScan *v1;
    WMBssDesc *v2;
    s32 i;
    s32 v3;
    s32 j;
    UsbScan *v4;

    v1 = gUsbScan;
    if (v1->mPendingResult != 0) {
        if (v1->mResultCallback) {
            v1->mResultCallback(v1->mPendingResult);
        }
        return;
    }
    DC_InvalidateRange(v1->mScanBuf, 0x400);
    v3 = a0->mBssDescCount;
    i = 0;
    if (v3 > 0) {
        v4 = v1 = gUsbScan;
        do {
            v2 = a0->mBssDesc[i];
            if (memcmp(v2->mSsid, gUsbSsidPrefix, 8) == 0 && (v2->mSsid[9] & 1)) {
                for (j = 0; j < 16; j++) {
                    if (memcmp(v2->mBssid, v4->mEntries[j].mBssid, 6) == 0) {
                        if (v4->mEntries[j].mFlag != 0) {
                            break;
                        }
                        if (!v4->mResultCallback) {
                            v4->mPendingResult = 1;
                            return;
                        }
                        v4->mResultCallback(1);
                        return;
                    }
                }
            }
            i++;
        } while (i < v3);
    }
}

void AdvanceUsbScanReport(TaskEntry *a0, void *a1) {
    UsbScan *v1;
    OSTick v2;
    s32 i;
    s32 v3;
    s32 v4;

    v2 = OS_GetTick();
    v1 = gUsbScan;
    if (v2 < v1->mStartTick + 0x17f898) {
        return;
    }
    v4 = 0;
    v3 = 0;
    for (i = 0; i < 16; i++) {
        if (memcmp(v1->mEntries[i].mBssid, gUsbScanEmptyBssid, 6) != 0) {
            if (v1->mEntries[i].mFlag != 0) {
                v3 = 1;
            } else {
                v4 = 1;
            }
        }
    }
    if (v3 && v4) {
        if (v1->mResultCallback) {
            v1->mResultCallback(2);
        }
    } else if (v3) {
        if (v1->mResultCallback) {
            v1->mResultCallback(1);
        }
    } else if (!v4) {
        if (v1->mResultCallback) {
            v1->mResultCallback(0);
        }
    }
    gUsbScan->mReportTask = 0;
    gUsbScan->mScanTimeUp = 1;
    RequestTaskRemoval(0, a0);
}

const char gUsbSsidPrefix[] = "NWCUSBAP";
