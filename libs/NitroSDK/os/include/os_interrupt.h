#pragma once

#include "code_020766f0.h"

#ifdef __cplusplus
extern "C" {
#endif

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
OSIrqMask OS_ResetRequestIrqMask(OSIrqMask intr);

#ifdef __cplusplus
}
#endif
