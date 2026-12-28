#include "multiboot_parent_callback_and_block_info.h"
#include "code_020887fc.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020892e8.h"

s32 MB_CommResponseRequest(s32 child, s32 pairIndex) {
    s32 newRequest;
    s32 expectedState;
    s32 intr;
    s32 childIndex;
    intr = OS_DisableInterrupts();
    switch (pairIndex) {
        case 0:
            expectedState = MULTIBOOT_PARENT_CHILD_REQUESTED;
            newRequest = MULTIBOOT_CHILD_REQUEST_REFUSE;
            break;
        case 1:
            expectedState = MULTIBOOT_PARENT_CHILD_REQUESTED;
            newRequest = MULTIBOOT_CHILD_REQUEST_ACCEPT;
            break;
        case 2:
            expectedState = MULTIBOOT_PARENT_CHILD_WAITING;
            newRequest = MULTIBOOT_CHILD_REQUEST_SEND;
            break;
        case 3:
            expectedState = MULTIBOOT_PARENT_DOWNLOAD_DONE;
            newRequest = MULTIBOOT_CHILD_REQUEST_BOOT;
            break;
        default:
            OS_RestoreInterrupts(intr);
            return 0;
    }
    if (mbc && IsChildAidValid(child) != 0) {
        childIndex = child - 1;
        if (expectedState == mbc->mPCommState[childIndex]) {
            mbc->mReq2child[childIndex] = newRequest;
            OS_RestoreInterrupts(intr);
            return 1;
        }
    }
    OS_RestoreInterrupts(intr);
    return 0;
}
