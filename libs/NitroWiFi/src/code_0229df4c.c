#include "code_0229df4c.h"
#include "code_02079d64.h"
#include "code_0229dfb4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "socket_commands.h"

void func_ov004_0229fc00(SOCLSocket *a0);
extern struct SOCLConfig *SOCLiConfigPtr;

SOCLSocket *func_ov004_0229df4c(SOCLSocketParam *param) {
    s32 v1;
    SOCLSocket *v3;
    u32 v2;

    v1 = SOCLi_GetSizeSocket(param);
    v2 = OS_DisableInterrupts();
    v3 = SOCLiConfigPtr->mAlloc(v1);
    if (v3 != NULL) {
        MI_CpuFill8(v3, 0, v1);
        SOCLi_InitSocket(v3, param);
        func_ov004_0229fc00(v3);
    }
    OS_RestoreInterrupts(v2);
    return v3;
}
