#pragma once

#include "types.h"
#include "multiboot_parent_state_machine_2.h"

#ifdef __cplusplus
extern "C" {
#endif

WMMpRecvData *WM_ReadMPData(WMMpRecvHeader *a0, u32 a1);

#ifdef __cplusplus
}
#endif
