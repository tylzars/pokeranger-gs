#pragma once

#include "registers.h"
#include "types.h"
#include "code_020766f0.h"

typedef u64 OSTick;

#define reg_OS_TM0CNT_H (*(vu16 *) 0x04000102)

#ifdef __cplusplus
extern "C" {
#endif

void OSi_SetTimerReserved(u32 timerNum);
void OS_InitTick(void);

#ifdef __cplusplus
}
#endif
