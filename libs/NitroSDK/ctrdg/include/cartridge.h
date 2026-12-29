#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

typedef struct CTRDGTaskWork CTRDGTaskWork;

// A request handed to the cartridge thread.
typedef struct CTRDGTask {
    /* 00 */ u32 (*func)(struct CTRDGTask *);
    /* 04 */ void (*cb)(struct CTRDGTask *);
    /* 08 */ u32 result;
    /* 0c */ u8 pad_0c[0x16];
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 pad_23[0x1];
} CTRDGTask; /* 24 */

typedef struct CTRDGGlobal {
    /* 00 */ CTRDGTaskWork *work;
    /* 04 */ CTRDGTask mTask;
} CTRDGGlobal;

struct CTRDGTaskWork {
    /* 00 */ OSThread mThread;
    /* c0 */ CTRDGTask *volatile mCurrentTask;
    /* c4 */ CTRDGTask mTask;
};

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_InitTaskThread(CTRDGTaskWork *work);
void CTRDGi_InitTaskInfo(CTRDGTask *task);
void CTRDGi_TaskThread(void *arg);

#ifdef __cplusplus
}
#endif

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

#include "lock_word.h"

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

void CTRDGi_SendtoPxi(u32 data);

void CTRDG_Enable(u32 enable);

#ifdef __cplusplus
}
#endif

// The id halfword when no cartridge id was read
#define CARTRIDGE_NO_ID_HALFWORD 0xffff
// Header byte 0xb2 of a cartridge whose id halfword is in the header
#define CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD 0x96

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_CallbackForInitModuleInfo(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif

typedef struct CTRDGWork {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 init;
    /* 08 */ u32 mPulledOut;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 (*cb)(void);
} CTRDGWork;

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_PulledOutCallback(int tag, u32 data, BOOL err);
void CTRDG_TerminateForPulledOut(void);

extern CTRDGTaskWork gCtrdgTaskWork;

void CTRDG_Init(void);
void CTRDGi_InitModuleInfo(void);

void ReceiveCtrdgPxiReply(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif
