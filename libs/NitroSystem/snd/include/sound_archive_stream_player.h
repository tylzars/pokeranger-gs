#pragma once

#include "types.h"
#include "sound_archive_stream.h"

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

#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void StopStrmHandle(NNSSndStrmPlayer **handle, s32 fadeSteps);
void SetStrmHandleChannelPan(NNSSndStrmPlayer **handle, s32 channel, s32 pan);

#ifdef __cplusplus
}
#endif

#include "code_0206ca58.h"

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

#include "code_020680f0.h"
#include "code_02068e10.h"
#include "code_0206f624.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL PrepareStrmEx(NNSSndStrmPlayer **handle, StrmInfo *info, s32 playerNo, s32 priority, s32 strmNo, u32 offsetMs,
                   void (*callback)(...), s32 callbackArg, s32 (*nextCallback)(s32 a, void *b, void *c, s32 d),
                   s32 nextArg);
void StopStrmPlayer(NNSSndStrmPlayer *player, s32 fadeSteps);
void ForceStopStrm_(NNSSndStrmPlayer *player);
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
