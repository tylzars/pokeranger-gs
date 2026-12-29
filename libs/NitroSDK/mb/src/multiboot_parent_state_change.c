#include "multiboot_parent_state_change.h"
#include "multiboot_block_info_table.h"
#include "multiboot_child_aid_check.h"

void MBi_CommChangeParentState(u32 child, u32 value, void *data) {
    if (IsChildAidValid(child) != 0) {
        mbc->mPCommState[child - 1] = value;
    }
    MBi_CommChangeParentStateCallbackOnly(child, value, data);
}

void MBi_CommChangeParentStateCallbackOnly(u32 child, u32 value, void *data) {
    MB_CommPWork *work;
    work = mbc;
    if (work->mParentCallback != NULL) {
        work->mParentCallback(child, value, data);
    }
}
