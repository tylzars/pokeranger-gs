#pragma once

#include "types.h"
#include "code_0226e88c.h"
#include "formatted_text_to_buffer.h"
#include "code_02068e10.h"

struct AuthCreateParams;

struct AuthCreateParams {
    /* 00 */ u16 mIngamesn;
    /* 02 */ u8 mUnk_02[0x30];
    /* 32 */ u16 mUnk_32;
    /* 34 */ char mGsbrcd;
    /* 35 */ u8 mUnk_35[0xb];
    /* 40 */ void *(*mAlloc)(char *, s32);
    /* 44 */ void (*mFree)(char *, void *, s32);
};

struct Http;

struct Unkov004_022710d0F;

struct DWCHttpParam {
    /* 00 */ char *mUrl;
    /* 04 */ s32 mAction;
    /* 08 */ s32 mReceiveBufferSize;
    /* 0c */ void *(*mAlloc)(char *, s32);
    /* 10 */ void (*mFree)(char *, void *, s32);
    /* 14 */ s32 mIgnoreCa;
    /* 18 */ u32 mTimeoutMillis;
};

struct Unkov004_022710d0E {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov004_022710d0F *mUnk_0c;
    /* 10 */ u8 pad_10[0x2c];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ char *mUnk_40;
    /* 44 */ u8 pad_44[0x4];
    /* 48 */ s32 mUnk_48;
    /* 4c */ char *mUnk_4c;
    /* 50 */ u8 pad_50[0x14];
};

struct DWCHttpParseResult {
    /* 0 */ struct DWCHttpLabelValue *mEntries;
    /* 4 */ s32 mCapacity;
    /* 8 */ s32 mCount;
};

struct DWCNetcheck {
    /* 0000 */ u8 mThreadStack[0x1000];
    /* 1000 */ s32 mError;
    /* 1004 */ s32 mReturnCode;
    /* 1008 */ u8 mUnk_1008[0x100];
    /* 1108 */ DWCNetcheckParam mParam;
    /* 1114 */ char *mBody302;
    /* 1118 */ char *mBodyWayport;
    /* 111c */ OSThread mThread;
    /* 11dc */ OSMutex mMutex;
};

struct Unkov004_022736a4G {
    /* 00 */ struct DWCNetcheck *mNetcheck;
    /* 04 */ s32 mRedirected;
    /* 08 */ s32 mIpAddress;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Http *mHttp;
    /* 18 */ struct DWCHttpParam mHttpParam;
    /* 34 */ struct AuthCreateParams mAuthParam;
};

struct DWCHttpLabelValue;

struct DWCHttpLabelValue {
    /* 0 */ char *mLabel;
    /* 4 */ char *mValue;
};

struct HttpBuffer {
    /* 00 */ char *mStart;
    /* 04 */ char *mCursor;
    /* 08 */ char *mEnd;
    /* 0c */ s32 mSize;
};

struct Unkov004_022710d0F {
    /* 000 */ u8 pad_000[0x800];
    /* 800 */ char *mHost;
    /* 804 */ u8 pad_804[0xc];
    /* 810 */ s32 (*mCheckFlagsCallback)(s32 a0);
    /* 814 */ u8 pad_814[0x1c];
};

struct Http {
    /* 0000 */ u8 pad_00[0x1000];
    /* 1000 */ u8 mInitFlag;
    /* 1001 */ u8 pad_1001[0x3];
    /* 1004 */ struct DWCHttpParam mUnk_1004;
    /* 1020 */ s32 mResult;
    /* 1024 */ char mUrl[0x100];
    /* 1124 */ char *mHost;
    /* 1128 */ char *mPath;
    /* 112c */ s32 mIpAddress;
    /* 1130 */ s32 mUseHttps;
    /* 1134 */ u16 mPort;
    /* 1136 */ u8 pad_1136[2];
    /* 1138 */ struct Unkov004_022710d0E mSoc;
    /* 119c */ struct Unkov004_022710d0F mHttpsState;
    /* 19cc */ char *mLowReceiveBuffer;
    /* 19d0 */ char *mLowSendBuffer;
    /* 19d4 */ u8 mEntropy[0x20];
    /* 19f4 */ s32 mPairCount;
    /* 19f8 */ struct HttpBuffer mSendBuffer;
    /* 1a08 */ struct HttpBuffer mReceiveBuffer;
    /* 1a18 */ OSMutex mReceiveMutex;
    /* 1a30 */ s32 mContentLength;
    /* 1a34 */ s32 mReceivedBodyLength;
    /* 1a38 */ struct DWCHttpLabelValue mLabelValues[32];
    /* 1b38 */ OSThread mThread;
    /* 1bf8 */ OSMutex mAbortMutex;
    /* 1c10 */ s32 mAbort;
};

#ifdef __cplusplus
extern "C" {
#endif

u32 InitHttpBuffer(struct Http *a0, struct HttpBuffer *a1, s32 a2);
void FreeHttpBuffer(struct Http *a0, struct HttpBuffer *a1);
s32 GrowHttpBuffer(struct Http *a0, struct HttpBuffer *a1, s32 a2);
s32 DWCi_Http_SetHostinfo(struct Http *a0, const char *a1);
s32 DWCi_Http_AddResult(struct Http *a0, struct DWCHttpParseResult *a1, const char *a2, const char *a3);
s32 DWC_Http_ParseResult(struct Http *a0, s32 a1);
char *DWC_Http_GetResult(struct Http *a0, const char *a1);
s32 DWC_Http_GetBase64DecodedResult(struct Http *a0, const char *a1, char *a2, u32 a3);
s32 DWC_Http_GetRawResult(struct Http *a0, const char *a1, char *a2, s32 a3);
void FreeHttpLabelValues(struct Http *a0, struct DWCHttpLabelValue *a1, s32 a2);
u32 DWC_Netcheck_Create(DWCNetcheckParam *a0);
void DWC_Netcheck_Destroy(void);
void DWC_Netcheck_Abort(void);
u32 DWC_Netcheck_GetError(void);
u32 DWC_Netcheck_GetReturnCode(void);
void DWCi_Netcheck_StartThread(void);

#ifdef __cplusplus
}
#endif
