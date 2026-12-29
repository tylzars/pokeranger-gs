#include "ov004/usb_scan.h"
#include "ov004/tasks.h"
#include "ov004/exp_heap.h"
#include "cache_flush_and_invalidate.h"
#include "cpu_byte_fill_copy.h"
#include "mac_address_getter.h"
#include "indication_and_port_callbacks.h"
#include "dispersion_scan_period.h"
#include "wireless_initialize_request.h"
#include "wireless_state_connection_and_data_requests.h"
#include "wireless_scan_ex_request.h"
#include "low_entropy_data_and_halt.h"
#include "memory_copy_fill_and_search.h"

const u8 gUsbScanEmptyBssid[6] = {0};
const char gUsbSsidPrefix[] = "NWCUSBAP";
const struct ScanExParamWords gUsbScanParamTemplate = {
    {0, 0x3fff0400, 0xffff0000, 0xffffffff, 0x200002, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0}};

struct UsbScan *gUsbScan;

BOOL InitUsbScan(void (*callback)(u32)) {
    OSOwnerInfo ownerInfo;

    gUsbScan = (struct UsbScan *) AllocZeroedExpHeapBlock(sizeof(struct UsbScan), 0x20);
    gUsbScan->mResultCallback = callback;
    gUsbScan->mStartTick = OS_GetTick();
    if (WM_Initialize(*(struct UsbScan *volatile *) &gUsbScan, (WirelessMessageCallback) UsbScanCallback, 3) ==
        WIRELESS_CALL_QUEUED) {
        do {
            WM_ReadStatus(&gUsbScan->mWmStatus);
        } while (gUsbScan->mWmStatus != WIRELESS_UNIT_STATE_POWERED_ON);
        *(struct ScanExParamWords *) ((u8 *) gUsbScan + 0x1374) = gUsbScanParamTemplate;
        gUsbScan->mScanParam.mScanBuf = gUsbScan->mScanBuf;
        gUsbScan->mScanParam.mMaxChannelTime = WM_GetDispersionScanPeriod();
        OS_GetOwnerInfo(&ownerInfo);
        MI_CpuCopy8(gUsbSsidPrefix, gUsbScan->mScanParam.mSsid, 8);
        gUsbScan->mScanParam.mSsid[9] = 1;
        MI_CpuCopy8(ownerInfo.nickName, &gUsbScan->mScanParam.mSsid[12], ownerInfo.nickNameLength << 1);
        if (StartUsbScan()) {
            gUsbScan->mReportTask = AddTask(TASK_LIST_MAIN, AdvanceUsbScanReport, NULL, 0x78);
            return TRUE;
        }
    }
    FreeExpHeapBlockAndClearPointer(&gUsbScan);
    return FALSE;
}

BOOL StartUsbScan(void) {
    return WM_StartScanEx((WirelessMessageCallback) UsbScanCallback, &gUsbScan->mScanParam) == WIRELESS_CALL_QUEUED;
}

BOOL ReleaseUsbScan(void) {
    TaskEntry *reportTask;
    struct UsbScan *scan;

    gUsbScan->mReleaseProgress = USB_SCAN_RELEASE_STARTED;
    WM_ReadStatus(&gUsbScan->mWmStatus);
    if (gUsbScan->mWmStatus != WIRELESS_UNIT_STATE_POWERED_ON) {
        if (WM_Reset((WirelessMessageCallback) UsbScanCallback) != WIRELESS_CALL_QUEUED) {
            return FALSE;
        }
        do {
            WM_ReadStatus(&gUsbScan->mWmStatus);
        } while (gUsbScan->mWmStatus != WIRELESS_UNIT_STATE_POWERED_ON);
    }
    if (WM_End((WirelessMessageCallback) UsbScanCallback) != WIRELESS_CALL_QUEUED) {
        return FALSE;
    }
    reportTask = gUsbScan->mReportTask;
    if (reportTask != NULL) {
        RemoveTaskEntryWrapper(TASK_LIST_MAIN, reportTask);
    }
    scan = gUsbScan;
    while (scan->mReleaseProgress != USB_SCAN_RELEASE_DONE) {
    }
    FreeExpHeapBlockAndClearPointer(&gUsbScan);
    return TRUE;
}

void SetUsbScanCallback(void (*callback)(u32)) {
    gUsbScan->mResultCallback = callback;
}

void UsbScanCallback(WMStartScanExCallback *message) {
    struct UsbScan *scan;

    if (message->mErrcode != 0) {
        return;
    }
    scan = gUsbScan;
    if (scan->mReleaseProgress != USB_SCAN_RELEASE_RUNNING) {
        if (message->mCommand == WIRELESS_REQUEST_CLOSE_STACK) {
            scan->mReleaseProgress = USB_SCAN_RELEASE_DONE;
        }
        return;
    }
    if (message->mCommand != WIRELESS_REQUEST_BEGIN_SEARCH_CHANNELS) {
        return;
    }
    switch (message->mState) {
        case WIRELESS_STATE_HOST_SIGHTED:
            if (scan->mScanTimeUp != 0) {
                CheckUsbScanEntries(message);
            } else {
                StoreUsbScanEntries(message);
            }
            StartUsbScan();
            return;
        case WIRELESS_STATE_SEARCH_EMPTY:
            StartUsbScan();
            return;
        default:
            OS_Terminate();
            return;
    }
}

void StoreUsbScanEntries(WMStartScanExCallback *scanResult) {
    UsbScan *scan;
    WMBssDesc *bssDesc;
    s32 i;
    s32 j;

    for (i = 0; i < scanResult->mBssDescCount; i++) {
        bssDesc = scanResult->mBssDesc[i];
        DC_InvalidateRange(bssDesc, sizeof(*bssDesc));
        if (memcmp(bssDesc->mSsid, gUsbSsidPrefix, 8) == 0) {
            scan = gUsbScan;
            for (j = 0; j < 16; j++) {
                if (memcmp(bssDesc->mBssid, scan->mEntries[j].mBssid, 6) == 0) {
                    if (scan->mEntries[j].mGranted == 0 && (bssDesc->mSsid[9] & 1)) {
                        if (scan->mResultCallback) {
                            scan->mResultCallback(USB_SCAN_RESULT_GRANTED);
                        }
                        return;
                    }
                    goto next;
                }
            }
            for (j = 0; j < 16; j++) {
                if (memcmp(scan->mEntries[j].mBssid, gUsbScanEmptyBssid, 6) == 0) {
                    MI_CpuCopy8(bssDesc->mBssid, scan->mEntries[j].mBssid, sizeof(scan->mEntries[j].mBssid));
                    gUsbScan->mEntries[j].mGranted = (bssDesc->mSsid[9] & 1) ? 1 : 0;
                    break;
                }
            }
        }
    next:;
    }
}

void CheckUsbScanEntries(WMStartScanExCallback *scanResult) {
    UsbScan *scan;
    WMBssDesc *bssDesc;
    s32 i;
    s32 descCount;
    s32 j;
    UsbScan *usbScan;

    scan = gUsbScan;
    if (scan->mPendingResult != 0) {
        if (scan->mResultCallback) {
            scan->mResultCallback(scan->mPendingResult);
        }
        return;
    }
    DC_InvalidateRange(scan->mScanBuf, sizeof(scan->mScanBuf));
    descCount = scanResult->mBssDescCount;
    i = 0;
    if (descCount > 0) {
        usbScan = scan = gUsbScan;
        do {
            bssDesc = scanResult->mBssDesc[i];
            if (memcmp(bssDesc->mSsid, gUsbSsidPrefix, 8) == 0 && (bssDesc->mSsid[9] & 1)) {
                for (j = 0; j < 16; j++) {
                    if (memcmp(bssDesc->mBssid, usbScan->mEntries[j].mBssid, 6) == 0) {
                        if (usbScan->mEntries[j].mGranted != 0) {
                            break;
                        }
                        if (!usbScan->mResultCallback) {
                            usbScan->mPendingResult = USB_SCAN_RESULT_GRANTED;
                            return;
                        }
                        usbScan->mResultCallback(USB_SCAN_RESULT_GRANTED);
                        return;
                    }
                }
            }
            i++;
        } while (i < descCount);
    }
}

void AdvanceUsbScanReport(TaskEntry *task, void *arg) {
    UsbScan *scan;
    OSTick tick;
    s32 i;
    s32 flagSetFound;
    s32 flagClearFound;

    tick = OS_GetTick();
    scan = gUsbScan;
    if (tick < scan->mStartTick + 0x17f898) {
        return;
    }
    flagClearFound = FALSE;
    flagSetFound = FALSE;
    for (i = 0; i < 16; i++) {
        if (memcmp(scan->mEntries[i].mBssid, gUsbScanEmptyBssid, 6) != 0) {
            if (scan->mEntries[i].mGranted != 0) {
                flagSetFound = TRUE;
            } else {
                flagClearFound = TRUE;
            }
        }
    }
    if (flagSetFound && flagClearFound) {
        if (scan->mResultCallback) {
            scan->mResultCallback(USB_SCAN_RESULT_MIXED);
        }
    } else if (flagSetFound) {
        if (scan->mResultCallback) {
            scan->mResultCallback(USB_SCAN_RESULT_GRANTED);
        }
    } else if (!flagClearFound) {
        if (scan->mResultCallback) {
            scan->mResultCallback(USB_SCAN_RESULT_NONE);
        }
    }
    gUsbScan->mReportTask = NULL;
    gUsbScan->mScanTimeUp = TRUE;
    RequestTaskRemoval(TASK_LIST_MAIN, task);
}
