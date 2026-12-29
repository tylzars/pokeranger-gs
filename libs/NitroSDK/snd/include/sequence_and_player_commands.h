#pragma once

#include "System/types.h"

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
