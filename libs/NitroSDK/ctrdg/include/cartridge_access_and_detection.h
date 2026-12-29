#pragma once

#include "System/types.h"

typedef struct CTRDGState {
    /* 00 */ u16 flag;
    /* 02 */ u16 id;
} CTRDGState;

#ifdef __cplusplus
extern "C" {
#endif

extern u32 gCtrdgEnabled;
extern CTRDGState gCartridgeWork;

void CTRDGi_InitCommon(void);

#ifdef __cplusplus
}
#endif

#include "lock_word_unlock_core.h"

typedef struct CTRDGLockByProc {
    /* 00 */ u32 mCycle1;
    /* 04 */ u32 mCycle2;
} CTRDGLockByProc;

// The cartridge header of the device in the GBA slot, as kept in main memory.
struct CartridgeHeaderCopy {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mBiosBytes[0x7c];
    /* 80 */ u8 mUnk_80[0x2c];
    /* ac */ u32 mGameCode;
    /* b0 */ u16 mMakerCode;
    /* b2 */ u8 mIdSelector; // tells which halfword identifies the cartridge
    /* b3 */ u8 pad_b3[0x2];
    /* b5 */ u8 mExLsiId[0x3];
    /* b8 */ u8 pad_b8[0x6];
    /* be */ u16 mModuleId;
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

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_SendtoPxi(u32 data);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void CTRDG_Enable(u32 enable);

#ifdef __cplusplus
}
#endif
