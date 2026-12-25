#include "code_02076b18.h"
#include "code_02076c30.h"
#include "code_02076c40.h"
#include "code_02076cb4.h"
#include "code_02079c2c.h"
#include "registers.h"

void OS_InitLock(void) {
    static BOOL v1;
    OSLockWord *lockp = (OSLockWord *) 0x27ffff0;

    if (v1) {
        return;
    }
    v1 = TRUE;
    lockp->mLockFlag = 0;
    ((void (*)()) func_02076c30)(0x7e, lockp, 0);
    while (lockp->mExtension != 0) {
        WaitByLoop(0x400);
    }
    *(volatile s32 *) 0x27fffb0 = -1;
    *(volatile s32 *) 0x27fffb4 = -0x10000;
    func_02079c2c(0, (void *) 0x27fffc0, 0x28);
    reg_MI_EXMEMCNT |= 0x800;
    reg_MI_EXMEMCNT |= 0x80;
    func_02076cb4(0x7e, lockp, 0);
    ((void (*)()) func_02076c30)(0x7f, lockp, 0);
}
