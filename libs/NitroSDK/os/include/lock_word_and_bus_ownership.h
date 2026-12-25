#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void OSi_AllocateCartridgeBus(void);
void OSi_FreeCartridgeBus(void);

#ifdef __cplusplus
}
#endif
