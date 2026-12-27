#pragma once

#include "types.h"
#include "code_0206ca58.h"
#include "code_0206f624.h"

#ifdef __cplusplus
extern "C" {
#endif
extern u8 sDecodeBufferStorage[];
extern LoadCommand sCommandPool[8];

void InitStrmPlayers(s32 threadPrio, s32 heap);

#ifdef __cplusplus
}
#endif
