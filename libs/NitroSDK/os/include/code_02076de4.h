#pragma once

#include "registers.h"
#include "types.h"
#include "code_02076c40.h"

#ifdef __cplusplus
extern "C" {
#endif

void OSi_AllocateCardBus(void);
void OSi_FreeCardBus(void);
u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);

#ifdef __cplusplus
}
#endif
