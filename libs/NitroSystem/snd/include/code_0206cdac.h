#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"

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

#ifdef __cplusplus
}
#endif
