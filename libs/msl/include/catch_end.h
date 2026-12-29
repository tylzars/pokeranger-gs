#pragma once

#include "unwind_action_run.h"

#ifdef __cplusplus
extern "C" {
#endif

void __end__catch(struct CatchRecord *record);

#ifdef __cplusplus
}
#endif
