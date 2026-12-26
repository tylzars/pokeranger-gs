#include "code_02077a90.h"

void OSi_IdleThreadProc(void *arg) {
    OS_EnableInterrupts();
    while (TRUE) {
        OS_Halt();
    }
}
