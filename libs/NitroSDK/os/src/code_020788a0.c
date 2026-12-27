#include "code_020788a0.h"
#include "code_02078934.h"

u16 OSi_TimerReserved;

void OSi_SetTimerReserved(u32 timerNum) {
    OSi_TimerReserved |= 1 << timerNum;
}
