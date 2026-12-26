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

#ifdef __cplusplus
extern "C" {
#endif

void func_02073708(s32 a0);
void func_02073858(s32 a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForOBJExtPltt(s32 objExtPltt);
void GX_SetBankForTex(s32 tex);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_02073bdc(s32 a0);

#ifdef __cplusplus
}
#endif

#include "vram_bank_display_setup.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForClearImage(u32 clrImg);
void GX_SetBankForARM7(s32 arm7);

#ifdef __cplusplus
}
#endif
