#include "code_020781a8.h"

asm void OS_SetProtectionRegion1(u32 param);
void OS_SetArenaLo(OSArenaId id, void *newLo);
void OS_SetArenaHi(OSArenaId id, void *newHi);
void *OS_GetInitArenaLo(OSArenaId id);
extern ArenaState sArenaState;
u32 OS_GetConsoleType(void);
void *func_020783a8(OSArenaId id);
asm void OS_SetProtectionRegion2(u32 param);
void OS_InitLock(void);
void OS_InitVAlarm(void);
void func_020771f8(void);
void CARD_Init(void);
void func_0207fa50(void);
void OS_InitIrqTable(void);
void OSi_InitVramExclusive(void);
void OS_InitReset(void);
void OS_InitException(void);
void func_0207b828(void);
void OS_SetIrqStackChecker(void);
void MI_Init(void);
void CTRDG_Init(void);

// Waits for the display's vertical counter to read 0, with the interrupt master enable (IME) cleared meanwhile and
// restored afterwards; the base address is written to IME, which clears its enable bit.
// clang-format off
asm void OSi_WaitVCount0(void) {
    mov ip, #0x4000000
    ldr r1, [ip, #0x208]    // save IME
    str ip, [ip, #0x208]    // bit 0 clear: interrupts off
waitCounterZero:
    ldrh r0, [ip, #6]       // VCOUNT
    cmp r0, #0
    bne waitCounterZero
    str r1, [ip, #0x208]    // restore IME
    bx lr
}

// Starts up the OS: arenas, PXI, locks, interrupts, exceptions, memory, threads, reset, cartridge, card and power
// management.
void OS_Init(void) {
    OS_InitArena();
    func_0207b828();
    OS_InitLock();
    OS_InitArenaEx();
    OS_InitIrqTable();
    OS_SetIrqStackChecker();
    OS_InitException();
    MI_Init();
    OS_InitVAlarm();
    OSi_InitVramExclusive();
    func_020771f8();
    OS_InitReset();
    CTRDG_Init();
    CARD_Init();
    func_0207fa50();
    OSi_WaitVCount0();
}

// Fills in the arena bounds on the first call only; the extra main memory arena starts out empty.
void OS_InitArena(void) {
    if (sArenaState.initialized) {
        return;
    }
    sArenaState.initialized = TRUE;
    OS_SetArenaHi(ARENA_SLOT_MAIN_RAM, func_020783a8(ARENA_SLOT_MAIN_RAM));
    OS_SetArenaLo(ARENA_SLOT_MAIN_RAM, OS_GetInitArenaLo(ARENA_SLOT_MAIN_RAM));
    OS_SetArenaLo(ARENA_SLOT_MAIN_RAM_EXTRA, NULL);
    OS_SetArenaHi(ARENA_SLOT_MAIN_RAM_EXTRA, NULL);
    OS_SetArenaHi(ARENA_SLOT_ITCM, func_020783a8(ARENA_SLOT_ITCM));
    OS_SetArenaLo(ARENA_SLOT_ITCM, OS_GetInitArenaLo(ARENA_SLOT_ITCM));
    OS_SetArenaHi(ARENA_SLOT_DTCM, func_020783a8(ARENA_SLOT_DTCM));
    OS_SetArenaLo(ARENA_SLOT_DTCM, OS_GetInitArenaLo(ARENA_SLOT_DTCM));
    OS_SetArenaHi(ARENA_SLOT_SHARED, func_020783a8(ARENA_SLOT_SHARED));
    OS_SetArenaLo(ARENA_SLOT_SHARED, OS_GetInitArenaLo(ARENA_SLOT_SHARED));
    OS_SetArenaHi(ARENA_SLOT_WRAM, func_020783a8(ARENA_SLOT_WRAM));
    OS_SetArenaLo(ARENA_SLOT_WRAM, OS_GetInitArenaLo(ARENA_SLOT_WRAM));
}

// Sets up the extra main memory arena, and the memory protection regions when that arena is off.
void OS_InitArenaEx(void) {
    OS_SetArenaHi(ARENA_SLOT_MAIN_RAM_EXTRA, func_020783a8(ARENA_SLOT_MAIN_RAM_EXTRA));
    OS_SetArenaLo(ARENA_SLOT_MAIN_RAM_EXTRA, OS_GetInitArenaLo(ARENA_SLOT_MAIN_RAM_EXTRA));
    if (sArenaState.exArena) {
        if ((OS_GetConsoleType() & 3) != 1) {
            return;
        }
    }
    OS_SetProtectionRegion1(0x200002b);
    OS_SetProtectionRegion2(0x23e0021);
}

void *OS_GetArenaHi(OSArenaId id) {
    return SYSTEM_WORK_PTR->mArenaInfo.hi[id];
}

// Returns the Lo bound of the arena.
void *OS_GetArenaLo(OSArenaId id) {
    return SYSTEM_WORK_PTR->mArenaInfo.lo[id];
}
