#pragma once

#include "ov004/code_02298b10.h"
#include "types.h"
#include "code_02274d3c_types.h"
#include "code_020846d0.h"

struct HttpRequest;
struct HttpResponse;
struct DownloadRequest;
struct HttpQueueEntry;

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
