#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"
#include "mounted_archive_unmount.h"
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

typedef struct StrmInfo {
    /* 0 */ u32 mFileId;
    /* 4 */ u8 mVolume;
    /* 5 */ u8 mPriority;
    /* 6 */ u8 mPlayerNo;
    /* 7 */ u8 mFlags;
} StrmInfo;

#ifdef __cplusplus
extern "C" {
#endif

BOOL PrepareStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs);

#ifdef __cplusplus
}
#endif

static inline BOOL IsStrmHandleValid(NNSSndStrmPlayer *const *handle) {
    return *handle != 0;
}

#ifdef __cplusplus
extern "C" {
#endif

void StartPreparedStrm(NNSSndStrmPlayer **handle);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL StartStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, u32 offsetMs);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void StopStrmHandle(NNSSndStrmPlayer **handle, s32 fadeSteps);
void SetStrmHandleChannelPan(NNSSndStrmPlayer **handle, s32 channel, s32 pan);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseStrmHandle(NNSSndStrmPlayer **handle);
s32 GetStrmPlayPositionMs(NNSSndStrmPlayer **handle);
void NNSi_SndArcStrmMain(void);
NNSSndStrmPlayer *AllocStrmPlayer(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void FreePlayer(NNSSndStrmPlayer *player);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL PrepareStrmEx(NNSSndStrmPlayer **handle, StrmInfo *info, s32 playerNo, s32 priority, s32 strmNo, u32 offsetMs,
                   void (*callback)(...), s32 callbackArg,
                   s32 (*nextCallback)(s32 status, void *current, void *next, s32 userArg), s32 nextArg);
void StopStrmPlayer(NNSSndStrmPlayer *player, s32 fadeSteps);
void ShutdownPlayer_(NNSSndStrmPlayer *player);
BOOL AllocStrmPlayerChannels(NNSSndStrmPlayer *player, s32 channelCount, u8 *channels);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void FreeChannel(NNSSndStrmPlayer *player);

#ifdef __cplusplus
}
#endif
