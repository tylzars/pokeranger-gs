#include "ov004/messages.h"
#include "types.h"

PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);
extern MessagesPool *gMessagesPool;
void *func_ov004_022975e8(u32 size, s32 alignment);

void InitMessagesPool(void) {
    gMessagesPool = func_ov004_022975e8(sizeof(MessagesPool), 4);
    gMessagesPool->mFreeList = CreateFilledPointerStack(8, gMessagesPool, 12);
}
