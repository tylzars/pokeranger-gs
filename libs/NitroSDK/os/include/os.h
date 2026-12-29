#pragma once

#include "System/types.h"
#include "wm_wireless.h"
#include "arena.h"
#include "thread.h"
#include "System/registers.h"
#include "interrupt.h"
#include "lock_word.h"
#include "mounted_archive_unmount.h"
#include "sound_sequence_dispose_callbacks.h"

typedef void *OSMessage;

#ifdef __cplusplus
extern "C" {
#endif

u32 OS_GetConsoleType(void);
void OS_InitMessageQueue(OSMessageQueue *queue, OSMessage *msgArray, s32 msgCount);

u32 OS_IsAlarmAvailable(void);

BOOL OS_SendMessage(OSMessageQueue *queue, void *message, s32 flags);
BOOL OS_ReceiveMessage(OSMessageQueue *queue, void **message, s32 flags);

BOOL OS_JamMessage(OSMessageQueue *queue, void *message, s32 flags);

s32 OS_TryLockCartridge(u16 lockID);
void OS_SetDPermissionsForProtectionRegion(u32 clear, u32 set);

u32 OS_IsRunOnEmulator(void);

#ifdef __cplusplus
}
#endif

typedef unsigned long size_t;

#ifdef __cplusplus
extern "C" {
#endif

int OS_VSPrintf(char *dst, const char *fmt, char *args);

s32 OS_EnableInterrupts(...);
void OS_Halt(void);

void OSi_IdleThreadProc(void *arg);

void *OS_GetInitArenaLo(OSArenaId arenaId);

void *OS_GetInitArenaHi(OSArenaId id);

extern OSThreadQueue OSi_IrqThreadQueue;

u32 OsCountZeroBits(u32 bitmap);

void IrqDma0(void);
void OSi_IrqDma1(void);

void OS_GetLowEntropyData(void *buffer);
void OS_Terminate(void);

#ifdef __cplusplus
}
#endif

// The entropy words gathered for seeding a random generator.
typedef struct LowEntropyData {
    /* 00 */ u32 mTickAndVcount;
    /* 04 */ u32 mMacAddressAndTickOverflow;
    /* 08 */ u32 mTickOverflowMacAddressVblankAndGxStat;
    /* 0c */ u32 mRealTimeClockFirstWord;
    /* 10 */ u32 mClockSecond;
    /* 14 */ u32 mMicrophone;
    /* 18 */ u32 mTouchPanel;
    /* 1c */ u32 mWmRssiPoolAndButtons;
} LowEntropyData;

// Owner information from the firmware settings.
typedef struct {
    /* 00 */ u8 language;
    /* 01 */ u8 favoriteColor;
    /* 02 */ u8 birthMonth;
    /* 03 */ u8 birthDay;
    /* 04 */ u16 nickName[10];
    /* 18 */ u16 nickNameEnd;
    /* 1a */ u16 nickNameLength;
    /* 1c */ u16 comment[26];
    /* 50 */ u16 commentEnd;
    /* 52 */ u16 commentLength;
} OSOwnerInfo; /* 54 */

#define HW_NVRAM_USER_INFO 0x27ffc80

#ifdef __cplusplus
extern "C" {
#endif

void OS_GetMacAddress(void *macAddress);
void OS_GetOwnerInfo(OSOwnerInfo *info);

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
OSIrqMask OS_ResetRequestIrqMask(OSIrqMask intr);

#ifdef __cplusplus
}
#endif

struct OSResetState {
    /* 0 */ vu16 mIsResetOccurred;
    /* 2 */ u16 mIsInitReset;
};

// Receive callback for one FIFO tag: the tag, the 26-bit data word and the error bit.
typedef void (*PXIFifoCallback)(int tag, u32 data, BOOL err);

#ifdef __cplusplus
extern "C" {
#endif

void OS_WaitVBlankIntr(void);
void OS_InitReset(void);
void ResetFifoReceive(int tag, u32 data, BOOL err);

extern struct OSResetState sResetState;

s32 OSi_DoLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFiq);

asm void OS_InitContext(OSThread *context, u32 newpc, u32 newsp);

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void OS_SpinWait(u32 cycles);
OSIntrMode OS_DisableInterrupts_IrqAndFiq(void);
OSIntrMode OS_RestoreInterrupts_IrqAndFiq(OSIntrMode state);

BOOL OS_ReadMessage(OSMessageQueue *queue, OSMessage *message, s32 flags);

u32 OS_DisableScheduler(void);
u32 OS_EnableScheduler(void);
void OS_SetThreadDestructor(OSThread *thread, void (*destructor)(void *));

void WaitByLoop(u32);

void OS_InitLock(void);

int OS_SPrintf(char *dst, const char *fmt, ...);

#ifdef __cplusplus
}
#endif

// Stack sizes, set at link time.

#ifdef __cplusplus
extern "C" {
#endif

extern char SDK_IRQ_STACKSIZE[];
extern char SDK_SYS_STACKSIZE[];

OSSwitchThreadCallback OS_SetSwitchThreadCallback(OSSwitchThreadCallback callback);

extern u32 gVramLockedBanks;
extern u16 OSi_vramLockId[9];

void OSi_InitVramExclusive(void);

#ifdef __cplusplus
}
#endif
