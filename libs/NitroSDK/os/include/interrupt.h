#pragma once

#include "System/types.h"
#include "os_irqtable.h"

#define HW_DTCM ((u32) SDK_AUTOLOAD_DTCM_START)

#define IRQ_CHECK_FLAGS (*(vu32 *) (HW_DTCM + 0x3ff8))

typedef u32 OSIrqMask;

typedef void (*OSIrqFunction)(void);

#ifdef __cplusplus
extern "C" {
#endif
extern OSIrqFunction SDK_AUTOLOAD_DTCM_START[];

void OS_WaitIrq(BOOL clear, OSIrqMask irqFlags);

#ifdef __cplusplus
}
#endif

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

void OS_IrqDummy(void);

void OS_SetIrqStackChecker(void);

#ifdef __cplusplus
}
#endif

// The address the stacks in DTCM end at
#define DTCM_STACKS_END (HW_DTCM + 0x3f80)

#ifdef __cplusplus
extern "C" {
#endif

void OSi_IrqDma2(void);
void OSi_IrqDma3(void);
void OSi_IrqTimer0(void);
void OSi_IrqTimer1(void);
void OSi_IrqTimer2(void);
void OSi_IrqTimer3(void);
void OS_InitIrqTable(void);
void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(void));
OSIrqFunction OS_GetIrqFunction(OSIrqMask intrBit);

#ifdef __cplusplus
}
#endif
