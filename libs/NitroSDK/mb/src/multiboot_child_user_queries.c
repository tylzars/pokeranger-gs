#include "multiboot_child_user_queries.h"
#include "multiboot_block_info_table.h"
#include "multiboot_child_aid_check.h"
#include "processor_interrupt_flags_and_halt.h"
#include "cpu_byte_fill_copy.h"

void MB_CommSetParentStateCallback(MBParentStateCallback parentStateCallback) {
    u32 enabled = (OS_DisableInterrupts());
    u32 previousState;
    mbc->mParentCallback = parentStateCallback;
    previousState = (OS_RestoreInterrupts(enabled));
}

void *MB_CommGetChildUser(u32 child) {
    u32 savedInterrupts;
    savedInterrupts = OS_DisableInterrupts();
    if (mbc != NULL && IsChildAidValid(child) != 0) {
        MI_CpuCopy8(&mbc->mChildUser[child - 1], mbc->mChildUserBuf, sizeof(MBUserInfo));
        OS_RestoreInterrupts(savedInterrupts);
        return mbc->mChildUserBuf;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return NULL;
}

u32 MB_CommIsBootable(u32 child) {
    if (mbc != NULL && IsChildAidValid(child) != 0 && mbc->mPCommState[child - 1] == MULTIBOOT_PARENT_DOWNLOAD_DONE) {
        return 1;
    }
    return 0;
}
