#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 MBi_IsTaskBusy(WorkerTask *task);

#ifdef __cplusplus
}
#endif
