#pragma once

#include "System/types.h"
#include "sound_archive_stream_player.h"

#ifdef __cplusplus
extern "C" {
#endif
extern u8 sDecodeBufferStorage[];
extern LoadCommand sCommandPool[8];

void InitStrmPlayers(s32 threadPrio, s32 heap);

#ifdef __cplusplus
}
#endif
