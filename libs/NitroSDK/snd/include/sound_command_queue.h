#pragma once

#include "System/types.h"
#include "sound_main_init_and_channel_locks.h"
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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern OSMutex sSndMutex;

void SNDi_LockMutex(void);
void SNDi_UnlockMutex(void);
void SND_CommandInit(void);
const SNDCommand *SND_RecvCommandReply(u32 flags);

#ifdef __cplusplus
}
#endif
