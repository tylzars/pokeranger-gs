#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02068e10.h"
#include "sound_archive_stream.h"

typedef struct NNSSndStrmThread {
    /* 000 */ OSThread mThread;
    /* 0c0 */ u8 mStack[0x400];
    /* 4c0 */ OSThreadQueue mThreadQueue;
    /* 4c8 */ OSMutex mLoadMutex;
    /* 4e0 */ NNSFndList mCommandList;
} NNSSndStrmThread;

struct StreamWork {
    /* 0 */ s32 mStrmInitialized;
    /* 4 */ NNSSndStrmThread *mPrepareThread;
    /* 8 */ u8 *mDecodeBuffer;
};

extern struct StreamWork gStreamWork;
extern NNSSndStrmPlayer sStrmPlayer[];
extern NNSSndStrmThread sStrmThread;

#ifdef __cplusplus
extern "C" {
#endif

void ForceStopStrm_(NNSSndStrmPlayer *player);

void StrmBufferDisposeCallback(void *memory, u32 size, void *playerArg, u32 unused);
void QueueLoadCommand(s32 status, s32 channelCount, void *buffers[], u32 length, u32 format, void *playerArg);
void SetStrmSourceFuncs(NNSSndStrmPlayer *player, s32 fileId);
void StrmWorkerLoop(void *arg);

#ifdef __cplusplus
}
#endif

// Stream player entry of the info block: the channels it may use.
typedef struct StrmPlayerInfo {
    /* 0 */ u8 mChannelCount;
    /* 1 */ u8 mChannelNo[1];
} StrmPlayerInfo;

#ifdef __cplusplus
extern "C" {
#endif

BOOL SetupStrmPlayers(NNSSndHeap *heap);

void InitStrmHandle(NNSSndStrmPlayer **handle);
#ifdef __cplusplus
}
#endif
