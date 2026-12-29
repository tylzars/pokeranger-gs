#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

void StopSeqPlayersBySeqNoAndArc(s32 seqArcNo, s32 index, u32 fadeSteps);

#ifdef __cplusplus
}
#endif

// mStatus values: unused, set up and started, fading out before the stop.
typedef enum NNSSndSeqPlayerStatus {
    SEQ_PLAYER_FREE = 0,
    SEQ_PLAYER_ACTIVE = 1,
    SEQ_PLAYER_FADING_OUT = 2,
} NNSSndSeqPlayerStatus;

#define SOUND_PLAYER_VOLUME_MAX 0x7f

#ifdef __cplusplus
extern "C" {
#endif
extern NNSFndList sFreeList;
extern NNSSndSeqPlayer sSeqPlayer[16];
extern NNSSndPlayer sPlayer[32];

void NNSi_SndPlayerInit(void);

void NNSi_SndPlayerMain(void);

void NNS_SndPlayerSetPlayerVolume(u32 index, u32 volume);

#ifdef __cplusplus
}
#endif
