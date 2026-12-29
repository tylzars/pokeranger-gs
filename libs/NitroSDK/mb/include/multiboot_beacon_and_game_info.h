#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

#ifdef __cplusplus
extern "C" {
#endif

void MBi_MakeGameInfo(GameInfoEntry *entry, MBGameRegistry *params, void *record);
u32 MBi_ReadIconInfo(const u8 *path, void *buffer, s32 isLarge);

#ifdef __cplusplus
}
#endif
