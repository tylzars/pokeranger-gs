#pragma once

#include "types.h"
#include "code_020846d0.h"
#include "code_02068e10.h"

struct HttpField;
struct HttpQueueEntry;
struct HttpRequest;
struct HttpHeaderBlock;
struct HttpResponse;

typedef struct HttpField {
    /* 00 */ struct HttpField *mPrev;
    /* 04 */ struct HttpField *mNext;
    /* 08 */ char *mName;
    /* 0c */ char *mValue;
    /* 10 */ s32 mValueLength;
    /* 14 */ s32 mIsBinary;
} HttpField;

typedef struct HttpQueueEntry {
    /* 00 */ struct HttpQueueEntry *mPrev;
    /* 04 */ struct HttpQueueEntry *mNext;
    /* 08 */ s32 mId;
    /* 0c */ struct HttpRequest *volatile mRequest;
    /* 10 */ s32 mSocket;
} HttpQueueEntry;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct HttpRequest {
    /* 00 */ s32 mStarted;
    /* 04 */ s32 mCanceled;
    /* 08 */ s32 mUseSsl;
    /* 0c */ s32 mHostEnd;
    /* 10 */ s32 mPathStart;
    /* 14 */ s32 mContentLength;
    /* 18 */ s32 mAuthorityCount;
    /* 1c */ u8 *mAuthorities;
    /* 20 */ struct Unkov004_0229a0acB *mHttpsState;
    /* 24 */ char *mUrl;
    /* 28 */ s32 mPort;
    /* 2c */ struct Unkov004_0229cd9c *mCallbackParam;
    /* 30 */ struct HttpResponse *mResponse;
    /* 34 */ struct HttpField *mHeaders;
    /* 38 */ struct HttpField *mPostFields;
    /* 3c */ void (*mCallback)(...);
    /* 40 */ s32 mMethod;
    /* 44 */ char mBoundary[0x14];
} HttpRequest;

#ifdef __cplusplus
}
#endif

typedef struct HttpHeaderBlock {
    /* 000 */ struct HttpHeaderBlock *mNext;
    /* 004 */ char mData[0x200];
} HttpHeaderBlock;

typedef struct HttpResponse {
    /* 000 */ volatile s32 mHeaderLength;
    /* 004 */ volatile s32 mBodyLength;
    /* 008 */ s32 mSucceeded;
    /* 00c */ u32 mBodyBufferSize;
    /* 010 */ void *mUnk_10;
    /* 014 */ char *mHeaderValue;
    /* 018 */ u8 *mBody;
    /* 01c */ struct HttpHeaderBlock *mHeaderBlocks;
    /* 020 */ char mHeader[0x400];
} HttpResponse;

#ifdef __cplusplus
extern "C" {
#endif

extern s32 gHttpError;
extern s32 (*gHttpAlloc)(...);
extern s32 (*gHttpFree)(...);
extern s32 gHttpQuitRequested;
extern volatile s32 gHttpNextId;
extern struct HttpQueueEntry *gHttpQueue;
extern OSMutex gHttpMutex;
typedef struct Unkov004_022f1b50 {
    /* 000 */ OSThread mUnk_000;
    /* 0c0 */ u64 mUnk_0c0[0x100];
} Unkov004_022f1b50;

extern struct Unkov004_022f1b50 gHttpEndThread;
extern void *gHttpMessages[];
extern OSMessageQueue gHttpMessageQueue;
extern OSThread gHttpThread;

void EndHttpAsync(void *a0);
void EndHttpThreadMain(s32 (*a0)(...));
s32 SetHttpField(struct HttpField **a0, char *a1, char *a2, s32 a3);
struct HttpQueueEntry *PopHttpListEntry(struct HttpQueueEntry **a0);
s32 GetNextAlnumChar(s32 a0);
s32 ChooseHttpBoundary(struct HttpRequest *a0, char *a1, s32 a2);
s32 SetHttpHeader(struct HttpRequest *a0, char *a1, char *a2);
s32 SetHttpPostField(struct HttpRequest *a0, char *a1, const void *a2);
s32 SetHttpAuthorities(struct HttpRequest *a0, u8 *a1, s32 a2);
s32 QueueHttpRequest(struct HttpRequest *a0);
struct HttpQueueEntry *FindHttpQueueEntry(s32 a0);
s32 CancelQueuedHttpRequest(s32 a0);
struct HttpQueueEntry *CancelAllQueuedHttpRequests(void);
struct HttpQueueEntry *PopHttpQueueEntry(void);
s32 InitHttpMutex(void);
void NopHttpClient(void);
void LockHttpMutex(void);
void UnlockHttpMutex(void);
s32 StartHttpThread(s32 a0, s32 a1);
void StopHttpThread(void);
void WaitHttpThreadMessage(void);
s32 WakeHttpThread(void);
void SeekHttpHeader(struct HttpResponse *a0, s32 a1, struct HttpHeaderBlock **a2, s32 *a3);
s32 ReadHttpHeaderChar(struct HttpResponse *a0, struct HttpHeaderBlock **a1, s32 *a2);
s32 FindNextHttpHeaderLine(struct HttpResponse *a0, s32 a1, s32 a2, s32 *a3);
s32 SkipHttpHeaderSpaces(struct HttpResponse *a0, s32 a1, s32 a2);
s32 CompareHttpHeaderText(struct HttpResponse *a0, s32 a1, s32 a2, const char *a3, s32 a4);
s32 CopyHttpHeaderBytes(struct HttpResponse *a0, char *a1, s32 a2, s32 a3);
s32 IsHttpBodyBufferFull(struct HttpResponse *a0, u32 a1);
s32 ReceiveHttpBodyIntoRoom(struct HttpRequest *a0, s32 a1, s32 a2, s32 a3);
s32 ReceiveHttpBodyBytes(struct HttpRequest *a0, s32 a1, s32 a2, s32 a3, s32 a4);

#ifdef __cplusplus
}
#endif
