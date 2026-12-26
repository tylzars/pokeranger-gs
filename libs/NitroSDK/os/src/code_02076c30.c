#include "types.h"
#include "os_spinlock.h"
#include "code_02076c30.h"

void OS_LockByWord(s32 a0, s32 a1, s32 a2) {
    ((s32(*)()) OSi_DoLockByWord)(a0, a1, a2, 0);
}
