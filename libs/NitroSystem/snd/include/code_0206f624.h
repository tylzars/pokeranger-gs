#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02068e10.h"
#include "sound_archive_stream.h"
#include "code_0206ca58.h"

typedef struct NNSSndStrmThread {
    /* 000 */ OSThread mThread;
    /* 0c0 */ u8 mStack[0x400];
    /* 4c0 */ OSThreadQueue mThreadQueue;
    /* 4c8 */ OSMutex mLoadMutex;
    /* 4e0 */ NNSFndList mCommandList;
} NNSSndStrmThread;

struct StrmPlayerWork {
    /* 0 */ s32 mStrmInitialized;
    /* 4 */ NNSSndStrmThread *mPrepareThread;
    /* 8 */ u8 *mDecodeBuffer;
};

extern struct StrmPlayerWork data_020c5630;
extern NNSSndStrmPlayer sStrmPlayer[];
extern NNSSndStrmThread sStrmThread;

#ifdef __cplusplus
extern "C" {
#endif

void ForceStopStrm_(NNSSndStrmPlayer *player);

void StrmBufferDisposeCallback(void *a0, u32 a1, void *a2, u32 a3);
void QueueLoadCommand(s32 a0, s32 a1, void *a2[], u32 a3, u32 a4, void *a5);
void SetStrmSourceFuncs(NNSSndStrmPlayer *a0, s32 a1);
void StrmWorkerLoop(void *a0);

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

BOOL SetupStrmPlayers(NNSSndHeap *v1);

#ifdef __cplusplus
}
#endif
