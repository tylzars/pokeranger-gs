#pragma once

#include "System/types.h"
#include "sound_sequence_dispose_callbacks.h"

#ifdef __cplusplus
extern "C" {
#endif

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void OS_SpinWait(u32 cycles);
OSIntrMode OS_DisableInterrupts_IrqAndFiq(void);
OSIntrMode OS_RestoreInterrupts_IrqAndFiq(OSIntrMode state);

#ifdef __cplusplus
}
#endif
