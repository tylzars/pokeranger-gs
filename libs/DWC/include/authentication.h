#pragma once

#include "System/types.h"
#include "http_buffer_result_and_network_check.h"
#include "dwc_bm_wifi.h"
#include "server_time_and_service_locator.h"

// DWCAuth.mError and DWC_Auth_GetError
#define DWC_AUTH_ERROR_NONE 0
#define DWC_AUTH_ERROR_ALLOC 2
#define DWC_AUTH_ERROR_START_FAILED 4
#define DWC_AUTH_ERROR_WIFI_INFO 5
#define DWC_AUTH_ERROR_POST_ITEMS 8
#define DWC_AUTH_ERROR_RESOLVE_FAILED 9
#define DWC_AUTH_ERROR_CONNECT_FAILED 11
#define DWC_AUTH_ERROR_BAD_RESPONSE 12
#define DWC_AUTH_ERROR_HTTP_FAILED 13
#define DWC_AUTH_ERROR_PARSE_FAILED 14
#define DWC_AUTH_ERROR_WIFI_ID_UPDATE_FAILED 15
#define DWC_AUTH_ERROR_REMAKE_ID 16
#define DWC_AUTH_ERROR_WIFI_INFO_RESET 17
#define DWC_AUTH_ERROR_SERVER_ERROR 18
#define DWC_AUTH_ERROR_ABORTED 0x14
#define DWC_AUTH_ERROR_SUCCEEDED 0x15
#define DWC_AUTH_ERROR_NOT_CREATED 0x16

// DWCAuth.mReturncode: the code of the server answer plus a base; from FIRST_FAILURE on it is a failure
#define DWC_AUTH_RETURNCODE_BASE 20000
#define DWC_AUTH_RETURNCODE_WIFI_ID_UPDATE 0x4e22
#define DWC_AUTH_RETURNCODE_FIRST_FAILURE 0x4e84
#define DWC_AUTH_RETURNCODE_BAD_ANSWER 0x4e85
#define DWC_AUTH_RETURNCODE_REMAKE_ID 0x4e88
#define DWC_AUTH_RETURNCODE_WIFI_INFO_RESET 0x4e8c
// the server gave a code outside this range
#define DWC_AUTH_RETURNCODE_OUT_OF_RANGE 0x5206
#define DWC_AUTH_RETURNCODE_HTTP_BASE 23000
#define DWC_AUTH_RETURNCODE_END 30000
// What DWC_Auth_GetResult hands out: the return code and the strings of the server answer.
typedef struct DWCAuthResult {
    /* 000 */ s32 mReturncode;
    /* 004 */ char mRetcode[4];
    /* 008 */ char mDatetime[0xf];
    /* 017 */ char mLocator[0x33];
    /* 04a */ char mToken[0x12d];
    /* 177 */ char mChallenge[9];
    /* 180 */ char mCookie[0x44];
} DWCAuthResult;

struct DWCAuth {
    /* 0000 */ u8 mStack[0x1004];
    /* 1004 */ s32 mError;
    /* 1008 */ DWCAuthResult mResult;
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

s32 DWC_Auth_Create(struct AuthCreateParams *createParams, struct Http *http);
void DWCi_Auth_StartThread(void);
void DWC_Auth_Abort(void);
void DWC_Auth_Destroy(void);
void DWC_Auth_Join(void);
s32 DWC_Auth_GetError(void);
void DWC_Auth_GetResult(DWCAuthResult *result);

#ifdef __cplusplus
}
#endif

struct AuthGlobals {
    /* 000 */ s32 mAuthState;
    /* 004 */ s32 mIsWfc;
    /* 008 */ struct DWCAuth *mAuth;
    /* 00c */ DWCWiFiInfo mWiFiInfo;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct AuthGlobals gAuthGlobals;

extern int gLibErrorCode;

s32 DWCi_Auth_FillResult(void);
s32 DWCi_Auth_Prepare_FirstPost(struct Http *http, char *gsbrcd, u16 *ingamesn);
void DWCi_Auth_SetError(s32 error);
s32 GetWiFiInfoAndFillAuthPostData(struct AuthPostData *postData);

#ifdef __cplusplus
}
#endif

struct Http;
struct AuthPostData;

#ifdef __cplusplus
extern "C" {
#endif

s32 FillAuthPostData(struct AuthPostData *postData, DWCWiFiInfo *wifiInfo);
s32 AddAuthPostItems(struct Http *http, struct AuthPostData *postData, s32 addsSsid);

s32 DWCi_Auth_Start(s32 getWiFiInfoFromFlash);

#ifdef __cplusplus
}
#endif
