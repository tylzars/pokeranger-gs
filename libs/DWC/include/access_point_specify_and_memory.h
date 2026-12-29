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
#include "descriptor_library_startup.h"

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

#ifdef __cplusplus
}
#endif
