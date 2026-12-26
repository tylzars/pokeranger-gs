#include "types.h"
#include "code_02076c40.h"
#include "code_02076cb4.h"

void OS_UnlockByWord(s32 a0, s32 a1, s32 a2) {
    ((s32(*)()) OSi_DoUnlockByWord)(a0, a1, a2, 0);
}
