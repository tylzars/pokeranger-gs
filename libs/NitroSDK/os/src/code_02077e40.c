#include "code_02077e40.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"

BOOL OS_ReadMessage(OSMessageQueue *queue, OSMessage *message, s32 flags) {
    OSIntrMode enabled = OS_DisableInterrupts();

    if (queue->usedCount == 0) {
        do {
            if ((flags & 1) == 0) {
                OS_RestoreInterrupts(enabled);
                return FALSE;
            }
            OS_SleepThread(&queue->queueReceive);
        } while (queue->usedCount == 0);
    }
    if (message != NULL) {
        *message = queue->msgArray[queue->firstIndex];
    }
    OS_RestoreInterrupts(enabled);
    return TRUE;
}
