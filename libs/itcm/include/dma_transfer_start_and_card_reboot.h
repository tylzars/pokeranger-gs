#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void WaitForResetThenReadCardAndBoot(void);

#ifdef __cplusplus
}
#endif
