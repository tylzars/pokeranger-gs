#pragma once

#include "System/types.h"
#include "sequence_player.h"
#include "sound_archive.h"

// SNDInstData.mType: what kind of instrument a sound bank entry is
#define SND_INST_DRUM_SET 16
#define SND_INST_KEY_SPLIT 17
// A simple instrument: mWave, mKeyAndEnvelope and mReleaseAndPan, copied unchanged.
typedef struct InstSimple {
    /* 00 */ UnsignedHalfwordPair mWave;
    /* 04 */ UnsignedHalfwordPair mKeyAndEnvelope;
    /* 08 */ u16 mReleaseAndPan;
} InstSimple;

// The lowest and highest key (their difference plus one entries follow), then the entries.
typedef struct InstDrumSet {
    /* 00 */ u8 mMin;
    /* 01 */ u8 mMax;
    /* 02 */ SNDInstData mInstOffset[1];
} InstDrumSet;

#define KEY_SPLIT_ENTRY_COUNT 8

// Eight keys (0 for an unused entry), then the entries.
typedef struct InstKeySplit {
    /* 00 */ u8 mKey[KEY_SPLIT_ENTRY_COUNT];
    /* 08 */ SNDInstData mInstOffset[1];
} InstKeySplit;

#ifdef __cplusplus
extern "C" {
#endif

u32 SND_GetNextInstData(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos);

u16 SND_CalcChannelVolume(s32 dB);

#ifdef __cplusplus
}
#endif

extern const s16 gVolumeDecibelSquareTable[128];
extern const s16 gVolumeDecibelTable[];
extern const u16 gPitchTable[768];

#ifdef __cplusplus
extern "C" {
#endif

void SND_StopSeq(int playerNo);
void SND_PrepareSeq(int playerNo, const void *base, u32 offset, const void *bank);
void SND_StartPreparedSeq(int playerNo);
void SND_SetPlayerTempoRatio(int playerNo, int ratio);
void SND_SetPlayerVolume(int playerNo, int volume);
void SND_SetPlayerChannelPriority(int playerNo, int prio);

#ifdef __cplusplus
}
#endif

typedef struct {
    /* 00 */ s16 variable[16];
    /* 20 */ u32 tickCounter;
} SNDSharedPlayer; /* 24 */

// Work area the sound processor shares with this processor; 0x280 bytes.
typedef struct {
    /* 000 */ u32 finishCommandTag;
    /* 004 */ u32 playerStatus;
    /* 008 */ u16 channelStatus;
    /* 00a */ u16 captureStatus;
    /* 00c */ u8 mUnk_00c[0x14];
    /* 020 */ SNDSharedPlayer player[16];
    /* 260 */ s16 globalVariable[16];
} SNDSharedWork; /* 280 */

#ifdef __cplusplus
extern "C" {
#endif

extern SNDSharedWork *SNDi_SharedWork;

s32 SND_GetPlayerStatus(void);
u32 SNDi_GetFinishedCommandTag(void);
void SNDi_InitSharedWork(SNDSharedWork *work);

#ifdef __cplusplus
}
#endif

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
void SND_SetChannelPan(u32 chBitMask, u32 pan);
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

u32 SND_GetWaveDataCount(SNDWaveArc *waveArc);
void SND_SetWaveDataAddress(SNDWaveArc *waveArc, u32 index, void *address);
void *SND_GetWaveDataAddress(SNDWaveArc *waveArc, u32 index);

#ifdef __cplusplus
}
#endif
