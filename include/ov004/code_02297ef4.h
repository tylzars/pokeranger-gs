#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void TaskVBlankIrqHandler(void);
void *CreateNodeList(void);

#ifdef __cplusplus
}
#endif
