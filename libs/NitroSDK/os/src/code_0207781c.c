#include "code_0207781c.h"
#include "code_02076f40.h"
#include "processor_interrupt_flags_and_halt.h"

extern OSThreadSys data_020c6560;

void func_0207781c(void) {
    OSThread *v1;
    OSThread *v2;
    OSThread *v4;
    OSThread *v3;
    s32 v5;
    OSIntrMode v6;
    OSThread *v7;

    v1 = NULL;
    v2 = NULL;
    v5 = 0;
    v7 = data_020c6560.ti.mCurrentThread;
    v6 = OS_DisableInterrupts();
    v3 = NULL;
    for (v4 = data_020c6560.ti.mListHead; v4 != NULL; v4 = v4->mNext) {
        if (v4 == v7) {
            v1 = v3;
        }
        if (v7->mPriority == v4->mPriority) {
            v2 = v4;
            v5++;
        }
        v3 = v4;
    }
    if (v5 <= 1 || v2 == v7) {
        OS_RestoreInterrupts(v6);
        return;
    }
    if (v1 == NULL) {
        data_020c6560.ti.mListHead = v7->mNext;
    } else {
        v1->mNext = v7->mNext;
    }
    v7->mNext = v2->mNext;
    v2->mNext = v7;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(v6);
}
