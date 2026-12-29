#include "multiboot_parent.h"
#include "multiboot.h"

void MBi_CommCallParentError(u32 aid, u16 errcode) {
    u16 errorStatus[1];
    errorStatus[0] = errcode;
    MBi_CommChangeParentStateCallbackOnly(aid, MULTIBOOT_PARENT_ERROR, errorStatus);
}
