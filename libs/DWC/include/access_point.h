#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL DWC_AC_Destroy(void);

#ifdef __cplusplus
}
#endif

#include "other_elements_and_next_tgid.h"
#include "wep_descriptor.h"
#include "socket_descriptor.h"

// An access point to scan for (a received-beacon flag, a duplicate-match flag, type, channel, SSID length and SSID)
// kept in the search list.
typedef struct ACSL {
    /* 00 */ u8 mBeaconReceived : 4;
    /* 00 */ u8 mDuplicateMatch : 4;
    /* 01 */ u8 mApType;
    /* 02 */ u8 mChannel;
    /* 03 */ u8 mSsidLength;
    /* 04 */ u8 mSsid[0x20];
} ACSL;

// A found access point (state, type, signal strength and channel) kept in the find list.
typedef struct ACFL {
    /* 00 */ u8 mState;
    /* 01 */ u8 mApType;
    /* 02 */ u8 mRssi;
    /* 03 */ u8 mChannel : 7;
    /* 03 */ u8 mSkipSearch : 1;
} ACFL;

// One saved connection entry: ISP login, SSIDs, WEP keys and the IP, gateway and DNS addresses.
typedef struct DWCMemPage {
    /* 00 */ u8 mIspId[0x20];
    /* 20 */ u8 mIspPass[0x20];
    /* 40 */ u8 mSsids[2][0x20];
    /* 80 */ u8 mWepKeys[4][0x10];
    /* c0 */ u8 mIp[4];
    /* c4 */ u8 mGateway[4];
    /* c8 */ u8 mDns1[4];
    /* cc */ u8 mDns2[4];
    /* d0 */ u8 mNetmaskCidr;
    /* d1 */ u8 mWep2Keys[4][5];
    /* e5 */ u8 mAuthType;
    /* e6 */ u8 mWepMode : 2;
    /* e7 */ u8 mSetType;
    /* e8 */ u8 pad_e8[0x18];
} DWCMemPage;

typedef struct ACWORK {
    /* 000 */ DWCMemPage mUserInfo[3];
    /* 300 */ ACSL mSearchList[9];
    /* 444 */ ACFL mFindList[11];
    /* 470 */ WMBssDesc mBssDesc[11];
    /* cb0 */ u64 mTimeOut;
    /* cb8 */ WCMWepDesc mWepKey;
    /* d0a */ u8 mDmaNo;
    /* d0b */ u8 mPowerMode : 2;
    /* d0b */ u8 mAuthMode : 2;
    /* d0b */ u8 mAroundCount : 4;
    /* d0c */ u8 mConnectType : 4;
    /* d0c */ u8 mSkipNetCheck : 2;
    /* d0c */ u8 mDuplicateFlag : 2;
    /* d0d */ u8 mConnectApType;
    /* d0e */ u8 mPhaseBak;
    /* d0f */ u8 mSearchListNo;
    /* d10 */ u8 mSearchListNum;
    /* d11 */ s8 mSearchChannel;
    /* d12 */ u8 mFindListNum;
    /* d13 */ u8 mConnectNo;
    /* d14 */ u8 mConnectResult;
    /* d15 */ u8 mCount;
    /* d16 */ u16 mStealthChannel;
} ACWORK;

// ACHOLD.mError: what made the automatic connect fail
#define AC_ERROR_LINK_FAILED 0
#define AC_ERROR_LINK_STARTUP 1
#define AC_ERROR_SOCKET_STARTUP 2
#define AC_ERROR_NETCHECK_CREATE 3
#define AC_ERROR_LINK_ABORTED 4
#define AC_ERROR_NO_ACCESS_POINT 5
#define AC_ERROR_NONE_CONNECTED 6
// ACHOLD.mPhase before the automatic connect starts
#define AC_PHASE_NONE 0
// Names of the memory blocks of the automatic connect (bits of ACHOLD.mAllocState, the argument of DWCi_AC_GetMemPtr
// and the first argument of DWCi_AC_Alloc and of the free function).
enum {
    AC_MEM_HOLD = 1,
    AC_MEM_WCM_BUFFER = 2,
    AC_MEM_SOC_CONFIG = 4,
    AC_MEM_NETCHECK = 8,
    AC_MEM_WORK = 0x10,
};

// The access point connection state: allocator, phase, error and end state, beacon flag and access point type.
typedef struct ACHOLD {
    /* 00 */ SocketAllocFn mAlloc;
    /* 04 */ SocketFreeFn mFree;
    /* 08 */ u8 mAllocState;
    /* 09 */ u8 mPhase;
    /* 0a */ u8 mErrorPhase;
    /* 0b */ u8 mBeaconReceived;
    /* 0c */ u32 mError;
    /* 10 */ s32 mNetcheckReturnCode;
    /* 14 */ u8 mEndState;
    /* 15 */ u8 mEndType;
    /* 16 */ u8 mEndSequence;
    /* 17 */ u8 mApType;
    /* 18 */ u8 mPostalCode[0xa];
    /* 22 */ u8 mSpecifiedApType;
} ACHOLD;

#ifdef __cplusplus
extern "C" {
#endif

void DWCi_AC_InsertApInfo(int slotIndex, void *info);
void *DWCi_AC_Alloc(u8 name, u32 size);
void DWCi_AC_Free(s32 name, s32 ptr, s32 size);
void *DWCi_AC_GetMemPtr(u32 name);
void SetSpecifiedAp(const u8 *ssid, const u8 *wepKey, s32 wepMode);

s32 CheckDuplicate(void);
void DWCi_AC_GetBeacon(WMBssDesc *bssdesc);
void FreeDisused(void);

#ifdef __cplusplus
}
#endif

struct DWCACConfig;

#ifdef __cplusplus
extern "C" {
#endif

struct DWCACConfig {
    /* 0 */ SocketAllocFn mAlloc;
    /* 4 */ SocketFreeFn mFree;
    /* 8 */ u8 mDmaNo;
    /* 9 */ u8 mPowerMode;
    /* a */ u8 mConnectType;
    /* b */ u8 mSkipNetCheck;
};

s32 DWC_AC_Create(struct DWCACConfig *config);

u8 GetConnectType(ACWORK *work);

#ifdef __cplusplus
}
#endif

struct WCMWepDesc;
struct ACWORK;

enum {
    AP_WEP_MODE_NONE,
    AP_WEP_MODE_KEY_5_BYTES,
    AP_WEP_MODE_KEY_13_BYTES,
    AP_WEP_MODE_KEY_16_BYTES,
};

#ifdef __cplusplus
extern "C" {
#endif
u32 FillApWepKey(struct ACWORK *work, u32 type, struct WCMWepDesc *wepKey);

s32 DWCi_AC_GetError(void);
void SetAcHoldApType(u8 apType);

void DWCi_AC_SetError(u32 error);

u32 ConnectAP(ACWORK *work);

#ifdef __cplusplus
}
#endif

enum {
    AC_PHASE_START = 1,
    AC_PHASE_STARTING_UP = 2,
    AC_PHASE_SEARCH_AROUND = 3,
    AC_PHASE_SEARCH_DIFFER_CHANNEL = 4,
    AC_PHASE_SEARCH_STEALTH = 5,
    AC_PHASE_SEARCH_DONE = 6,
    AC_PHASE_CONNECT_START = 7,
    AC_PHASE_CONNECT_AP = 8,
    AC_PHASE_CONNECT_RETRY = 9,
    AC_PHASE_TEST_START = 10,
    AC_PHASE_TEST_RETRY = 11,
    AC_PHASE_TEST_GET_IP = 12,
    AC_PHASE_TEST_CREATE = 13,
    AC_PHASE_TEST_PROCESS = 14,
    AC_PHASE_TEST_END = 15,
    AC_PHASE_COMPLETE = 16,
    AC_PHASE_ERROR = 17,
    AC_PHASE_END = 18,
};

#ifdef __cplusplus
extern "C" {
#endif

s32 DWC_AC_Process(void);
u32 DWC_AC_GetStatus(void);

s32 DWCi_AC_GetPhase(void);

u8 DWCi_AC_Error(void);
u32 DWCi_AC_GetResult(void);
s32 GetProgramaError(u32 error);
u32 GetIrregularError(void);
u32 GetNotFoundAP(ACHOLD *hold);

#ifdef __cplusplus
}
#endif

#define BIT_IS_SET(v, n) (((v) & (1 << (n))) != 0)

#ifdef __cplusplus
extern "C" {
#endif

u32 DWCi_AC_ConnectRetryAP(void);
u32 DWCi_AC_SearchAP(void);
void DWCi_AC_SetStealthChannel(u32 channel);
s8 DWCi_AC_GetStealthChannel(s32 index);

u8 DWCi_AC_Start(void);

extern u32 SOCLiYieldWait;

u32 DWCi_AC_ConnectTest(void);
u32 ConnectTestStart(ACWORK *work);

extern u8 gNintendoUsbApSsid[];
extern const u8 gNintendoWfcSsid[];
extern const u8 gFreespotSsid[];
extern const u8 gWayportSsid[];

s32 GetNotFoundInet(ACHOLD *hold);
u8 MakeAroundList(ACWORK *work);
u8 MakeStealthList(ACWORK *work);

void DWCi_AC_SearchReStart(u32 phase);

void DWCi_AC_SetPhase(u8 phase);

u8 DWCi_ConvConnectAPType(u8 apType);

s32 FindApTypeBySsid(WMBssDesc *bssdesc, ACWORK *work);
s32 AddList(u32 type, WMBssDesc *bssdesc, u8 channel, ACWORK *work);
void SetDataListTail(u8 type, WMBssDesc *bssdesc, u8 channel, ACWORK *work);
void UpDateList(u32 listIndex, WMBssDesc *bssdesc, u8 channel, ACWORK *work);
void SortList(u32 listIndex, ACWORK *work);

#ifdef __cplusplus
}
#endif

// Values of WifiReportArgument.mReportCode that DWCi_AC_CallBackWCM turns into a connect result when a connect request
// did not succeed.
enum {
    WIFI_REPORT_CODE_RETRY_AUTH_FALLBACK = 0xd,
    WIFI_REPORT_CODE_ERROR_51100 = 0xf,
    WIFI_REPORT_CODE_ERROR_51200 = 0x11,
};

// Argument of DWCi_AC_CallBackWCM.
typedef struct WifiReportArgument {
    /* 00 */ s16 mNotify;
    /* 02 */ s16 mResult;
    /* 04 */ WMBssDesc *mBssDesc;
    /* 08 */ s32 mReportCode;
} WifiReportArgument;

// ACFL.mState of an access point that has not been tried
#define AUTO_CONNECT_FIND_UNTRIED 0
enum {
    AUTO_CONNECT_FIND_FAILED = 1,
    AUTO_CONNECT_FIND_TEST_LINK_DOWN = 2,
    AUTO_CONNECT_FIND_ERROR_51100 = 3,
    AUTO_CONNECT_FIND_ERROR_51200,
};

enum {
    AUTO_CONNECT_RESULT_NONE,
    AUTO_CONNECT_RESULT_RETRY_AUTH_FALLBACK,
    AUTO_CONNECT_RESULT_ERROR_51100,
    AUTO_CONNECT_RESULT_ERROR_51200,
    AUTO_CONNECT_RESULT_OTHER,
};

enum { WIFI_REPORT_SUCCEEDED = 0, WIFI_REPORT_DECLINED = 1, WIFI_REPORT_UNRECOVERABLE = 7 };

enum {
    WIFI_NOTIFY_NONE = 0,
    WIFI_NOTIFY_STARTUP_REQUEST = 1,
    WIFI_NOTIFY_CLEANUP_REQUEST = 2,
    WIFI_NOTIFY_SCAN_START_REQUEST = 3,
    WIFI_NOTIFY_SCAN_STOP_REQUEST = 4,
    WIFI_NOTIFY_CONNECT_REQUEST = 5,
    WIFI_NOTIFY_DISCONNECT_REQUEST = 6,
    WIFI_NOTIFY_SEARCH_FOUND = 7,
    WIFI_NOTIFY_SCAN_ROUND = 8,
    WIFI_NOTIFY_TERMINATE_REQUEST = 9,
};

#ifdef __cplusplus
extern "C" {
#endif

void DWCi_AC_CallBackWCM(WifiReportArgument *notice);
u32 DWCi_AC_ConnectAP(void);
u32 ConnectStart(ACWORK *work);

#ifdef __cplusplus
}
#endif
