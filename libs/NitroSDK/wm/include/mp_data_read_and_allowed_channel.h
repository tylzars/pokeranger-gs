#pragma once

#include "System/types.h"
#include "multiboot_parent_state_machine_2.h"

#ifdef __cplusplus
extern "C" {
#endif

WMMpRecvData *WM_ReadMPData(WMMpRecvHeader *header, u32 aid);

#ifdef __cplusplus
}
#endif
