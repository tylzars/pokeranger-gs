#pragma once

// The address the stacks in DTCM end at
#define DTCM_STACKS_END (HW_DTCM + 0x3f80)
#include "interrupt_wait.h"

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
