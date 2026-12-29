#include "socket_cleanup.h"
#include "thread_timed_sleep.h"
#include "processor_interrupt_flags_and_halt.h"
#include "socket_ssl_command_and_stack_startup.h"
#include "tcp_ip_stack.h"
#include "socket_close.h"
#include "socket_close_callback.h"
#include "calm_down_and_resolve.h"
#include "socket_library_startup.h"

void SOCLi_TrashSocket(void) {
    u32 interruptState = OS_DisableInterrupts();
    while (SOCLiSocketListTrash != NULL) {
        SOCLi_CleanupSocket(SOCLiSocketListTrash);
    }
    OS_RestoreInterrupts(interruptState);
}

s32 SOCL_Cleanup(void) {
    s32 result;
    s32 inProgressCode;
    if (SOCLiRequestedIP == 0) {
        SOCLiRequestedIP = CPSMyIp;
    }
    result = SOCL_CalmDown();
    inProgressCode = -0x1a;
    if (result == inProgressCode) {
        do {
            OS_Sleep(100);
        } while (SOCL_CalmDown() == inProgressCode);
    }
    result = SOCLi_CleanupCommandPacketQueue();
    if (result >= 0) {
        CPS_Cleanup();
        CPS_SetScavengerCallback(NULL);
        if (SOCLiConfigPtr->mLanBuf == NULL) {
            SOCLiConfigPtr->mFree(SOCLiCPSConfig.mLanBuf);
        }
        SOCLiConfigPtr = NULL;
    }
    return result;
}

s32 SOCL_CloseAll(void) {
    SOCLSocket *sockObj;
    SOCLSocket *udpSendSocket;
    u32 interruptState;
    for (;;) {
        interruptState = OS_DisableInterrupts();
        sockObj = SOCLiSocketList;
        if (sockObj != NULL) {
            udpSendSocket = SOCLiUDPSendSocket;
            do {
                if (sockObj != udpSendSocket && (sockObj->mStatusFlags & SOCKET_STATUS_CLOSE_REQUESTED) == 0) {
                    break;
                }
                sockObj = sockObj->mNext;
            } while (sockObj != NULL);
        }
        OS_RestoreInterrupts(interruptState);
        if (sockObj == NULL) {
            break;
        }
        SOCL_Close(sockObj);
    }
    if (SOCLiSocketList == NULL || (SOCLiSocketList == SOCLiUDPSendSocket && SOCLiSocketList->mNext == NULL)) {
        if (SOCLiSocketListTrash == NULL) {
            return 0;
        }
    }
    return -0x1a;
}
