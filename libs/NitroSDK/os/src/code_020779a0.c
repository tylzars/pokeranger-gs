#include "code_020779a0.h"
#include "code_020776b4.h"
#include "code_02078b38.h"
#include "processor_interrupt_flags_and_halt.h"

extern OSThreadSys data_020c6560;

void func_020779a0(u32 a0) {
    OSAlarm v1;
    OSThread *v2;
    OSIntrMode v3;

    OS_CreateAlarm(&v1);
    v2 = *data_020c6560.pCurrent;
    v3 = OS_DisableInterrupts();
    v2->mUnk_a4[3] = &v1;
    OS_SetAlarm(&v1, (u64) a0 * 0x82ea >> 6, (void (*)(void *)) func_02077a48, &v2);
    while (v2 != NULL) {
        OS_SleepThread(NULL);
    }
    OS_RestoreInterrupts(v3);
}

void func_02077a48(OSThread **a0) {
    OSThread *v1;

    v1 = *a0;
    *a0 = 0;
    v1->mUnk_a4[3] = 0;
    OS_WakeupThreadDirect(v1);
}
