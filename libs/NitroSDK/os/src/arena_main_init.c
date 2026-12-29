#include "initial_arena_bounds.h"
#include "interrupt_wait_handlers.h"
#include "interrupt_stack_checker.h"
#include "shared_lock_init.h"
#include "console_type_detection.h"
#include "arena_bounds_setters.h"
#include "exception_handler_and_memory_protection.h"
#include "timer_alarm_cancel_and_handler.h"
#include "memory_init_and_decompression_context.h"
#include "pxi_library_init.h"
#include "power_management_commands.h"
#include "cartridge_init_and_removal_handling.h"
#include "os_reset.h"
#include "vram_lock_init_and_release.h"

ArenaState sArenaState;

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
    PXI_Init();
    OS_InitLock();
    OS_InitArenaEx();
    OS_InitIrqTable();
    OS_SetIrqStackChecker();
    OS_InitException();
    MI_Init();
    OS_InitVAlarm();
    OSi_InitVramExclusive();
    OS_InitThread();
    OS_InitReset();
    CTRDG_Init();
    CARD_Init();
    PM_Init();
    OSi_WaitVCount0();
}

// Fills in the arena bounds on the first call only; the extra main memory arena starts out empty.
void OS_InitArena(void) {
    if (sArenaState.initialized) {
        return;
    }
    sArenaState.initialized = TRUE;
    OS_SetArenaHi(ARENA_SLOT_MAIN_RAM, OS_GetInitArenaHi(ARENA_SLOT_MAIN_RAM));
    OS_SetArenaLo(ARENA_SLOT_MAIN_RAM, OS_GetInitArenaLo(ARENA_SLOT_MAIN_RAM));
    OS_SetArenaLo(ARENA_SLOT_MAIN_RAM_EXTRA, NULL);
    OS_SetArenaHi(ARENA_SLOT_MAIN_RAM_EXTRA, NULL);
    OS_SetArenaHi(ARENA_SLOT_ITCM, OS_GetInitArenaHi(ARENA_SLOT_ITCM));
    OS_SetArenaLo(ARENA_SLOT_ITCM, OS_GetInitArenaLo(ARENA_SLOT_ITCM));
    OS_SetArenaHi(ARENA_SLOT_DTCM, OS_GetInitArenaHi(ARENA_SLOT_DTCM));
    OS_SetArenaLo(ARENA_SLOT_DTCM, OS_GetInitArenaLo(ARENA_SLOT_DTCM));
    OS_SetArenaHi(ARENA_SLOT_SHARED, OS_GetInitArenaHi(ARENA_SLOT_SHARED));
    OS_SetArenaLo(ARENA_SLOT_SHARED, OS_GetInitArenaLo(ARENA_SLOT_SHARED));
    OS_SetArenaHi(ARENA_SLOT_WRAM, OS_GetInitArenaHi(ARENA_SLOT_WRAM));
    OS_SetArenaLo(ARENA_SLOT_WRAM, OS_GetInitArenaLo(ARENA_SLOT_WRAM));
}

// Sets up the extra main memory arena, and the memory protection regions when that arena is off.
void OS_InitArenaEx(void) {
    OS_SetArenaHi(ARENA_SLOT_MAIN_RAM_EXTRA, OS_GetInitArenaHi(ARENA_SLOT_MAIN_RAM_EXTRA));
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
