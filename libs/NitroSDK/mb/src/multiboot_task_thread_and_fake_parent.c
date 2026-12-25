#include "multiboot_task_thread_and_fake_parent.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_020778f0.h"
#include "processor_interrupt_flags_and_halt.h"

void MBi_TaskThread(Unk0208bc2cB *argument) {
    Unk0208bc2c *q;
    u32 e;
    u32 f;
    u32 g;
    u32 h;
    void (*cb)(Unk0208bc2c *argument);

    while (1) {
        e = OS_DisableInterrupts();
        if (argument->mUnk_c0 == 0) {
            do {
                OS_SetThreadPriority(&argument->mUnk_00, 0);
                OS_SleepThread(NULL);
            } while (argument->mUnk_c0 == 0);
        }
        q = argument->mUnk_c0;
        argument->mUnk_c0 = argument->mUnk_c0->mUnk_00;
        OS_SetThreadPriority(&argument->mUnk_00, q->mUnk_04 >> 1);
        OS_RestoreInterrupts(e);
        if (q->mUnk_08 != 0) {
            q->mUnk_08(q);
        }
        f = OS_DisableInterrupts();
        cb = q->mUnk_0c;
        g = OS_GetThreadPriority(&argument->mUnk_00);
        if (argument->mUnk_c0 == 0) {
            h = 0;
        } else if (g < (argument->mUnk_c0->mUnk_04 >> 1)) {
            h = argument->mUnk_c0->mUnk_04 >> 1;
        } else {
            h = g;
        }
        if (h != g) {
            OS_SetThreadPriority(&argument->mUnk_00, h);
        }
        q->mUnk_00 = 0;
        q->mUnk_04 = q->mUnk_04 & ~1;
        if (cb != 0) {
            cb(q);
        }
        if (q == &argument->mUnk_c4) {
            break;
        }
        OS_RestoreInterrupts(f);
    }
    OS_ExitThread();
}
