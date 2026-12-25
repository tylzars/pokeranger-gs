#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "sound_main_init_and_channel_locks.h"

typedef void (*SNDAlarmHandler)(void *);

#ifdef __cplusplus
extern "C" {
#endif

void SND_SetTrackPitch(int playerNo, u32 trackBitMask, int pitch);
void SND_SetTrackAllocatableChannel(int playerNo, u32 trackBitMask, u32 chBitMask);
void SND_StartTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void SND_SetupAlarm(u32 alarmNo, u32 tick, u32 period, void (*callback)(void *), void *arg);
void SND_LockChannel(u32 chBitMask, u32 flags);
void SND_UnlockChannel(u32 chBitMask, u32 flags);
void SND_SetChannelVolume(u32 chBitMask, u32 volume, u32 shift);
void SND_SetChannelPan(u32 a, u32 b);
void SND_SetupChannelPcm(u32 chNo, u32 format, const void *dataaddr, u32 loop, u32 loopStart, u32 loopLen, u32 volume,
                         u32 shift, u32 timer, u32 pan);
void SND_InvalidateSeqData(const void *start, const void *end);
void SND_InvalidateBankData(const void *start, const void *end);
void SND_InvalidateWaveData(const void *start, const void *end);
void SND_SetOutputSelector(int left, int right, int channel1, int channel3);
void SNDi_SetPlayerParam(int playerNo, u32 offset, u32 data, int size);
void SNDi_SetTrackParam(int playerNo, u32 trackBitMask, u32 offset, u32 data, int size);
void PushCommand_impl(u32 id, u32 firstArg, u32 secondArg, u32 thirdArg, u32 fourthArg);
void SND_Init(void);

#ifdef __cplusplus
}
#endif
