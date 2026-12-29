#pragma once

#include "interrupt_wait.h"

#ifdef __cplusplus
extern "C" {
#endif

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
OSIrqMask OS_ResetRequestIrqMask(OSIrqMask intr);

#ifdef __cplusplus
}
#endif
