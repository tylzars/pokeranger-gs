#pragma once

#include "types.h"
#include "multiboot_parent_callback_and_block_info.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MBi_CommParentSendBlock(void);
s32 MBi_CommParentSendData(void);
void MBi_calc_sendblock(u32 a);

#ifdef __cplusplus
}
#endif
