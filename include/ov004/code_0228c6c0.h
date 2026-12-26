#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0228c6c0(void);
void func_ov004_0228c728(void);
void func_ov004_0228c7d0(void);
void func_ov004_0228c824(void);
void func_ov004_0228c860(void);
void func_ov004_0228c888(void);
void func_ov004_0228c8a0(void);

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_022f1a48 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
} Unkov004_022f1a48;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f1a48 gApScanKind;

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

void func_ov004_0228c9ec(void);
void func_ov004_0228c9f0(void);
void func_ov004_0228ca1c(void);
void func_ov004_0228ca3c(void);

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

struct Unkov004_0228d1e0;
struct Unkov004_022afbda;
struct Unkov004_022f1a4c;

typedef struct Unkov004_0228d1e0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ OamRange *mUnk_04[3];
    /* 10 */ OamRange *mUnk_10[3];
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
} Unkov004_0228d1e0;

typedef struct Unkov004_022afbda {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_022afbda;

typedef struct Unkov004_022f1a4c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
    /* 4 */ struct Unkov004_0228d1e0 *mUnk_04;
} Unkov004_022f1a4c;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022afbb8[];
extern const struct Unkov004_022afbda data_ov004_022afbda[];
extern struct Unkov004_022f1a4c data_ov004_022f1a4c;

void func_ov004_0228cb58(void);
void func_ov004_0228cb84(void);
void func_ov004_0228cba4(void);
void func_ov004_0228cc04(void);
void func_ov004_0228cd14(void);
void func_ov004_0228ce1c(void);
void func_ov004_0228ce70(void);

#ifdef __cplusplus
}
#endif
