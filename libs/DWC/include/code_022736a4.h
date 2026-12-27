#pragma once

#include "types.h"
#include "code_02271c74.h"
#include "code_02076f40.h"
#include "formatted_text_to_buffer.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02085554.h"
#include "code_02068e10.h"

struct AuthPostData;

struct AuthPostData {
    /* 00 */ char mUserid[14];
    /* 0e */ char mPasswd[7];
    /* 15 */ char mGamecd[5];
    /* 1a */ char mMakercd[3];
    /* 1d */ char mUnitcd[2];
    /* 1f */ char mMacadr[13];
    /* 2c */ char mLang[3];
    /* 2f */ char mBirth[5];
    /* 34 */ char mDevtime[13];
    /* 41 */ char mBssid[13];
    /* 4e */ char mSsid[33];
    /* 6f */ char mApinfo[15];
    /* 7e */ u16 mDevname[10];
    /* 92 */ u8 pad_92[0x2];
};

struct ServerTime {
    /* 00 */ s32 mIsSet;
    /* 04 */ s64 mReceivedSecond;
    /* 0c */ s64 mDifference;
};

struct SvcLocWork;

struct SvcLocResult;

struct SvcLocResult {
    /* 000 */ s32 mStatusData;
    /* 004 */ char mSvcHost[65];
    /* 045 */ char mServiceToken[301];
};

#ifdef __cplusplus
extern "C" {
#endif

void DWCi_Netcheck_SetError(s32 error);
s32 ParseServerDate(char *dateText);
s32 CreateSvcLoc(void *(*alloc)(char *, s32), void (*freeFunc)(char *, void *, s32));
void ReleaseSvcLoc(void);
s32 StartSvcLocRequest(const char *service, void *result);
s32 UpdateSvcLoc(void);

#ifdef __cplusplus
}
#endif

struct SvcLocResult;

struct SvcLocWork {
    /* 000 */ void *(*mAlloc)(char *, s32);
    /* 004 */ void (*mFree)(char *, void *, s32);
    /* 008 */ struct Http mHttp;
    /* 1c1c */ struct SvcLocResult *mResult;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct SvcLocWork *gSvcLocWork;
#ifdef __cplusplus
}
#endif

