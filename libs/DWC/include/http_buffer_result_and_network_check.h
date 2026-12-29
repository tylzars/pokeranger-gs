#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
#include "connect_test.h"

struct AuthCreateParams;

struct AuthCreateParams {
    /* 00 */ u16 mIngamesn;
    /* 02 */ u8 mIngamesnRest[0x30];
    /* 32 */ u16 mIngamesnTerminator;
    /* 34 */ char mGsbrcd;
    /* 35 */ u8 mGsbrcdRest[0xb];
    /* 40 */ void *(*mAlloc)(char *, s32);
    /* 44 */ void (*mFree)(char *, void *, s32);
};

struct Http;

struct DWCHttpParam {
    /* 00 */ char *mUrl;
    /* 04 */ s32 mAction;
    /* 08 */ s32 mReceiveBufferSize;
    /* 0c */ void *(*mAlloc)(char *, s32);
    /* 10 */ void (*mFree)(char *, void *, s32);
    /* 14 */ s32 mIgnoreCa;
    /* 18 */ u32 mTimeoutMillis;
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

struct NetcheckGlobals {
    /* 00 */ struct DWCNetcheck *mNetcheck;
    /* 04 */ s32 mRedirected;
    /* 08 */ s32 mIpAddress;
    /* 0c */ s32 mIgnoresServerErrors;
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
// Http.mResult
#define DWC_HTTP_RESULT_READY 0
#define DWC_HTTP_RESULT_SETUP_FAILED 1
#define DWC_HTTP_RESULT_RESOLVE_FAILED 2
#define DWC_HTTP_RESULT_CONNECT_FAILED 3
#define DWC_HTTP_RESULT_TRANSFER_FAILED 5
#define DWC_HTTP_RESULT_TIMEOUT 6
#define DWC_HTTP_RESULT_ABORTED 7
#define DWC_HTTP_RESULT_SUCCEEDED 8
// the httpresult field of a server reply
// The default ports of the two protocols
#define DWC_HTTP_PORT 0x50
#define DWC_HTTPS_PORT 0x1bb
// Http.mInitFlag once the request has been set up
#define DWC_HTTP_INIT_DONE 0xff
#define DWC_HTTP_STATUS_OK 200
#define DWC_HTTP_STATUS_REDIRECT 302

struct Http {
    /* 0000 */ u8 mStack[0x1000];
    /* 1000 */ u8 mInitFlag;
    /* 1001 */ u8 pad_1001[0x3];
    /* 1004 */ struct DWCHttpParam mHttpParam;
    /* 1020 */ s32 mResult;
    /* 1024 */ char mUrl[0x100];
    /* 1124 */ char *mHost;
    /* 1128 */ char *mPath;
    /* 112c */ s32 mIpAddress;
    /* 1130 */ s32 mUseHttps;
    /* 1134 */ u16 mPort;
    /* 1136 */ u8 pad_1136[2];
    /* 1138 */ struct CPSSoc mSoc;
    /* 119c */ struct HttpsState mHttpsState;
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

u32 InitHttpBuffer(struct Http *http, struct HttpBuffer *httpBuffer, s32 size);
void FreeHttpBuffer(struct Http *http, struct HttpBuffer *httpBuffer);
s32 GrowHttpBuffer(struct Http *http, struct HttpBuffer *httpBuffer, s32 addedSize);
s32 DWCi_Http_SetHostinfo(struct Http *http, const char *url);
s32 DWCi_Http_AddResult(struct Http *http, struct DWCHttpParseResult *list, const char *first, const char *second);
s32 DWC_Http_ParseResult(struct Http *http, s32 noParseBody);
char *DWC_Http_GetResult(struct Http *http, const char *label);
s32 DWC_Http_GetBase64DecodedResult(struct Http *http, const char *label, char *buffer, u32 bufferSize);
s32 DWC_Http_GetRawResult(struct Http *http, const char *label, char *buffer, s32 bufferSize);
void FreeHttpLabelValues(struct Http *http, struct DWCHttpLabelValue *entries, s32 count);
u32 DWC_Netcheck_Create(DWCNetcheckParam *param);
void DWC_Netcheck_Destroy(void);
void DWC_Netcheck_Abort(void);
u32 DWC_Netcheck_GetError(void);
u32 DWC_Netcheck_GetReturnCode(void);
void DWCi_Netcheck_StartThread(void);

#ifdef __cplusplus
}
#endif
