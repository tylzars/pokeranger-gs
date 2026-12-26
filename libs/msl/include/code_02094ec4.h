#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void DestructElementsDownTo(void *a0, u8 *a1, s32 a2, s32 (*a3)(...));
void *func_02094f20(s32 a0, s32 a1, s32 a2, s32 (*a3)(...), s32 (*a4)(...));
void func_02094fd8(void *a0, s32 a1, s32 a2, s32 (*a3)(...), s32 (*a4)(...));
void DestructArrayElements(void *a0, u32 a1, u32 a2, void (*a3)(void *));
void func_02095118(void *a0, s32 a1, s32 a2, s32 (*a3)(...));

#ifdef __cplusplus
}
#endif
