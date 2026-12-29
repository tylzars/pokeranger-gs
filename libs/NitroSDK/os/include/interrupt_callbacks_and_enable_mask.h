#pragma once

#include "System/types.h"
#include "interrupt_wait.h"
#include "os_irqtable.h"

#define REG_IME (*(vu16 *) 0x4000208)

#define REG_IE (*(vu32 *) 0x4000210)

#define TIMER_SLOTS (&OSi_IrqCallbackInfo[4])

#ifdef __cplusplus
extern "C" {
#endif

void OSi_EnterDmaCallback(int dmaNo, void (*callback)(void *), void *arg);
void OSi_EnterTimerCallback(int timerNo, void (*callback)(void *), void *arg);
OSIrqMask OS_SetIrqMask(OSIrqMask intr);
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);

#ifdef __cplusplus
}
#endif
