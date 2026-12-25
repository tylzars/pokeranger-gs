#include "code_0229f9f4.h"
#include "code_020779a0.h"
#include "processor_interrupt_flags_and_halt.h"

BOOL SOCL_SocketIsInvalid(SOCLSocket *socket);
s32 SOCLi_GetWriteBufferFreeSize(SOCLSocket *a0);
s32 func_ov004_0229fbac(SOCLSocket *socket);
extern u32 SOCLiRequestedIP;
extern u32 SOCLiDhcpState;
extern u32 CPSMyIp;
u32 OS_GetProcMode(void);
extern u32 CPSDnsIp[2];
u32 func_ov004_022a4f1c(const char *name);

s32 SOCL_InetAtoH(const char *hostname) {
    u32 interruptState = OS_DisableInterrupts();
    u32 savedFirstDns = CPSDnsIp[0];
    u32 savedSecondDns = CPSDnsIp[1];
    s32 resolvedAddr;
    CPSDnsIp[0] = 0;
    CPSDnsIp[1] = 0;
    resolvedAddr = func_ov004_022a4f1c(hostname);
    CPSDnsIp[0] = savedFirstDns;
    CPSDnsIp[1] = savedSecondDns;
    OS_RestoreInterrupts(interruptState);
    return resolvedAddr;
}

s32 SOCL_SetResolver(u32 firstDns, u32 secondDns) {
    if (SOCL_GetHostID() == 0) {
        return 0xffffffd9;
    }
    CPSDnsIp[0] = firstDns;
    CPSDnsIp[1] = secondDns;
    return 0;
}

s32 SOCL_GetHostID(void) {
    if (CPSMyIp == 0) {
        if ((SOCLiDhcpState & 3) == 1) {
            if (OS_GetProcMode() != 0x12) {
                func_020779a0(10);
            }
        }
    } else if (SOCLiRequestedIP == 0) {
        SOCLiRequestedIP = CPSMyIp;
    }
    return CPSMyIp;
}

// In this function mStatusFlags is only accessed through a volatile view of the socket.
u32 SOCL_GetStatus(SOCLSocket *socket) {
    u32 status = 0;
    u32 interruptState;
    BOOL isTcp;
    volatile SOCLSocket *volatileSocket = socket;
    if (SOCL_SocketIsInvalid(socket) != 0) {
        status |= 0x80;
    } else {
        if ((volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECT_FAILED) != 0) {
            status |= 0x20;
        }
        if (socket->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE ||
            (volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) != 0) {
            interruptState = OS_DisableInterrupts();
            if (func_ov004_0229fbac(socket) > 0) {
                status |= 1;
            }
            if (SOCLi_GetWriteBufferFreeSize(socket) > 0) {
                status |= 8;
            }
            OS_RestoreInterrupts(interruptState);
        }
        isTcp = TRUE;
        if (socket->mFlagMode != SOCKET_MODE_STREAM && socket->mFlagMode != SOCKET_MODE_STREAM_READ_COMMAND) {
            isTcp = FALSE;
        }
        if (isTcp != FALSE) {
            if ((volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) != 0 &&
                socket->mCps.mState != SOCKET_STATE_ESTABLISHED && (status & 1) == 0) {
                volatileSocket->mStatusFlags &= ~(SOCKET_STATUS_CONNECTING | SOCKET_STATUS_CONNECTED);
            }
            if ((volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTING) == 0 &&
                (volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) == 0) {
                status |= 0x40;
            }
        }
    }
    return status;
}
