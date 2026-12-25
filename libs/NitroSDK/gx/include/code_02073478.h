#pragma once

#include "registers.h"
#include "types.h"
#include "vram_bank_assign_reset_and_disable.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForBG(s32 bg);

#ifdef __cplusplus
}
#endif
