#pragma once

#include "System/types.h"
#include "sound_stream_control.h"
#include "linked_list_add_remove_and_walk.h"
#include "sound_archive_stream.h"
#include "sound_archive.h"

// A stream channel: its buffer and its volume.
typedef struct NNSSndStrmChannel {
    /* 00 */ void *mBuffer;
    /* 04 */ s32 mVolume;
} NNSSndStrmChannel;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndStrmStart(NNSSndStrm *stream);
void NNS_SndStrmStop(NNSSndStrm *stream);
void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume);

void StrmAlarmCallback(void *stream);

extern NNSSndStrmChannel sStrmChannel[16];

void SetStrmChannelPan(NNSSndStrm *stream, s32 index, u32 value);

void InitStrm(NNSSndStrm *stream);
s32 AllocStrmChannels(NNSSndStrm *stream, s32 count, u8 *channels);

extern NNSFndList sStrmList;

void FreeCommandBuffer(LoadCommand *command);

void ForceStopStrm(NNSSndStrm *stream);
void ShutdownStrm(NNSSndStrm *stream);

LoadCommand *PopLoadCommand(struct NNSFndList *list);

extern u8 sDecodeBufferStorage[];
extern LoadCommand sCommandPool[8];

void InitStrmPlayers(s32 threadPrio, s32 heap);

#ifdef __cplusplus
}
#endif

// Stream callback status: the first fill, before the stream starts.
#define STRM_STATUS_SETUP 0
// Status passed to a stream callback by the alarm and after sleep
#define STRM_STATUS_INTERRUPT 1

// The sample formats of a stream; the encoded one plays as 16-bit
#define SND_WAVE_FORMAT_PCM8 0
#define SND_WAVE_FORMAT_PCM16 1
#define SND_WAVE_FORMAT_ENCODED 2
#ifdef __cplusplus
extern "C" {
#endif

BOOL SetupStrm(NNSSndStrm *stream, u32 format, void *buffer, u32 bufferSize, s32 timer, s32 interval,
               NNSSndStrmCallback callback, void *callbackArg);

#ifdef __cplusplus
}
#endif
