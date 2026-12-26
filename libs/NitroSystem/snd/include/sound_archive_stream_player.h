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

static inline BOOL GetStrmPlayPositionMs_inline(NNSSndStrmPlayer *const *v1) {
    return *v1 != 0;
}

#ifdef __cplusplus
extern "C" {
#endif

void StartPreparedStrm(NNSSndStrmPlayer **v1);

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

void StopStrmHandle(NNSSndStrmPlayer **v1, s32 a1);
void SetStrmHandleChannelPan(NNSSndStrmPlayer **v1, s32 a1, s32 a2);

#ifdef __cplusplus
}
#endif

#include "code_0206ca58.h"

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseStrmHandle(NNSSndStrmPlayer **handle);
s32 GetStrmPlayPositionMs(NNSSndStrmPlayer **v1);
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

BOOL PrepareStrmEx(NNSSndStrmPlayer **v1, StrmInfo *a1, s32 v2, s32 v3, s32 v4, u32 v5, void (*a6)(...), s32 a7,
                   s32 (*a8)(s32 a, void *b, void *c, s32 d), s32 a9);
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
