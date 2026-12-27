#pragma once

#include "types.h"
#include "code_02087454.h"

#ifdef __cplusplus
extern "C" {
#endif

void MBi_MakeGameInfo(GameInfoEntry *entry, MBGameRegistry *params, void *record);
u32 MBi_ReadIconInfo(const u8 *path, void *buffer, s32 isLarge);

#ifdef __cplusplus
}
#endif
