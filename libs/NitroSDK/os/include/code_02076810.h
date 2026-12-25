#pragma once

#include "types.h"
#include "code_020766f0.h"
#include "os_irqtable.h"
#include "code_02068e10.h"

#define DTCM_STACKS_END OFFSET_PTR(u8, &OSi_IrqThreadQueue, 0x3f80)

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
