#pragma once

#include "mounted_archive_unmount.h"

// Set in the command word of a request buffer that is free
#define WIRELESS_FREE_FLAG 0x8000
// Bits of the attribute byte of a parent's game info
#define WIRELESS_ATTRIBUTE_ENTRY 1
#define WIRELESS_ATTRIBUTE_MULTIBOOT 2
#define WIRELESS_ATTRIBUTE_KS_FLAG 4
#define WIRELESS_ATTRIBUTE_CS_FLAG 0x8
// The largest scan buffer size accepted
#define WIRELESS_SCAN_BUFFER_MAX_SIZE 0x400
// Size of the ARM9 part of the wireless work buffer
#define WIRELESS_ARM9_BUF_AREA_SIZE 0x200
#define WIRELESS_STATUS_AREA_SIZE 0x800
#define WIRELESS_REQUEST_AREA_SIZE 0x100
#include "System/types.h"

typedef enum RTCResult {
    RTC_RESULT_SUCCESS = 0,
    RTC_RESULT_BUSY,
    RTC_RESULT_ILLEGAL_PARAMETER,
    RTC_RESULT_SEND_ERROR,
    RTC_RESULT_INVALID_COMMAND,
    RTC_RESULT_ILLEGAL_STATUS,
    RTC_RESULT_FATAL_ERROR,
    RTC_RESULT_MAX
} RTCResult;

#define WIRELESS_OTHER_ELEMENTS_MAX_COUNT 0x10

// Result of WM_GetOtherElements: mCount counts the filled entries of mElement.
typedef struct WMOtherElements {
    /* 00 */ u8 mCount;
    /* 04 */ struct {
        /* 00 */ u8 mId;
        /* 01 */ u8 mLength;
        /* 04 */ const u8 *mBody;
    } mElement[WIRELESS_OTHER_ELEMENTS_MAX_COUNT];
} WMOtherElements;

#define WIRELESS_SSID_MAX_LENGTH 0x20

// The name part of UserGameDetails: mName.
typedef struct UserGameNameBlock {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u8 mName[0x14];
    /* 16 */ u8 mUnk_16[0x16];
} UserGameNameBlock;

// The details of a game in a beacon: child count, language and mNameInfo.
typedef struct UserGameDetails {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ union {
        u8 mUnk_06;
        struct {
            u8 mChildCount : 4;
            u8 mLanguageIndex : 4;
        };
    };
    /* 07 */ union {
        u8 mUnk_07;
        struct {
            u8 mUnusedLowBit : 1;
            u8 mUnusedBits : 6;
        };
    };
    /* 08 */ u8 mUnk_08[2];
    /* 0a */ u8 mUnk_0a[4];
    /* 0e */ u8 mUnk_0e[0x28];
    /* 36 */ UserGameNameBlock mNameInfo;
} UserGameDetails;

// UserGameInfo.mChunkIndex: the chunk is the info chunk, not a part of the data
#define BEACON_CHUNK_INDEX_INFO 0xffff

typedef struct UserGameInfo {
    union {
        struct {
            /* 00 */ u8 mUnk_00[7];
            /* 07 */ u8 mKind;
            /* 08 */ u8 mUnk_08[2];
            /* 0a */ u8 mMemberCount;
            /* 0b */ u8 mUnk_0b[3];
            /* 0e */ UserGameDetails mGameInfoPart;
        };
        struct {
            /* 00 */ u16 mChecksum;
            /* 02 */ u16 mChunkIndex;
            /* 04 */ u32 mDataSize;
            /* 08 */ u8 mChunkData[0x68];
        };
    };
} UserGameInfo;

typedef struct WMGameInfo {
    /* 00 */ u16 mMagicNumber;
    /* 02 */ u8 mVer;
    /* 03 */ u8 mPlatform;
    /* 04 */ u32 mGgid;
    /* 08 */ u16 mTgid;
    /* 0a */ u8 mUserGameInfoLength;
    /* 0b */ u8 mAttribute;
    /* 0c */ u16 mParentMaxSize;
    /* 0e */ u16 mChildMaxSize;
    /* 10 */ UserGameInfo mUserGameInfo;
} WMGameInfo;

// The description of a wireless network: its length, mRssi, BSSID, SSID and the rest of the BSS data.
typedef struct WMBssDesc {
    /* 00 */ u16 mLength;
    /* 02 */ u16 mRssi;
    /* 04 */ u8 mBssid[6];
    /* 0a */ u16 mSsidLength;
    /* 0c */ u8 mSsid[WIRELESS_SSID_MAX_LENGTH];
    /* 2c */ u16 mCapaInfo;
    /* 2e */ struct {
        u16 mBasic;
        u16 mSupport;
    } mRateSet;
    /* 32 */ u16 mBeaconPeriod;
    /* 34 */ u16 mDtimPeriod;
    /* 36 */ u16 mChannel;
    /* 38 */ u16 mCfpPeriod;
    /* 3a */ u16 mCfpMaxDuration;
    /* 3c */ u16 mGameInfoLength;
    /* 3e */ u16 mOtherElementCount;
    /* 40 */ WMGameInfo mGameInfo;
} WMBssDesc;

#ifdef __cplusplus
extern "C" {
#endif

WMOtherElements WM_GetOtherElements(const WMBssDesc *bssDesc);
u16 WM_GetNextTgid(void);

#ifdef __cplusplus
}
#endif
