#pragma once

#include "types.h"

// One saved access point setting: ISP login, SSIDs, WEP keys, IP, gateway, DNS and authentication type.
typedef struct ApEntry {
    /* 00 */ u8 mIspId[0x20];
    /* 20 */ u8 mIspPass[0x20];
    /* 40 */ u8 mSsids[2][0x20];
    /* 80 */ u8 mWepKeys[4][0x10];
    /* c0 */ u8 mIp[4];
    /* c4 */ u8 mGateway[4];
    /* c8 */ u8 mDns[8];
    /* d0 */ u8 mNetmaskCidr;
    /* d1 */ u8 mWep2Keys[4][5];
    /* e5 */ u8 mAuthType;
    /* e6 */ u8 mWepMode : 2;
    /* e6 */ u8 mWepNotation : 6;
    /* e7 */ u8 mSetType;
    /* e8 */ u8 mReserved[7];
    /* ef */ u8 mEntrySetBits;
} ApEntry;

// A working copy of an ApEntry with its netmask, entry index and the IP and DNS none flags.
typedef struct ApWorkCopy {
    /* 00 */ ApEntry mEntry;
    /* f0 */ u8 mNetmask[4];
    /* f4 */ u8 mEntryIndex;
    /* f5 */ u8 mIpNone;
    /* f6 */ u8 mDnsNone;
    /* f7 */ u8 pad_f7;
    /* f8 */ u16 mCrcTable;
} ApWorkCopy;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateApScanRelease(void);

#ifdef __cplusplus
}
#endif
