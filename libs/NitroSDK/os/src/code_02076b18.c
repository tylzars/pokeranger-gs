#include "code_02076b18.h"
#include "code_02076c30.h"
#include "code_02076c40.h"
#include "code_02076cb4.h"
#include "code_02079c2c.h"
#include "registers.h"

// non-matching: size: 4 bytes larger (0xd0 vs 0xcc); 17 words differ (first +0x4)
void OS_InitLock(void) {
    if (data_020c655c != 0) {
        return;
    }
    data_020c655c = 1;
    *(volatile s32 *) 0x27ffff0 = 0;
    func_02076c30(0x7e, (OSLockWord *) 0x27ffff0, 0);
    switch (*(vu16 *) 0x27ffff6) {
        case 0:
            break;
        default:
            do {
                WaitByLoop(0x400);
            } while (*(vu16 *) 0x27ffff6 != 0);
            break;
    }
    *(volatile s32 *) 0x27fffb0 = -1;
    *(volatile s32 *) 0x27fffb4 = -0x10000;
    func_02079c2c(0, (void *) 0x27fffc0, 0x28);
    reg_MI_EXMEMCNT = reg_MI_EXMEMCNT | 0x800;
    reg_MI_EXMEMCNT = reg_MI_EXMEMCNT | 0x80;
    func_02076cb4(0x7e, (OSLockWord *) 0x27ffff0, 0);
    func_02076c30(0x7f, (OSLockWord *) 0x27ffff0, 0);
}
