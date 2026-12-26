#pragma once

#include "ov004/code_02298b10.h"
#include "types.h"

struct HttpField;
struct HttpRequest;
struct HttpResponse;
struct Unkov004_0229a0acB;
struct Unkov004_0229cd9c;
struct HttpQueueEntry;
struct Unk02077c44;
struct CPSCaInfo;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_0229a0acB {
    /* 000 */ u8 pad_00[0x800];
    /* 800 */ char *mHost;
    /* 804 */ u8 pad_804[0xc];
    /* 810 */ s32 (*mCheckFlagsCallback)(s32);
    /* 814 */ struct CPSCaInfo **mAuthorities;
    /* 818 */ s32 mAuthorityCount;
    /* 81c */ u8 pad_81c[0x14];
} Unkov004_0229a0acB;

typedef struct Unkov004_0229cd9c {
    /* 00 */ s32 mHttpId;
    /* 04 */ s32 mKind;
    /* 08 */ s32 (*mCallback)(...);
    /* 0c */ struct Unk02077c44 *mDoneQueue;
    /* 10 */ void *mData;
    /* 14 */ s32 mRequestedAmount;
    /* 18 */ u8 *mListBuffer;
    /* 1c */ u8 *mEncodedOffset;
    /* 20 */ u8 *mEncodedCount;
} Unkov004_0229cd9c;

extern const char gHttpBoundaryTemplate[];
extern struct HttpQueueEntry *gHttpCurrentEntry;
extern u8 gHttpEntropy[];

struct HttpRequest *CreateHttpRequest(char *a0, s32 a1, u8 *a2, s32 a3, void (*a4)(...), struct Unkov004_0229cd9c *a5);
s32 DeleteHttpRequestAndResponse(struct HttpRequest *a0);
void FreeHttpFields(struct HttpField *a0);
s32 DeleteHttpRequest(struct HttpRequest *a0);
s32 StartHttpRequest(struct HttpRequest *a0);
void CancelHttpRequests(void);
s32 ResolveHttpHost(struct HttpRequest *a0);
void DeleteHttpResponse(struct HttpResponse *a0);
s32 LocateHttpHeaderValue(struct HttpResponse *a0, const char *a1, s32 *a2);
s32 GetHttpHeaderValue(struct HttpResponse *a0, char *a1, char **a2);
s32 GetHttpBody(struct HttpResponse *a0, char **a1);
s32 IgnoreHttpCertDate(s32 a0);
void MixHttpRandomEntropy(void);
s32 OpenHttpSocket(struct HttpRequest *a0);
s32 CloseHttpSocket(struct HttpRequest *a0, s32 a1);
void FinishCloseHttpSocket(s32 a0, s32 a1);
s32 ConnectHttpSocket(struct HttpRequest *a0, s32 a1, s32 a2, s32 a3);
s32 ReceiveHttpData(struct HttpRequest *a0, s32 a1, void *a2, s32 a3, s32 a4);
s32 SendHttpData(struct HttpRequest *a0, s32 a1, void *a2, s32 a3, s32 a4);
struct HttpRequest *ShutdownHttpSocket(struct HttpRequest *a0, s32 a1);
s32 CompareHttpString(const char *a0, const char *a1);

#ifdef __cplusplus
}
#endif
