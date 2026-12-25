#include "ov004/oam_buffers.h"
#include "types.h"
#include "code_0207699c.h"
#include "os_interrupt.h"

void RemoveNodeFromList(void *node) {
    ListNode *removed = node;
    u32 savedIrqMask = OS_DisableIrqMask(0x1u);

    removed->mPrev->mNext = removed->mNext;
    removed->mNext->mPrev = removed->mPrev;
    removed->mNext = NULL;
    removed->mPrev = removed->mNext;
    OS_EnableIrqMask(savedIrqMask);
}

void AddNodeBefore(void *node, void *newNode) {
    ListNode *nextNode = node;
    ListNode *added = newNode;
    u32 savedIrqMask = OS_DisableIrqMask(0x1u);

    nextNode->mPrev->mNext = added;
    added->mPrev = nextNode->mPrev;
    added->mNext = nextNode;
    nextNode->mPrev = added;
    OS_EnableIrqMask(savedIrqMask);
}
