#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void DestructElementsDownTo(void *array, u8 *end, s32 size, s32 (*destructor)(...));
void *__cxa_vec_new(s32 count, s32 size, s32 header, s32 (*constructor)(...), s32 (*destructor)(...));
void __cxa_vec_ctor(void *array, s32 count, s32 size, s32 (*constructor)(...), s32 (*destructor)(...));
void DestructArrayElements(void *array, u32 count, u32 size, void (*destructor)(void *));
void __cxa_vec_cleanup(void *array, s32 count, s32 size, s32 (*destructor)(...));

void __cxa_vec_delete(void *array, u32 size, u32 header, void (*destructor)(void *));

#ifdef __cplusplus
}
#endif
