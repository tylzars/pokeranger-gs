#pragma once

#include "System/types.h"

void RegisterBackupSyscalls(void);
void RegisterStubSaveSyscalls(void);

extern u8 gSaveFunctionName[];
extern u8 gLoadFunctionName[];
