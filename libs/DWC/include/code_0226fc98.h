#pragma once

#include "types.h"
#include "code_02271c74.h"
#include "wifi_settings_nvram_backup.h"
#include "code_02068e10.h"

struct DWCAuth {
    /* 0000 */ u8 mStack[0x1004];
    /* 1004 */ s32 mError;
    /* 1008 */ s32 mReturncode;
    /* 100c */ char mRetcode[4];
    /* 1010 */ char mDatetime[0xf];
    /* 101f */ char mLocator[0x33];
    /* 1052 */ char mToken[0x12d];
    /* 117f */ char mChallenge[9];
    /* 1188 */ char mCookie[0x44];
    /* 11cc */ struct AuthCreateParams mCreateParams;
    /* 1214 */ u8 mUnk_1214[0x100];
    /* 1314 */ struct Http *mHttp;
    /* 1318 */ OSThread mThread;
    /* 13d8 */ OSMutex mMutex;
    /* 13f0 */ s32 mAbort;
};

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_0226fc98(struct AuthCreateParams *a0, struct Http *a1);
void func_ov004_0226fdbc(void);
void func_ov004_0226fe70(void);
void func_ov004_0226fefc(void);
void func_ov004_0226ff54(void);
s32 func_ov004_0226ff84(void);
void func_ov004_0226ffd0(s32 *a0);

#ifdef __cplusplus
}
#endif

struct DWCAuth;

struct Unkov004_022ef364 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mIsWfc;
    /* 008 */ struct DWCAuth *mAuth;
    /* 00c */ DWCWiFiInfo mWiFiInfo;
    /* 010 */ s32 mUnk_10;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022ef364 data_ov004_022ef364;
#ifdef __cplusplus
}
#endif
