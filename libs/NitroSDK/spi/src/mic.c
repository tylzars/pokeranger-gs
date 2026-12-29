#include "mic.h"
#include "clock_library_init.h"

// Waits while a request is still pending (spins on gClockRequest.busy).
// clang-format off
asm void MicWaitBusy(void) {
    ldr ip, =gClockRequest+0xc
waitWhileBusy:
    ldr r0, [ip, #0]
    cmp r0, #1
    beq waitWhileBusy
    bx lr
}
