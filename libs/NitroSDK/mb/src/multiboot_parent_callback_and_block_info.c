#include "multiboot_parent_callback_and_block_info.h"
#include "multiboot_child_aid_check.h"
#include "processor_interrupt_flags_and_halt.h"
#include "multiboot_block_info_table.h"

s32 MB_CommResponseRequest(s32 child, s32 response) {
    s32 newRequest;
    s32 expectedState;
    s32 intr;
    s32 childIndex;
    intr = OS_DisableInterrupts();
    switch (response) {
        case MULTIBOOT_RESPONSE_REFUSE:
            expectedState = MULTIBOOT_PARENT_CHILD_REQUESTED;
            newRequest = MULTIBOOT_CHILD_REQUEST_REFUSE;
            break;
        case MULTIBOOT_RESPONSE_ACCEPT:
            expectedState = MULTIBOOT_PARENT_CHILD_REQUESTED;
            newRequest = MULTIBOOT_CHILD_REQUEST_ACCEPT;
            break;
        case MULTIBOOT_RESPONSE_SEND:
            expectedState = MULTIBOOT_PARENT_CHILD_WAITING;
            newRequest = MULTIBOOT_CHILD_REQUEST_SEND;
            break;
        case MULTIBOOT_RESPONSE_BOOT:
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
