#include "code_020788a0.h"
#include "code_02078934.h"
#include "code_02078944.h"
#include "code_02078b38.h"

void OSi_CountUpTick(void);
void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(void));
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);

static u16 gTickInitialized;
static int OSi_NeedResetTimer;
volatile OSTick gTickOverflowCount;

// Runs once: reserves timer 0, clears gTickOverflowCount, starts timer 0 and installs OSi_CountUpTick for its
// interrupt.
void OS_InitTick(void) {
    if (gTickInitialized) {
        return;
    }
    gTickInitialized = TRUE;
    OSi_SetTimerReserved(0);
    gTickOverflowCount = 0;
    reg_OS_TM0CNT_H = 0;
    reg_OS_TM0CNT_L = 0;
    reg_OS_TM0CNT_H = 0xc1;
    OS_SetIrqFunction(8, OSi_CountUpTick);
    OS_EnableIrqMask(8);
    OSi_NeedResetTimer = FALSE;
}

u32 OS_IsTickAvailable(void) {
    return gTickInitialized;
}

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
void OSi_SetTimerReserved(u32 timerNum);
void OSi_EnterTimerCallback(int timerNo, void (*callback)(void *), void *arg);
asm void AlarmTimerEntry(void *arg);
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);
OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);

void OSi_CountUpTick(void) {
    gTickOverflowCount++;
    if (OSi_NeedResetTimer) {
        reg_OS_TM0CNT_H = 0;
        reg_OS_TM0CNT_L = 0;
        reg_OS_TM0CNT_H = 0xc1;
        OSi_NeedResetTimer = FALSE;
    }
    OSi_EnterTimerCallback(0, (void (*)(void *)) OSi_CountUpTick, NULL);
}

// Returns gTickOverflowCount shifted left by 16 plus the timer 0 count, adding 1 to the overflow count when an overflow
// is pending that the count does not yet include.
OSTick OS_GetTick(void) {
    OSIntrMode enabled = OS_DisableInterrupts();
    volatile u16 countL = reg_OS_TM0CNT_L;
    volatile u64 overflows = gTickOverflowCount & 0x0000ffffffffffffULL;
    if ((reg_OS_IF & 8) && !(countL & 0x8000)) {
        overflows++;
    }
    OS_RestoreInterrupts(enabled);
    return (overflows << 16) | countL;
}

u32 OS_GetTickLo(void) {
    u32 timerCounter;
    timerCounter = reg_OS_TM0CNT_L;
    return timerCounter;
}
