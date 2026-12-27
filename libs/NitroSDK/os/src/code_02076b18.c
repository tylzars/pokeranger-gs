#include "code_02076b18.h"
#include "code_02076c30.h"
#include "code_02076c40.h"
#include "code_02076cb4.h"
#include "code_02079c2c.h"
#include "registers.h"

void OS_InitLock(void) {
    static BOOL isInitialized;
    OSLockWord *lockp = (OSLockWord *) 0x27ffff0;

    if (isInitialized) {
        return;
    }
    isInitialized = TRUE;
    lockp->mLockFlag = 0;
    OS_LockByWord(0x7e, lockp, 0);
    while (lockp->mExtension != 0) {
        WaitByLoop(0x400);
    }
    *(volatile s32 *) 0x27fffb0 = -1;
    *(volatile s32 *) 0x27fffb4 = -0x10000;
    MIi_CpuClear32(0, (void *) 0x27fffc0, 0x28);
    reg_MI_EXMEMCNT |= 0x800;
    reg_MI_EXMEMCNT |= 0x80;
    OS_UnlockByWord(0x7e, lockp, 0);
    OS_LockByWord(0x7f, lockp, 0);
}
