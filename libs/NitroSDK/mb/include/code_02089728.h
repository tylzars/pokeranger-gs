#pragma once

#include "types.h"
#include "code_02087454.h"

#ifdef __cplusplus
extern "C" {
#endif

void MB_UpdateGameInfoMember(GameInfoEntry *entry, const void *records, u32 recordMask, u32 value);
s32 mystrlen(const u16 *string);

#ifdef __cplusplus
}
#endif
