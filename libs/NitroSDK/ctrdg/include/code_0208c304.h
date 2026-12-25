#pragma once

#include "registers.h"
#include "types.h"
#include "code_0208c2cc.h"
#include "code_02076c40.h"
#include "code_020781a8.h"
#include "code_0206ef2c.h"

typedef struct CTRDGLockByProc {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} CTRDGLockByProc;

struct Unk0208c304 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04[0x7c];
    /* 80 */ u8 mUnk_80[0x2c];
    /* ac */ u32 mUnk_ac;
    /* b0 */ u16 mUnk_b0;
    /* b2 */ u8 pad_b2[0x3];
    /* b5 */ u8 mUnk_b5[0x3];
    /* b8 */ u8 pad_b8[0x6];
    /* be */ u16 mUnk_be;
};

#define OS_CARTRIDGE_LOCK ((OSLockWord *) 0x27fffe8)

#ifdef __cplusplus
extern "C" {
#endif

int CTRDG_IsOptionCartridge(void);
BOOL CTRDGi_IsAgbCartridgeAtInit(void);
int CTRDG_IsExisting(void);
void CTRDGi_ChangeLatestAccessCycle(CTRDGLockByProc *savedCycle);
void CTRDGi_RestoreAccessCycle(CTRDGLockByProc *savedCycle);
void CTRDGi_LockByProcessor(u16 lockID, CTRDGLockByProc *info);
void CTRDGi_UnlockByProcessor(u16 lockID, CTRDGLockByProc *info);

#ifdef __cplusplus
}
#endif
