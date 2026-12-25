#pragma once

#include "types.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void OS_SpinWait(u32 n);

#ifdef __cplusplus
}
#endif
