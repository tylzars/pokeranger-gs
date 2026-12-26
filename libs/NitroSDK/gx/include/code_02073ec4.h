#pragma once

#include "registers.h"
#include "types.h"
#include "vram_bank_assign_reset_and_disable.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForSubBG(s32 subBg);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_02073f6c(u32 a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForSubBGExtPltt(s32 subBgExtPltt);
void GX_SetBankForSubOBJExtPltt(u32 subObjExtPltt);
u32 resetBankForX_(u16 *group);

#ifdef __cplusplus
}
#endif
