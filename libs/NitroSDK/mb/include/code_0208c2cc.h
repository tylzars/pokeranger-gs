#pragma once

#include "types.h"

struct Unk0208c304B;

struct Unk0208c304B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ u16 mUnk_06;
};

typedef struct CTRDGState {
    /* 00 */ u16 flag;
    /* 02 */ u16 id;
} CTRDGState;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unk0208c304B data_020cf558;
extern CTRDGState gCartridgeWork;

void CTRDGi_InitCommon(void);

#ifdef __cplusplus
}
#endif

#include "registers.h"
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

void CTRDG_Enable(u32 v);

#ifdef __cplusplus
}
#endif
