#pragma once

#include "System/types.h"
#include "ov004/edit_keyboard_create.h"
#include "wireless_connection_manager.h"

// Codes UsbScan.mResultCallback gets: no entries, only entries with the flag set, or both kinds. FLAGGED is also
// reported at once when a stored entry shows the flag.
#define USB_SCAN_RESULT_NONE 0
#define USB_SCAN_RESULT_GRANTED 1
#define USB_SCAN_RESULT_MIXED 2

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

BOOL InitUsbScan(void (*callback)(u32));
BOOL ReleaseUsbScan(void);
#ifdef __cplusplus
extern "C" {
#endif
void SetUsbScanCallback(void (*callback)(u32));
#ifdef __cplusplus
}
#endif

// Values of UsbScan.mReleaseProgress: running, release started by ReleaseUsbScan, close request answered.
#define USB_SCAN_RELEASE_RUNNING 0
#define USB_SCAN_RELEASE_STARTED 1
#define USB_SCAN_RELEASE_DONE 2
struct UsbScan;
struct UsbScanEntry {
    /* 0 */ u8 mBssid[6];
    /* 6 */ u8 mGranted;
};
struct UsbScan {
    /* 0000 */ u8 mWmWork[0xf00];
    /* 0f00 */ u8 mScanBuf[0x400];
    /* 1300 */ struct UsbScanEntry mEntries[16];
    /* 1370 */ void (*mResultCallback)(u32);
    /* 1374 */ ScanExParam mScanParam;
    /* 13b8 */ u16 mWmStatus;
    /* 13ba */ u8 pad_13ba[0x7ce];
    /* 1b88 */ u64 mStartTick;
    /* 1b90 */ TaskEntry *mReportTask;
    /* 1b94 */ volatile u8 mReleaseProgress;
    /* 1b95 */ u8 mPendingResult;
    /* 1b96 */ u8 mScanTimeUp;
    /* 1b97 */ u8 pad_1b97[0x1];
} __attribute__((aligned(32)));
extern const u8 gUsbScanEmptyBssid[];
extern const char gUsbSsidPrefix[];
extern const struct ScanExParamWords gUsbScanParamTemplate;
extern struct UsbScan *gUsbScan;
BOOL StartUsbScan(void);
void UsbScanCallback(struct WMStartScanExCallback *message);
void StoreUsbScanEntries(struct WMStartScanExCallback *scanResult);
void CheckUsbScanEntries(struct WMStartScanExCallback *scanResult);
void AdvanceUsbScanReport(TaskEntry *task, void *arg);
// A ScanExParam as words, which the template is copied as.
struct ScanExParamWords {
    /* 00 */ u32 mWords[17];
};
