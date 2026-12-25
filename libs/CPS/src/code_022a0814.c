#include "code_022a0814.h"
#include "code_020778f0.h"

OSThread gTcpipThread;

void func_ov004_022a0814(s32 a0) {
    data_ov004_022b3040 = a0;
    OS_SetThreadPriority(&gTcpipThread, a0);
    OS_SetThreadPriority(&data_ov004_022f2e24, a0);
}
