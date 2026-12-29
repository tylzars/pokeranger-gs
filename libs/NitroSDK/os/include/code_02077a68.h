#pragma once

#include "thread_creation_and_scheduling.h"

#ifdef __cplusplus
extern "C" {
#endif

OSSwitchThreadCallback OS_SetSwitchThreadCallback(OSSwitchThreadCallback callback);

#ifdef __cplusplus
}
#endif
