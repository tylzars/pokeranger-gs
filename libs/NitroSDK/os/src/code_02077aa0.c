#include "code_02077aa0.h"

OSIntrMode OS_DisableInterrupts(void);
extern OSThreadSys data_020c6560;
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);

// Raises the scheduler disable count and returns its previous value.
u32 OS_DisableScheduler(void) {
    OSIntrMode enabled = OS_DisableInterrupts();
    u32 cnt = data_020c6560.schedulerLock;
    u32 old;
    if (cnt < 0xffffffff) {
        old = cnt;
        data_020c6560.schedulerLock = cnt + 1;
    }
    OS_RestoreInterrupts(enabled);
    return old;
}

// Lowers the scheduler disable count when it is not 0 and returns its previous value.
u32 OS_EnableScheduler(void) {
    OSIntrMode enabled = OS_DisableInterrupts();
    u32 old = 0;
    u32 cnt = data_020c6560.schedulerLock;
    if (cnt != 0) {
        old = cnt;
        data_020c6560.schedulerLock = cnt - 1;
    }
    OS_RestoreInterrupts(enabled);
    return old;
}

void OS_SetThreadDestructor(OSThread *thread, void (*destructor)(void *)) {
    thread->mDestructor = destructor;
}
