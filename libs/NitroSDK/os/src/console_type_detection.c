#include "console_type_detection.h"

u32 gConsoleType = 0xffffffff;

u32 OS_GetConsoleType(void) {
    gConsoleType = 0x82000001;
    return 0x82000001;
}

void OS_InitMessageQueue(OSMessageQueue *queue, OSMessage *msgArray, s32 msgCount) {
    queue->queueSend.mHead = queue->queueSend.mTail = NULL;
    queue->queueReceive.mHead = queue->queueReceive.mTail = NULL;
    queue->msgArray = msgArray;
    queue->msgCount = msgCount;
    queue->firstIndex = 0;
    queue->usedCount = 0;
}
