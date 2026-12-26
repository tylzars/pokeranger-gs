#include "code_020783a8.h"
#include "code_02077c2c.h"
#include "code_020781a8.h"
#include "ov004/code_0229768c.h"
#include "code_02076810.h"

extern char SDK_IRQ_STACKSIZE[];
extern char SDK_SYS_STACKSIZE[];

void *OS_GetInitArenaHi(OSArenaId id) {
    switch (id) {
        case ARENA_SLOT_MAIN_RAM:
            return (void *) 0x23e0000;
        case ARENA_SLOT_MAIN_RAM_EXTRA:
            if (sArenaState.exArena == FALSE || (OS_GetConsoleType() & 3) == 1) {
                return NULL;
            }
            return (void *) 0x2700000;
        case ARENA_SLOT_ITCM:
            return (void *) 0x2000000;
        case ARENA_SLOT_DTCM: {
            u32 dtcmStart = HW_DTCM;
            u32 irqStackBottom = dtcmStart + 0x3f80 - (u32) SDK_IRQ_STACKSIZE;
            s32 sysSize = (s32) SDK_SYS_STACKSIZE;
            if (sysSize == 0) {
                return (void *) (dtcmStart < 0x27e0080 ? 0x27e0080 : dtcmStart);
            }
            if (sysSize < 0) {
                return (void *) (0x27e0080 - sysSize);
            }
            return (void *) (irqStackBottom - sysSize);
        }
        case ARENA_SLOT_SHARED:
            return (void *) 0x27ff680;
        case ARENA_SLOT_WRAM:
            return (void *) 0x37f8000;
        default:
            return NULL;
    }
}

void *OS_GetInitArenaLo(OSArenaId a0) {
    switch (a0) {
        case 0:
            return (void *) (0x22f46a0);
        case 2:
            if (sArenaState.exArena == 0 || (OS_GetConsoleType() & 3) == 1) {
                return (void *) (0);
            }
            return (void *) (0x23e0000);
        case 3:
            return (void *) (0x1ff8780);
        case 4:
            return (void *) (0x27e0080);
        case 5:
            return (void *) (0x27ff000);
        case 6:
            return (void *) (0x37f8000);
    }
    return (void *) (0);
}
