#include "code_0229f740.h"
#include "code_020779a0.h"
#include "processor_interrupt_flags_and_halt.h"

extern struct SOCLSocket *SOCLiSocketList;
extern struct SOCLSocket *SOCLiSocketListTrash;
extern struct SOCLSocket *SOCLiUDPSendSocket;
s32 func_ov004_0229f438(SOCLSocket *a0);
extern u32 SOCLiRequestedIP;
s32 SOCLi_CleanupCommandPacketQueue(void);
void func_ov004_022a07bc(void (*callback)(void));
extern u32 CPSMyIp;
void func_ov004_022a07cc(void);
s32 func_ov004_0229f8c8(void);
extern CPSConfig SOCLiCPSConfig;
extern struct SOCLConfig *SOCLiConfigPtr;
void SOCLi_CleanupSocket(SOCLSocket *a0);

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
    result = func_ov004_0229f8c8();
    inProgressCode = -0x1a;
    if (result == inProgressCode) {
        do {
            func_020779a0(100);
        } while (func_ov004_0229f8c8() == inProgressCode);
    }
    result = SOCLi_CleanupCommandPacketQueue();
    if (result >= 0) {
        func_ov004_022a07cc();
        func_ov004_022a07bc(NULL);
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
        func_ov004_0229f438(sockObj);
    }
    if (SOCLiSocketList == NULL || (SOCLiSocketList == SOCLiUDPSendSocket && SOCLiSocketList->mNext == NULL)) {
        if (SOCLiSocketListTrash == NULL) {
            return 0;
        }
    }
    return -0x1a;
}
