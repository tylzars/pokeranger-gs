#include "code_0229df4c.h"
#include "code_02079d64.h"
#include "code_0229dfb4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "socket_commands.h"
#include "code_0229fc00.h"

extern struct SOCLConfig *SOCLiConfigPtr;

SOCLSocket *SOCLi_StartupSocket(SOCLSocketParam *param) {
    s32 size;
    SOCLSocket *sockObj;
    u32 interruptState;

    size = SOCLi_GetSizeSocket(param);
    interruptState = OS_DisableInterrupts();
    sockObj = SOCLiConfigPtr->mAlloc(size);
    if (sockObj != NULL) {
        MI_CpuFill8(sockObj, 0, size);
        SOCLi_InitSocket(sockObj, param);
        SOCLi_SocketRegister(sockObj);
    }
    OS_RestoreInterrupts(interruptState);
    return sockObj;
}
