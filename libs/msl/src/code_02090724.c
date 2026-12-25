#include "types.h"
#include "code_0208dc20.h"
#include "thread_sync_and_console_info.h"
#include "code_02077ff0.h"
#include "code_0208da10.h"

typedef s32 (*FN)();
extern u8 OSi_ThreadInfo[];
extern u8 data_020cfd50[];
extern u8 data_020d0084[];

// non-matching: size, frame: 4 bytes larger (0x134 vs 0x130); 25 words differ (first +0x0)
s32 func_02090724(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a0 < 1 || a0 > 7) {
        return -1;
    }
    if (OS_TryLockMutex((s32) data_020cfd50) == 0) {
        *(s32 *) ((u8 *) data_020cfc60 + 0x1c) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) OSi_ThreadInfo + 4) + 0x6c);
        *(s32 *) ((u8 *) data_020cfc84 + 0x1c) = 1;
    } else if (*(s32 *) ((u8 *) data_020cfc60 + 0x1c) ==
               *(s32 *) ((u8 *) *(s32 *) ((u8 *) OSi_ThreadInfo + 4) + 0x6c)) {
        (*(s32 *) ((u8 *) data_020cfc84 + 0x1c))++;
    } else {
        OS_LockMutex((s32) data_020cfd50);
        *(s32 *) ((u8 *) data_020cfc60 + 0x1c) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) OSi_ThreadInfo + 4) + 0x6c);
        *(s32 *) ((u8 *) data_020cfc84 + 0x1c) = 1;
    }
    v1 = a0 - 1;
    v2 = *(s32 *) ((u8 *) data_020d0084 + (v1 << 2));
    if (v2 != 1) {
        *(s32 *) ((u8 *) data_020d0084 + (v1 << 2)) = 0;
    }
    v3 = *(s32 *) ((u8 *) data_020cfc84 + 0x1c) - 1;
    *(s32 *) ((u8 *) data_020cfc84 + 0x1c) = v3;
    if (v3 == 0) {
        OS_UnlockMutex((s32) data_020cfd50);
    }
    if (v2 == 1 || (v2 == 0 && a0 == 1)) {
        return 0;
    }
    if (v2 == 0) {
        func_0208da34(0);
    }
    ((FN) v2)(a0);
    return 0;
}
