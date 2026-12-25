#pragma once

#include "ov004/oam_buffers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void TaskVBlankIrqHandler(void);
ListNode *CreateNodeList(void);

#ifdef __cplusplus
}
#endif
