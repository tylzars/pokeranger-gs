#include "ov004/code_02281cb8.h"
#include "ov004/exp_heap.h"
#include "ov004/messages.h"

void func_ov004_02281cb8(void) {
    FreeExpHeapBlockAndClearPointer(&gMessagesPool);
}

MessagesPool *gMessagesPool;
