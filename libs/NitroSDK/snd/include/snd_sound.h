#pragma once

#include "System/types.h"
#include "snd.h"
#include "sequence_player.h"
#include "sound_archive.h"
#include "nns_snd_sound.h"

typedef struct AlarmCallbackInfo {
    /* 00 */ SNDAlarmHandler mFunc;
    /* 04 */ void *mArg;
    /* 08 */ u8 mId;
} AlarmCallbackInfo;

#ifdef __cplusplus
extern "C" {
#endif

void SND_AlarmInit(void);
u32 SNDi_IncAlarmId(u32 alarmNo);
u8 SNDi_SetAlarmHandler(int alarmNo, SNDAlarmHandler handler, void *arg);
void SNDi_CallAlarmHandler(int alarmNo);

void SND_AssignWaveArc(SNDBankData *bank, s32 index, SNDWaveArc *waveArc);
void SND_DestroyBank(SNDBankData *bank);
void SND_DestroyWaveArc(SNDWaveArc *waveArc);
void SND_GetFirstInstDataPos(SNDInstPos *pos);

#ifdef __cplusplus
}
#endif

// SNDCommand.mId of the command that gives the other processor the shared work
#define SOUND_COMMAND_ID_PASS_WORK_POINTER 29
// The processor PXI_IsCallbackReady asks about: the one that runs the sound
#define SND_PXI_PROC 1
// The number of command records
#define SND_COMMAND_POOL_SIZE 256
#include "sound_sequence_dispose_callbacks.h"

#define SND_FIFO_TAG 7

#define SND_COMMAND_RING_SIZE 9

#define SND_COMMAND_MAX_IN_FLIGHT 8

#ifdef __cplusplus
extern "C" {
#endif

SNDCommand *SND_AllocCommand(u32 flags);
void SND_PushCommand(SNDCommand *command);
BOOL SND_FlushCommand(u32 flags);
void SND_WaitForCommandProc(u32 tag);
u32 SND_GetCurrentCommandTag(void);
u32 SND_IsFinishedCommandTag(u32 tag);
s32 SND_CountFreeCommand(void);
u32 SND_CountReservedCommand(void);
u32 SND_CountWaitingCommand(void);
void PxiFifoCallback(int tag, u32 data, BOOL err);
void InitPXI(void);
void RequestCommandProc(void);
SNDCommand *AllocCommand(void);
BOOL IsCommandAvailable(void);

extern OSMutex sSndMutex;

void SNDi_LockMutex(void);
void SNDi_UnlockMutex(void);
void SND_CommandInit(void);
const SNDCommand *SND_RecvCommandReply(u32 flags);

void SND_SetTrackVolume(int playerNo, u32 trackBitMask, int volume);

#ifdef __cplusplus
}
#endif
