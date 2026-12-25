#pragma once

#include "types.h"

#define KEY_SPLIT_ARRAY_LENGTH 8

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

u32 SND_GetPlayerStatus(void);
u32 SNDi_GetFinishedCommandTag(void);
void SNDi_InitSharedWork(SNDSharedWork *work);

#ifdef __cplusplus
}
#endif
