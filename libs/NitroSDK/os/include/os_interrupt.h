#pragma once

#include "registers.h"
#include "types.h"
#include "code_020766f0.h"
#include "code_0207699c.h"

#ifdef __cplusplus
extern "C" {
#endif

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
OSIrqMask OS_ResetRequestIrqMask(OSIrqMask intr);

#ifdef __cplusplus
}
#endif
