#pragma once

#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "types.h"

struct HttpClosingRing;
struct HttpClosingSocket;

typedef struct HttpClosingRing {
    /* 0 */ s32 mAddIndex;
    /* 4 */ s32 mOldestIndex;
} HttpClosingRing;

typedef struct HttpClosingSocket {
    /* 0 */ s32 mSocket;
    /* 4 */ struct Unkov004_0229a0acB *mHttpsState;
} HttpClosingSocket;

#ifdef __cplusplus
extern "C" {
#endif

extern struct HttpClosingRing gHttpClosingRing;
extern struct HttpClosingSocket gHttpClosingSockets[];
extern char gHttpBuffer[];

s32 CompareHttpStringNoCase(const char *a0, const char *a1, s32 a2);
s32 GetHttpStringLength(const char *a0);
void ClearHttpMemory(void *a0, s32 a1);
void CopyHttpData(void *a0, const void *a1, s32 a2);
s32 GetHttpProgress(s32 *a0, s32 *a1);
s32 SendHttpBuffered(struct HttpRequest *a0, s32 a1, s32 *a2, const char *a3, s32 a4);
s32 SkipHttpLine(struct HttpRequest *a0, s32 a1);
void FreeHttpsState(struct Unkov004_0229a0acB *a0);
void PushHttpClosingSocket(s32 a0, struct Unkov004_0229a0acB **a1);
void ReleaseHttpClosingSockets(void);

#ifdef __cplusplus
}
#endif
