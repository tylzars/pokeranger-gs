#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndHandle *handle, s32 index, s32 priority);

#ifdef __cplusplus
}
#endif

typedef struct SNDWaveArc SNDWaveArc;

// A bank's link to a wave archive: mWaveArc and the next link in that archive's chain.
typedef struct SNDWaveArcLink {
    /* 00 */ SNDWaveArc *mWaveArc;
    /* 04 */ struct SNDWaveArcLink *mNext;
} SNDWaveArcLink;

struct SNDWaveArc {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u32 mFileSize;
    /* 0c */ u8 mUnk_0c[0xc];
    /* 18 */ SNDWaveArcLink *mTopLink;
    /* 1c */ u8 mReserved[0x1c];
    /* 38 */ u32 mWaveCount;
    /* 3c */ u32 mWaveOffset[];
};

typedef struct SNDBankData {
    /* 00 */ u8 mUnk_00[0x18];
    /* 18 */ SNDWaveArcLink mWaveArcLink[4];
    /* 38 */ u32 mInstCount;
    /* 3c */ u32 mInstOffset[];
} SNDBankData;

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_SndPlayerStartSeq(NNSSndSeqPlayer *seq, void *data, u32 offset, SNDBankData *bank);
void NNSi_SndPlayerStopSeq(NNSSndSeqPlayer *seq, int fadeSteps);
void *NNSi_SndPlayerAllocHeap(s32 index, NNSSndSeqPlayer *seq);
void InitPlayer(NNSSndSeqPlayer *seq);
void InsertPlayerList(NNSSndPlayer *player, NNSSndSeqPlayer *seq);
void InsertPrioList(NNSSndSeqPlayer *seq);
void ForceStopSeq(NNSSndSeqPlayer *seq);
NNSSndSeqPlayer *AllocSeqPlayer(int priority);

void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SetPlayerPriority(NNSSndSeqPlayer *seq, u32 priority);

void NNS_SndPlayerSetChannelPriority(NNSSndSeqPlayer **handle, s32 priority);
void NNS_SndPlayerSetTrackVolume(NNSSndSeqPlayer **handle, s32 tracks, s32 volume);

void NNSi_SndPlayerFreeSeqPlayer(NNSSndSeqPlayer *seq);

void ShutdownPlayer(NNSSndSeqPlayer *seq);

void NNS_SndPlayerStopSeq(NNSSndSeqPlayer **handle, u32 fadeSteps);

void NNS_SndPlayerSetTempoRatio(NNSSndSeqPlayer **handle, s32 ratio);

void NNS_SndPlayerSetTrackPitch(NNSSndSeqPlayer **handle, u32 tracks, int pitch);

s32 CountSeqArcPlayers(s32 seqArcNo, s32 index);
void NNS_SndPlayerSetVolume(NNSSndSeqPlayer **handle, int volume);
void NNS_SndPlayerSetInitialVolume(NNSSndHandle *handle, s32 volume);
void NNS_SndPlayerMoveVolume(NNSSndSeqPlayer **handle, s32 target, s32 steps);

#ifdef __cplusplus
}
#endif
