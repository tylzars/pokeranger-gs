#include "code_020788a0.h"

extern struct {
    u16 initialized;
    int needReset;
    volatile OSTick counter;
} sTickState;
void OSi_CountUpTick(void);
void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(void));
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);
extern u16 OSi_TimerReserved;

void OSi_SetTimerReserved(u32 timerNum) {
    OSi_TimerReserved |= 1 << timerNum;
}

// Runs once: reserves timer 0, clears sTickState.counter, starts timer 0 and installs OSi_CountUpTick for its
// interrupt.
void OS_InitTick(void) {
    if (sTickState.initialized) {
        return;
    }
    sTickState.initialized = TRUE;
    OSi_SetTimerReserved(0);
    sTickState.counter = 0;
    reg_OS_TM0CNT_H = 0;
    reg_OS_TM0CNT_L = 0;
    reg_OS_TM0CNT_H = 0xc1;
    OS_SetIrqFunction(8, OSi_CountUpTick);
    OS_EnableIrqMask(8);
    sTickState.needReset = FALSE;
}
