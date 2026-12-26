#include "code_020788a0.h"
#include "code_02078934.h"

void OSi_CountUpTick(void);
void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(void));
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);
u16 OSi_TimerReserved;

void OSi_SetTimerReserved(u32 timerNum) {
    OSi_TimerReserved |= 1 << timerNum;
}
