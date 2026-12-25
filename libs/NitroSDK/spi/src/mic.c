#include "mic.h"

extern MICWork gMicrophoneCommand;

// Waits while a request is still pending (spins on gMicrophoneCommand.busy).
// clang-format off
asm void MicWaitBusy(void) {
    ldr ip, =gMicrophoneCommand+4
waitWhileBusy:
    ldr r0, [ip, #0]
    cmp r0, #1
    beq waitWhileBusy
    bx lr
}
