#pragma once

#include "types.h"
#include "code_0206ef2c.h"

#define BIT_SET(v, n) ((v) |= 1 << (n))

#define BIT_CLEAR(v, n) ((v) &= ~(1 << (n)))

#ifdef __cplusplus
extern "C" {
#endif

u32 OSi_TryLockVram(u32 bank, u16 lockId);
void OSi_UnlockVram(u32 bank, u16 lockId);

#ifdef __cplusplus
}
#endif
