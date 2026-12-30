#pragma once

#include "Utility/edit_keyboard.h"
#include "System/types.h"
#include "nitro_wifi_wireless.h"

#ifdef __cplusplus
extern "C" {
#endif

// Values of gUsbExitKind: not leaving yet, on to the next screen, back to the access points, or back to the multi
// screen.
#define USB_EXIT_KIND_NONE 0
#define USB_EXIT_KIND_DONE 1
#define USB_EXIT_KIND_AP 2
#define USB_EXIT_KIND_INSTALL 3
extern u8 gUsbExitKind;

BOOL UsbPAD_DetectFold(void);
void SetupUsb(void);
void LoadUsbFilesAndSetBgCnt(void);
void StartUsbFadeIn(void);

void UpdateUsbFadeIn(void);

void UpdateUsbButtonsIn(void);
void UpdateUsb(void);
void UpdateUsbInput(void);
void UpdateUsbNop(void);

void UpdateUsbResult(void);

void StartUsbClose(void);

void UpdateUsbFadeOut(void);
void UpdateUsbRelease(void);

void UsbEventCallback(u32 eventCode);
void UpdateUsbMessageResult(void);
void UpdateUsbMessageClose(void);

// A BG2 screen map buffer with its task and an upload request flag.
typedef struct Bg2ScrBuffer {
    /* 000 */ TaskEntry *mTask;
    /* 004 */ u8 mScr[0x600];
    /* 604 */ u8 mUploadRequested;
} Bg2ScrBuffer;

void UpdateUsbChoiceMessageResult(void);
void UpdateUsbChoiceMessageClose(void);

extern char gUsbDoneXb4MultiNscName[];
extern u8 gUsbDoneFrames;

void SetupUsbDone(void);
void LoadUsbDoneFileAndSetBgCnt(void);
void StartUsbDoneFadeIn(void);
void UpdateUsbDoneFadeIn(void);
void UpdateUsbDone(void);
void UpdateUsbDoneNop(void);
void StartUsbDoneFadeOut(void);

void UpdateUsbDoneRelease(void);

extern u8 gUsbInstallChosen;

void UpdateUsbDoneFrames(void);

void SetupUsbInstall(void);
void LoadUsbInstallFilesAndSetBgCnt(void);
void StartUsbInstallFadeIn(void);

void UpdateUsbInstallFadeIn(void);

void UpdateUsbInstallButtonsIn(void);
void UpdateUsbInstall(void);
void UpdateUsbInstallInput(void);
void UpdateUsbInstallNop(void);
void UpdateUsbInstallResult(void);
void StartUsbInstallClose(void);
void UpdateUsbInstallFadeOut(void);

void UpdateUsbInstallRelease(void);

// Codes UsbScan.mResultCallback gets: no entries, only entries with the flag set, or both kinds. FLAGGED is also
// reported at once when a stored entry shows the flag.
#define USB_SCAN_RESULT_NONE 0
#define USB_SCAN_RESULT_GRANTED 1
#define USB_SCAN_RESULT_MIXED 2

BOOL InitUsbScan(void (*callback)(u32));
BOOL ReleaseUsbScan(void);
void SetUsbScanCallback(void (*callback)(u32));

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

#ifdef __cplusplus
}
#endif
