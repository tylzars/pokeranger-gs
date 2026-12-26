#pragma once

#include "types.h"
#include "os_reset.h"
#include "code_0207a7c0.h"
#include "sound_main_init_and_channel_locks.h"
#include "code_0206ef2c.h"
#include "code_0207b230.h"

#define SOUND_COMMAND_ID_PASS_WORK_POINTER 0x1d
#define SND_PXI_PROC 1
#define SND_COMMAND_POOL_SIZE 256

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

#include "code_02068e10.h"
#include "snd_work.h"

struct Unk0207ad8c;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0207ad8c {
    /* 00 */ struct Unk0207ad8c *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ SNDSharedWork *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

extern OSMutex sSndMutex;

void SNDi_LockMutex(void);
void SNDi_UnlockMutex(void);
void SND_CommandInit(void);
const SNDCommand *SND_RecvCommandReply(u32 flags);

#ifdef __cplusplus
}
#endif
