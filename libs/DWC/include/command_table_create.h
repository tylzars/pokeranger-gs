#pragma once

#include "System/types.h"

struct CommandHandler;

s32 GetBeaconGgid(void);
void CreateCommandTable(const struct CommandHandler *table, s32 tableCount, s32 context);
