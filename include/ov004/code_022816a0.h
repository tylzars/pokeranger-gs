#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SetUpdateFunction(void (*a0)(void));
void SetPrimaryMenuPair(u32 a0, u32 a1);
void GetPrimaryMenuPair(s32 *a0, s32 *a1);
void SetSecondaryMenuPair(u32 a0, u32 a1);
void GetSecondaryMenuPair(s32 *a0, s32 *a1);
s32 GetLanguageIndex(void);
u32 GetMode(void);
s32 HasModeFlag(s32 a0);
void SetQuitFlag(void);
s32 GetHandshakeByte(void);

#ifdef __cplusplus
}
#endif
