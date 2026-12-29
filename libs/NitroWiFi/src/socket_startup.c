#include "socket_startup.h"
#include "cpu_byte_fill_copy.h"
#include "socket_sizes.h"
#include "processor_interrupt_flags_and_halt.h"
#include "socket_commands.h"
#include "socket_register.h"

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
