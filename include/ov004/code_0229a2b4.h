#pragma once

#include "ov004/code_02298b10.h"
#include "types.h"
#include "code_02274d3c_types.h"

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
