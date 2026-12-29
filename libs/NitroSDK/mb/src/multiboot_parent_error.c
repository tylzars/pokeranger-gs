#include "multiboot_parent_error.h"
#include "multiboot_parent_state_change.h"
#include "multiboot_child_user_queries.h"

void MBi_CommCallParentError(u32 aid, u16 errcode) {
    u16 errorStatus[1];
    errorStatus[0] = errcode;
    MBi_CommChangeParentStateCallbackOnly(aid, MULTIBOOT_PARENT_ERROR, errorStatus);
}
