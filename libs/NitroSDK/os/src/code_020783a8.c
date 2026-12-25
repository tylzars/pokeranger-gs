#include "code_020783a8.h"
#include "code_02077c2c.h"
#include "code_020781a8.h"
#include "ov004/code_02297bc0.h"

// non-matching: size: 60 bytes smaller (0xa8 vs 0xe4); 24 words differ (first +0x70)
s32 func_020783a8(s32 a0) {
    u32 v1;
    s32 v2;

    switch (a0) {
        case 0:
            return 0x23e0000;
        case 2:
            if (*(s32 *) ((u8 *) ((u8 *) &sArenaState) + 4) == 0 || (((s32(*)()) OS_GetConsoleType)() & 3) == 1) {
                return 0;
            }
            return 0x2700000;
        case 3:
            return 0x2000000;
        case 4:
            v1 = (s32) ((u8 *) &SDK_AUTOLOAD_DTCM_START);
            v2 = v1 + 0x3780;
            if (0xfffff000 == 0) {
                if (v1 < 0x27e0080) {
                    v1 = 0x27e0080;
                }
                return v1;
            }
            return 0xfffff000 < 0 ? -0xfd81ef80 : v2 - 0xfffff000;
        case 5:
            return 0x27ff680;
        case 6:
            return 0x37f8000;
    }
    return 0;
}

void *OS_GetInitArenaLo(OSArenaId a0) {
    switch (a0) {
        case 0:
            return (void *) (0x22f46a0);
        case 2:
            if (*(s32 *) ((u8 *) sArenaState + 4) == 0 || (OS_GetConsoleType() & 3) == 1) {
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
