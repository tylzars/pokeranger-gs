#pragma once

#include "card_backup_lock.h"

#ifdef __cplusplus
extern "C" {
#endif

void CARDi_LockResource(u32 id, u32 target);

#ifdef __cplusplus
}
#endif

#include "arena_main_init.h"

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
