#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
void OS_LoadContext(OSThread *context);
s32 OS_SaveContext(OSThread *context);

#ifdef __cplusplus
}
#endif
