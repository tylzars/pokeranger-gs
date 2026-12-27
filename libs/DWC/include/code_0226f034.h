#pragma once

#include "types.h"
#include "code_022ab20c.h"
#include "ov004/code_0226c000.h"
#include "code_02085854.h"
#include "code_02085554.h"
#include "code_022a9fb4.h"
#include "internet_connection.h"
#include "main/code_02067d74.h"

#ifdef __cplusplus
extern "C" {
#endif
extern struct UsbApSearchGlobals gUsbApSearchGlobals;
extern u8 gUsbApScanWork[];
extern const u8 gUsbApKeyBytes[];

s32 DecodeBase64(const u8 *encoded, u8 *decoded, s32 encodedLength, u32 capacity);

#ifdef __cplusplus
}
#endif

struct AccessPointKeys {
    /* 00 */ char *mSsidDecodeSecondXorKey;
    /* 04 */ char *mUsbWepFirstXorKey;
    /* 08 */ char *mSsidDecodeFirstXorKey;
    /* 0c */ char *mUsbWepSecondXorKey;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct AccessPointKeys gAccessPointKeys;
s32 IsPrintablePostalCode(u8 *postalCode);
void UsbApEndCallback(void);
void UsbApErrorEndCallback(void);
void UsbApInitCallback(void);
void UsbApScanResultCallback(void);
void UsbApScanStopCallback(void);

#ifdef __cplusplus
}
#endif

struct WMBssDesc;

// The settings of an access point, as the search returns them.
struct UsbApRecord {
    /* 00 */ u8 mSsid[0x20];
    /* 20 */ u8 mPostalCode[0x24];
    /* 44 */ u8 mWepKey[0x21];
    /* 65 */ u8 mWepMode;
    /* 66 */ u8 mFlags;
    /* 67 */ u8 pad_67[0x7];
    /* 6e */ u16 mCrc;
};

struct UsbApScanWork {
    /* 0000 */ u8 pad_00[0xf00];
    /* 0f00 */ u8 mScanBuf[0x400];
    /* 1300 */ ScanExParam mScanExParam;
    /* 1344 */ s32 (*mScanCallback)();
    /* 1348 */ struct UsbApRecord mRecords[16];
    /* 1a48 */ u16 mLinkLevels[16];
    /* 1a68 */ u16 mTgids[16];
    /* 1a88 */ s32 mRecordCount;
    /* 1a8c */ s32 mNextRecord;
    /* 1a90 */ s32 mState;
    /* 1a94 */ u16 mCrcContext;
    /* 1a96 */ u16 mCrcTable;
    /* 1a98 */ u8 pad_1a98[0x1fe];
    /* 1c96 */ struct Rc4ByteState mRc4State;
};

// One found access point.
struct UsbApEntry {
    /* 00 */ s32 mIsValid;
    /* 04 */ u16 mLinkLevel;
    /* 06 */ struct UsbApRecord mRecord;
    /* 76 */ u8 pad_76[0x2];
};

struct UsbApSearchWork {
    /* 000 */ struct UsbApResult *mResult;
    /* 004 */ u64 mStartTick;
    /* 00c */ struct UsbApEntry mEntries[0x10];
    /* 78c */ s32 mBestIndex;
    /* 790 */ s32 mOmitFlag;
};

struct UsbApSearchGlobals {
    /* 00 */ struct UsbApSearchWork *mWork;
    /* 04 */ struct UsbApScanWork *mScanWork;
    /* 08 */ s32 mState;
};
