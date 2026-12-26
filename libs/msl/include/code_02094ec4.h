#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void DestructElementsDownTo(void *a0, u8 *a1, s32 a2, s32 (*a3)(...));
void *__cxa_vec_new(s32 a0, s32 a1, s32 a2, s32 (*a3)(...), s32 (*a4)(...));
void __cxa_vec_ctor(void *a0, s32 a1, s32 a2, s32 (*a3)(...), s32 (*a4)(...));
void DestructArrayElements(void *a0, u32 a1, u32 a2, void (*a3)(void *));
void __cxa_vec_cleanup(void *a0, s32 a1, s32 a2, s32 (*a3)(...));

#ifdef __cplusplus
}
#endif
