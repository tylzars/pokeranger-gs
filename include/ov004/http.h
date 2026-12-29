#pragma once

#include "System/types.h"
#include "wm_wireless.h"
#include "socket_and_https_types.h"

struct DownloadRequest;
struct HttpField;
struct HttpQueueEntry;
struct HttpRequest;
struct HttpHeaderBlock;
struct HttpResponse;

// The method of a request: which request line is sent.
#define HTTP_METHOD_GET 0
#define HTTP_METHOD_POST 1
#define HTTP_METHOD_HEAD 2
// What a request ends with, and the client's last error.
#define HTTP_ERROR_NONE 0
#define HTTP_ERROR_ALLOC 1
#define HTTP_ERROR_SOCKET 3
// The URL is not understood or its host has no address.
#define HTTP_ERROR_URL 4
#define HTTP_ERROR_CONNECT 5
#define HTTP_ERROR_BUFFER_FULL 6
// The response header is not accepted; a HEAD request whose header is accepted ends with it too.
#define HTTP_ERROR_RESPONSE 7
#define HTTP_ERROR_CANCELED 8
#define HTTP_ERROR_INIT 9
#define HTTP_IO_BUFFER_FULL 0xfffffc15
// The response header: a first part in the response itself, then further blocks.
#define HTTP_HEADER_SIZE 0x400
#define HTTP_HEADER_BLOCK_SIZE 0x200
// The buffer used for sending, header values and chunk size lines.
#define HTTP_BUFFER_SIZE 0x400
// The multipart boundary with its two leading dashes, and without them.
#define HTTP_BOUNDARY_LENGTH 0x14
#define HTTP_BOUNDARY_VALUE_LENGTH 0x12
#define HTTP_THREAD_STACK_SIZE 0x2000
#define HTTP_END_THREAD_STACK_SIZE 0x800
#define HTTP_ERROR_TRANSFER 10
struct HttpField {
    /* 00 */ struct HttpField *mPrev;
    /* 04 */ struct HttpField *mNext;
    /* 08 */ char *mName;
    /* 0c */ char *mValue;
    /* 10 */ s32 mValueLength;
    /* 14 */ BOOL mIsBinary;
};

struct HttpQueueEntry {
    /* 00 */ struct HttpQueueEntry *mPrev;
    /* 04 */ struct HttpQueueEntry *mNext;
    /* 08 */ s32 mId;
    /* 0c */ struct HttpRequest *volatile mRequest;
    /* 10 */ s32 mSocket;
};

struct HttpRequest {
    /* 00 */ BOOL mStarted;
    /* 04 */ BOOL mCanceled;
    /* 08 */ BOOL mUseSsl;
    /* 0c */ s32 mHostEnd;
    /* 10 */ s32 mPathStart;
    /* 14 */ s32 mContentLength;
    /* 18 */ s32 mAuthorityCount;
    /* 1c */ struct CPSCaInfo **mAuthorities;
    /* 20 */ struct HttpsState *mHttpsState;
    /* 24 */ char *mUrl;
    /* 28 */ s32 mPort;
    /* 2c */ struct DownloadRequest *mCallbackParam;
    /* 30 */ struct HttpResponse *mResponse;
    /* 34 */ struct HttpField *mHeaders;
    /* 38 */ struct HttpField *mPostFields;
    /* 3c */ void (*mCallback)(s32, struct HttpResponse *, struct DownloadRequest *);
    /* 40 */ s32 mMethod;
    /* 44 */ char mBoundary[HTTP_BOUNDARY_LENGTH];
};

struct HttpHeaderBlock {
    /* 000 */ struct HttpHeaderBlock *mNext;
    /* 004 */ char mData[HTTP_HEADER_BLOCK_SIZE];
};

struct HttpResponse {
    /* 000 */ volatile s32 mHeaderLength;
    /* 004 */ volatile s32 mBodyLength;
    /* 008 */ BOOL mSucceeded;
    /* 00c */ u32 mBodyBufferSize;
    /* 010 */ void *mExtraBuffer;
    /* 014 */ char *mHeaderValue;
    /* 018 */ char *mBody;
    /* 01c */ struct HttpHeaderBlock *mHeaderBlocks;
    /* 020 */ char mHeader[HTTP_HEADER_SIZE];
};

extern s32 gHttpError;
extern void *(*gHttpAlloc)(u32, s32);
extern void (*gHttpFree)(void *);
extern BOOL gHttpQuitRequested;
extern void *gHttpThreadStack;
extern volatile s32 gHttpNextId;
extern struct HttpQueueEntry *gHttpQueue;
extern OSMutex gHttpMutex;
extern OSThread gHttpEndThread;
extern u8 gHttpEndThreadStack[];
extern void *gHttpMessages[];
extern OSMessageQueue gHttpMessageQueue;
extern OSThread gHttpThread;
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

void EndHttpAsync(void *callback);
void EndHttpThreadMain(s32 (*callback)(...));
BOOL SetHttpField(struct HttpField **list, char *name, char *value, s32 size);
struct HttpQueueEntry *PopHttpListEntry(struct HttpQueueEntry **list);
s32 GetNextAlnumChar(s32 current);
BOOL ChooseHttpBoundary(struct HttpRequest *request, char *data, s32 dataSize);
BOOL SetHttpHeader(struct HttpRequest *request, char *name, char *value);
BOOL SetHttpPostField(struct HttpRequest *request, char *name, const void *value);
BOOL SetHttpAuthorities(struct HttpRequest *request, struct CPSCaInfo **authorities, s32 count);
s32 QueueHttpRequest(struct HttpRequest *request);
struct HttpQueueEntry *FindHttpQueueEntry(s32 requestId);
BOOL CancelQueuedHttpRequest(s32 requestId);
struct HttpQueueEntry *CancelAllQueuedHttpRequests(void);
struct HttpQueueEntry *PopHttpQueueEntry(void);
BOOL InitHttpMutex(void);
void NopHttpClient(void);
void LockHttpMutex(void);
void UnlockHttpMutex(void);
BOOL StartHttpThread(s32 priority, void *stack);
void StopHttpThread(void);
void WaitHttpThreadMessage(void);
s32 WakeHttpThread(void);
void SeekHttpHeader(struct HttpResponse *response, s32 position, struct HttpHeaderBlock **block, s32 *offset);
s32 ReadHttpHeaderChar(struct HttpResponse *response, struct HttpHeaderBlock **block, s32 *offset);
s32 FindNextHttpHeaderLine(struct HttpResponse *response, s32 pos, s32 end, s32 *colon);
s32 SkipHttpHeaderSpaces(struct HttpResponse *response, s32 pos, s32 end);
s32 CompareHttpHeaderText(struct HttpResponse *response, s32 pos, s32 end, const char *text, s32 delimiter);
BOOL CopyHttpHeaderBytes(struct HttpResponse *response, char *dest, s32 pos, s32 length);
BOOL IsHttpBodyBufferFull(struct HttpResponse *response, u32 received);
s32 ReceiveHttpBodyIntoRoom(struct HttpRequest *request, s32 socket, s32 received, s32 flags);
s32 ReceiveHttpBodyBytes(struct HttpRequest *request, s32 socket, s32 received, s32 length, s32 flags);

#define HTTP_ERROR_PARAM 0xb
// What a failed connect, send or receive returns; the last one when the body buffer is full.
#define HTTP_IO_ERROR -0x3e9
#define HTTP_IO_CANCELED 0xfffffc16

struct DownloadRequest {
    /* 00 */ s32 mHttpId;
    /* 04 */ s32 mKind;
    /* 08 */ void (*mCallback)(s32, s32, s32);
    /* 0c */ OSMessageQueue *mDoneQueue;
    /* 10 */ void *mData;
    /* 14 */ s32 mRequestedAmount;
    /* 18 */ char *mListBuffer;
    /* 1c */ u8 *mEncodedOffset;
    /* 20 */ u8 *mEncodedCount;
};

extern const char gHttpBoundaryTemplate[];
extern struct HttpQueueEntry *gHttpCurrentEntry;

s32 DeleteHttpRequest(struct HttpRequest *request);
void CancelHttpRequests(void);
s32 ResolveHttpHost(struct HttpRequest *request);
s32 LocateHttpHeaderValue(struct HttpResponse *response, const char *name, s32 *valueStart);
void MixHttpRandomEntropy(void);
s32 OpenHttpSocket(struct HttpRequest *request);
s32 CloseHttpSocket(struct HttpRequest *request, s32 socket);
void FinishCloseHttpSocket(s32 unused, s32 socket);
s32 ConnectHttpSocket(struct HttpRequest *request, s32 socket, s32 address, s32 port);
s32 ReceiveHttpData(struct HttpRequest *request, s32 socket, void *buffer, s32 size, s32 flags);
s32 SendHttpData(struct HttpRequest *request, s32 socket, void *data, s32 size, s32 flags);

extern u8 gHttpEntropy[];
struct HttpRequest *CreateHttpRequest(char *url, s32 method, char *body, s32 bodySize,
                                      void (*callback)(s32, struct HttpResponse *, struct DownloadRequest *),
                                      struct DownloadRequest *param);
s32 DeleteHttpRequestAndResponse(struct HttpRequest *request);
void FreeHttpFields(struct HttpField *list);
s32 StartHttpRequest(struct HttpRequest *request);
void DeleteHttpResponse(struct HttpResponse *response);
s32 GetHttpHeaderValue(struct HttpResponse *response, char *name, char **value);
s32 GetHttpBody(struct HttpResponse *response, char **body);
u32 IgnoreHttpCertDate(u32 flags, struct HttpsState *httpsState, s32 itemIndex);
void ShutdownHttpSocket(struct HttpRequest *request, s32 socket);
s32 CompareHttpString(const char *first, const char *second);

extern const char gDownloadBase64Chars[];
extern void *(*gDownloadAlloc)(u32, s32);
extern s32 gDownloadError;
extern s32 (*gDownloadFree)(...);
extern u8 *gDownloadEncodedAttrs[];

s32 GetUrlEncodedLength(char *str);
s32 EncodeUrlChar(char *out, s32 chr);
s32 ReadHexNumber(char *str, s32 length);
s32 ReadDecimalNumber(char *str, s32 length);
s32 WriteDecimalNumber(char *out, s32 value);
s32 CompareHttpFieldName(char *first, char *second);
s32 ReadDecimalIgnoringOthers(char *str, s32 length);
s32 FindByteSequence(char *data, s32 size, char *needle, s32 needleSize);
s32 FreeDownloadAttrs(void);
BOOL SetEncodedDownloadAttr(s32 index, char *attr);
BOOL SetEncodedDownloadAttrs(char *firstAttr, char *secondAttr, char *thirdAttr);
s32 CopyBase64Group(u8 *dest, char *source, s32 count);
s32 GetBase64CharValue(u32 chr);
s32 GetBase64DecodedSize(s32 length);
s32 GetBase64EncodedSize(s32 size);
s32 EncodeDownloadBase64(u8 *out, const void *data, s32 size);
s32 DecodeDownloadBase64(char *out, char *str, s32 length);

extern const char gHttpFormDataHeader[];
extern const char gHttpBinaryHeader[];

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

void HttpThreadMain(void *unused);

struct HttpClosingRing;
struct HttpClosingSocket;

struct HttpClosingRing {
    /* 0 */ s32 mAddIndex;
    /* 4 */ s32 mOldestIndex;
};

struct HttpClosingSocket {
    /* 0 */ s32 mSocket;
    /* 4 */ struct HttpsState *mHttpsState;
};

extern struct HttpClosingRing gHttpClosingRing;
extern struct HttpClosingSocket gHttpClosingSockets[];
extern char gHttpBuffer[];

s32 CompareHttpStringNoCase(const char *first, const char *second, s32 count);
s32 GetHttpStringLength(const char *str);
void ClearHttpMemory(void *dest, s32 size);
void CopyHttpData(void *dest, const void *source, s32 size);
BOOL GetHttpProgress(s32 *received, s32 *total);
s32 SendHttpBuffered(struct HttpRequest *request, s32 socket, s32 *buffered, const char *data, s32 length);
s32 SkipHttpLine(struct HttpRequest *request, s32 socket);
void FreeHttpsState(struct HttpsState *httpsState);
void PushHttpClosingSocket(s32 socket, struct HttpsState **httpsStateSlot);
void ReleaseHttpClosingSockets(void);
