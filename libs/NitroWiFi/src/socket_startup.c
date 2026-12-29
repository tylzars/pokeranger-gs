#include "nitro_wifi_socket.h"
#include "cpu.h"
#include "os.h"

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
