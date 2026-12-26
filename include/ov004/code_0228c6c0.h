#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SetupApScan(void);
void LoadApScanFilesAndSetBgCnt(void);
void StartApScanFadeIn(void);
void UpdateApScanFadeIn(void);
void UpdateApScanButtonsIn(void);
void UpdateApScan(void);
void UpdateApScanFrames(void);

#ifdef __cplusplus
}
#endif

typedef struct ApScanState {
    /* 0 */ u8 mKind;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mFrames;
} ApScanState;

#ifdef __cplusplus
extern "C" {
#endif

extern struct ApScanState gApScanKind;

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateApScanInput(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateApScanNop(void);
void UpdateApScanResult(void);
void StartApScanClose(void);
void UpdateApScanFadeOut(void);

#ifdef __cplusplus
}
#endif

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

#include "ov004/code_0227e120.h"

struct Ap;
struct Unkov004_022afbda;
struct ApState;

typedef struct Ap {
    /* 00 */ void *mYbBgStep11Ncl;
    /* 04 */ OamRange *mEntryIconObjects[3];
    /* 10 */ OamRange *mResetButtonObjects[3];
    /* 1c */ u8 mRememberedEntryIndex;
    /* 1d */ u8 mCloseKind;
} Ap;

typedef struct Unkov004_022afbda {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
} Unkov004_022afbda;

typedef struct ApState {
    /* 0 */ u8 mSelectedIndex;
    /* 1 */ u8 pad_01[0x3];
    /* 4 */ struct Ap *mAp;
} ApState;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gApEntryImageIds[];
extern const struct Unkov004_022afbda gApObjectPositions[];
extern struct ApState gApState;

void UpdateApScanMessageResult(void);
void UpdateApScanMessageClose(void);
void CreateAp(void);
void LoadApFilesAndSetBgCnt(void);
void CreateApEntryObjects(void);
void StartApFadeIn(void);
void UpdateApFadeIn(void);

#ifdef __cplusplus
}
#endif
