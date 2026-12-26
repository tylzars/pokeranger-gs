#pragma once

#include "types.h"
#include "os_reset.h"
#include "code_0207a7c0.h"
#include "sound_main_init_and_channel_locks.h"
#include "code_0206ef2c.h"

#define SOUND_COMMAND_ID_PASS_WORK_POINTER 0x1d
#define SND_PXI_PROC 1
#define SND_COMMAND_POOL_SIZE 256

typedef struct UnkStruct_020c6920 {
    /* 00 */ SNDCommand *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ SNDCommand *mUnk_08;
    /* 0c */ SNDCommand *mUnk_0c;
    /* 10 */ SNDCommand *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
} UnkStruct_020c6920; /* 24 */

#define SND_FIFO_TAG 7

#define SND_COMMAND_RING_SIZE 9

#define SND_COMMAND_MAX_IN_FLIGHT 8

typedef struct AlarmCallbackInfo {
    /* 00 */ SNDAlarmHandler mFunc;
    /* 04 */ void *mArg;
    /* 08 */ u8 mId;
} AlarmCallbackInfo;

#ifdef __cplusplus
extern "C" {
#endif

extern UnkStruct_020c6920 sCommandFreeList;
extern SNDCommand *data_020c6944[9];

extern SNDCommand data_020c6c00[256];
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
void SND_AlarmInit(void);
u32 SNDi_IncAlarmId(u32 alarmNo);
u8 SNDi_SetAlarmHandler(int alarmNo, SNDAlarmHandler handler, void *arg);
void SNDi_CallAlarmHandler(int alarmNo);

#ifdef __cplusplus
}
#endif
