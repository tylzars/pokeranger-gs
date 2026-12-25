#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define HW_DTCM ((u32) SDK_AUTOLOAD_DTCM_START)

#define IRQ_CHECK_FLAGS (*(vu32 *) (HW_DTCM + 0x3ff8))

typedef u32 OSIrqMask;

typedef void (*OSIrqFunction)(void);

#ifdef __cplusplus
extern "C" {
#endif
extern OSIrqFunction SDK_AUTOLOAD_DTCM_START[];
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void OS_WaitIrq(BOOL clear, OSIrqMask irqFlags);

#ifdef __cplusplus
}
#endif
