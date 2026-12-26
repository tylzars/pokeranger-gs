#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_022983fc(u16 *a0, u8 *a1, s32 a2);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void SaveBankSettingsAndClearVram(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern u32 gSavedBankSettings[13];

void func_ov004_022984f8(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void ResetVramOamAndPalettes(void);

#ifdef __cplusplus
}
#endif
