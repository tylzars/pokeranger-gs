#include "blocking_message_queue.h"
#include "thread_join_sleep_and_wake.h"
#include "processor_interrupt_flags_and_halt.h"

// Appends message at the end of the queue and wakes the receivers. When it is full, waits for room if bit 0 of flags is
// set, else returns 0.
BOOL OS_SendMessage(OSMessageQueue *queue, void *message, s32 flags) {
    OSIntrMode enabled = OS_DisableInterrupts();
    while (queue->msgCount <= queue->usedCount) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        OS_SleepThread(&queue->queueSend);
    }
    queue->msgArray[(queue->firstIndex + queue->usedCount) % queue->msgCount] = message;
    queue->usedCount++;
    OS_WakeupThread(&queue->queueReceive);
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

// Removes the first message, stores it to *message when message is not 0 and wakes the senders. When the queue is
// empty, waits for a message if bit 0 of flags is set, else returns 0.
BOOL OS_ReceiveMessage(OSMessageQueue *queue, void **message, s32 flags) {
    OSIntrMode enabled = OS_DisableInterrupts();
    while (queue->usedCount == 0) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        OS_SleepThread(&queue->queueReceive);
    }
    if (message != NULL) {
        *message = queue->msgArray[queue->firstIndex];
    }
    queue->firstIndex = (queue->firstIndex + 1) % queue->msgCount;
    queue->usedCount--;
    OS_WakeupThread(&queue->queueSend);
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

// Puts message at the front of the queue and wakes the receivers. When it is full, waits for room if bit 0 of flags is
// set, else returns 0.
BOOL OS_JamMessage(OSMessageQueue *queue, void *message, s32 flags) {
    OSIntrMode enabled = OS_DisableInterrupts();
    while (queue->msgCount <= queue->usedCount) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        OS_SleepThread(&queue->queueSend);
    }
    queue->firstIndex = (queue->firstIndex + queue->msgCount - 1) % queue->msgCount;
    queue->msgArray[queue->firstIndex] = message;
    queue->usedCount++;
    OS_WakeupThread(&queue->queueReceive);
    OS_RestoreInterrupts(enabled);
    return TRUE;
}
