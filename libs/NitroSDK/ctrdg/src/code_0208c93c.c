#include "code_0208c93c.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"

CTRDGGlobal gCtrdgGlobal;
asm void MI_CpuFill8(void *dest, u8 data, u32 size);
u8 gCtrdgThreadStack[0x400];

void CTRDGi_InitTaskThread(CTRDGTaskWork *p) {
    u32 e = OS_DisableInterrupts();
    if (gCtrdgGlobal.work == 0) {
        gCtrdgGlobal.work = p;
        CTRDGi_InitTaskInfo(&p->mTask);
        CTRDGi_InitTaskInfo(gCtrdgGlobal.mTask);
        p->mCurrentTask = 0;
        OS_CreateThread(&p->mThread, (void *) CTRDGi_TaskThread, p, gCtrdgThreadStack + 0x400, 0x400, 0x14);
        OS_WakeupThreadDirect(&p->mThread);
    }
    OS_RestoreInterrupts(e);
}

void CTRDGi_InitTaskInfo(void *p) {
    MI_CpuFill8(p, 0, 0x24);
}

void CTRDGi_TaskThread(void *arg) {
    CTRDGTaskWork *w = arg;

    CTRDGTask t;
    u32 e;
    void (*cb)(CTRDGTask *);
    for (;;) {
        MI_CpuFill8(&t, 0, sizeof(t));
        e = OS_DisableInterrupts();
        while (w->mCurrentTask == 0) {
            OS_SleepThread(0);
        }
        t = *w->mCurrentTask;
        OS_RestoreInterrupts(e);
        if (t.func) {
            t.result = t.func(&t);
        }
        e = OS_DisableInterrupts();
        cb = t.cb;
        gCtrdgGlobal.mUnk_26 = 0;
        if (cb) {
            cb(&t);
        }
        if (gCtrdgGlobal.work == 0) {
            break;
        }
        w->mCurrentTask = 0;
        OS_RestoreInterrupts(e);
    }
    OS_ExitThread();
}
