#include "code_02077e40.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"

BOOL OS_ReadMessage(OSMessageQueue *v1, OSMessage *v2, s32 v3) {
    OSIntrMode v4 = OS_DisableInterrupts();

    if (v1->usedCount == 0) {
        do {
            if ((v3 & 1) == 0) {
                OS_RestoreInterrupts(v4);
                return FALSE;
            }
            OS_SleepThread(&v1->queueReceive);
        } while (v1->usedCount == 0);
    }
    if (v2 != NULL) {
        *v2 = v1->msgArray[v1->firstIndex];
    }
    OS_RestoreInterrupts(v4);
    return TRUE;
}
