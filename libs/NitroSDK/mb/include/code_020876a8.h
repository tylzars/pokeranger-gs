#pragma once

#include "types.h"
#include "multiboot_parent_callback_and_block_info.h"
#include "code_02089728.h"
#include "code_02085794.h"

#define UNK_ENTRY(g) (((MB_CommPWork *) ((u8 *) mbc + (g) * sizeof(struct RegisteredFile)))->mFiles[0])

#ifdef __cplusplus
extern "C" {
#endif

void MBi_CommParentCallback(s32 eventCode, WirelessMessage *eventData);

#ifdef __cplusplus
}
#endif
