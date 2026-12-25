#include "types.h"
#include "code_02070df0.h"
#include "code_02070dfc.h"

#pragma thumb on
void *func_02070dfc(void *a0, s32 a1, s32 a2) {
    ((s32 *) a0)[0] = a2;
    ((s32 *) a0)[1] = a1;
    ((s32 *) a0)[2] = -a1;
    ((s32 *) a0)[3] = a2;
    return a0;
}
#pragma thumb off
