#pragma once

#include "registers.h"
#include "types.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "vram_bank_display_setup.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForClearImage(u32 clrImg);
void GX_SetBankForARM7(s32 arm7);

#ifdef __cplusplus
}
#endif
