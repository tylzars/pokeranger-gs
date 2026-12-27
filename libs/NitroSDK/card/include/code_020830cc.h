#pragma once

#include "code_02083370.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CARDi_LockResource(u32 id, u32 target);

#ifdef __cplusplus
}
#endif

#include "code_02084300.h"
#include "code_020781a8.h"
#include "os_reset.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define CARD_OWNER_NONE (-3)

#define BOOT_TYPE_MULTIBOOT 2

static inline BOOL IsBootTypeMultiboot(void) {
    return *(vu16 *) &SYSTEM_WORK_PTR->mWmBootBuf.mBootType == BOOT_TYPE_MULTIBOOT;
}

#ifdef __cplusplus
extern "C" {
#endif

void CARDi_UnlockResource(u32 id, u32 target);
void CARDi_InitCommon(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern s32 gCardEnabled;

s32 CARD_IsEnabled(void);
void CARD_CheckEnabled(void);
void CARD_Enable(u32 enable);
int CARDi_WaitAsync(void);

#ifdef __cplusplus
}
#endif
