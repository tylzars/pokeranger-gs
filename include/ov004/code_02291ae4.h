#pragma once

#include "ov004/code_0227e120.h"
#include "code_022ab20c.h"
#include "types.h"
#include "code_02085554.h"

struct UsbScan;
struct Unkov004_02291d98Z;

typedef struct UsbScanEntry {
    /* 0 */ u8 mBssid[6];
    /* 6 */ u8 mFlag;
} UsbScanEntry;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct UsbScan {
    /* 0000 */ u8 pad_00[0xf00];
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
} UsbScan;

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_02291d98Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mErrcode;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mState;
    /* a */ u16 pad_0a[2];
    /* e */ u16 mBssDescCount;
    /* 10 */ WMBssDesc *mBssDesc[16];
} Unkov004_02291d98Z;

#ifdef __cplusplus
extern "C" {
#endif

extern const char gUsbSsidPrefix[];
extern const struct Unk02291ae4B gUsbScanParamTemplate;
extern struct UsbScan *gUsbScan;

BOOL InitUsbScan(void (*a0)(u32));
s32 StartUsbScan(void);
BOOL ReleaseUsbScan(void);
void SetUsbScanCallback(void (*a0)(u32));
void UsbScanCallback(struct Unkov004_02291d98Z *a0);

#ifdef __cplusplus
}
#endif

typedef struct Unk02291ae4B {
    /* 00 */ u32 mUnk_00[17];
} Unk02291ae4B;

struct Unkov004_02291d98Z;
struct ObjTextCanvas;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gUsbScanEmptyBssid[];
extern const char gUsbSsidPrefix[];
extern u8 data_ov004_022afe30[];
extern const u16 gMessageBoxWindowRect[];
extern const u8 gMessageBoxButtonImageIds[5][2];
extern const u16 gMessageBoxTextSizes[][2];
extern const u8 gMessageBoxImageIds[];
extern const u8 gMessageBoxButtonCounts[];

void StoreUsbScanEntries(struct Unkov004_02291d98Z *a0);
void CheckUsbScanEntries(struct Unkov004_02291d98Z *a0);
void AdvanceUsbScanReport(TaskEntry *a0, void *a1);
void CreateMessageBox(u32 a0, s32 a1, u8 a2, u32 a3, u32 a4);

#ifdef __cplusplus
}
#endif
