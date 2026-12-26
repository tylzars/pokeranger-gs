#pragma once

#include "types.h"
#include "code_02271c74.h"
#include "code_02076f40.h"
#include "formatted_text_to_buffer.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02085554.h"
#include "code_02068e10.h"

struct Unkov004_022705fcB;

struct Unkov004_022705fcB {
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

struct Unkov004_022736a4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s64 mUnk_04;
    /* 0c */ s64 mUnk_0c;
};

struct Unkov004_022736a4D;

struct Unkov004_022736a4C;

struct Unkov004_022736a4C {
    /* 000 */ s32 mStatusData;
    /* 004 */ char mSvcHost[65];
    /* 045 */ char mServiceToken[301];
};

#ifdef __cplusplus
extern "C" {
#endif

void DWCi_Netcheck_SetError(s32 error);
s32 ParseServerDate(char *a0);
s32 CreateSvcLoc(void *(*alloc)(char *, s32), void (*freeFunc)(char *, void *, s32));
void ReleaseSvcLoc(void);
s32 StartSvcLocRequest(const char *a0, void *a1);
s32 UpdateSvcLoc(void);

#ifdef __cplusplus
}
#endif

struct Unkov004_022736a4C;

struct Unkov004_022736a4D {
    /* 000 */ void *(*mAlloc)(char *, s32);
    /* 004 */ void (*mFree)(char *, void *, s32);
    /* 008 */ struct Http mHttp;
    /* 1c1c */ struct Unkov004_022736a4C *mResult;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022736a4D *gSvcLocWork;
#ifdef __cplusplus
}
#endif

struct Unkov004_02273d24Z;
struct Unkov004_02273f6c;
struct Unkov004_02273f6cZ;
struct Unkov004_022740f4;
struct Unkov004_02272354;

struct Unkov004_02273d24Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x41];
    /* 45 */ u8 mUnk_45[0x4];
};

struct Unkov004_02273f6c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov004_02273f6cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
};

struct Unkov004_022740f4 {
    /* 00 */ s8 mUnk_00[4];
};

struct Unkov004_02272354 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};
