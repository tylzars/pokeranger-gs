#include "tick_counter_timer_reservation.h"

u16 OSi_TimerReserved;

void OSi_SetTimerReserved(u32 timerNum) {
    OSi_TimerReserved |= 1 << timerNum;
}
