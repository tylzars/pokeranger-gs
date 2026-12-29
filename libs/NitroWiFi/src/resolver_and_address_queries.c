#include "resolver_and_address_queries.h"
#include "thread_timed_sleep.h"
#include "processor_interrupt_flags_and_halt.h"
#include "tcp_ip_stack.h"
#include "power_management_commands.h"
#include "socket_write.h"
#include "read_buffer_size.h"
#include "descriptor_create_bind_connect.h"
#include "socket_cleanup.h"
#include "socket_bind_and_connect.h"
#include "socket_poll_and_ssl_setting.h"

s32 SOCL_InetAtoH(const char *hostname) {
    u32 interruptState = OS_DisableInterrupts();
    u32 savedFirstDns = CPSDnsIp[0];
    u32 savedSecondDns = CPSDnsIp[1];
    s32 resolvedAddr;
    CPSDnsIp[0] = 0;
    CPSDnsIp[1] = 0;
    resolvedAddr = CPS_Resolve(hostname);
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
                OS_Sleep(10);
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
        status |= SOCKET_POLL_INVALID;
    } else {
        if ((volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECT_FAILED) != 0) {
            status |= SOCKET_POLL_CONNECT_FAILED;
        }
        if (socket->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE ||
            (volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) != 0) {
            interruptState = OS_DisableInterrupts();
            if (SOCLi_GetReadBufferOccpiedSize(socket) > 0) {
                status |= SOCKET_POLL_READABLE;
            }
            if (SOCLi_GetWriteBufferFreeSize(socket) > 0) {
                status |= SOCKET_POLL_WRITABLE;
            }
            OS_RestoreInterrupts(interruptState);
        }
        isTcp = TRUE;
        if (socket->mFlagMode != SOCKET_MODE_STREAM && socket->mFlagMode != SOCKET_MODE_STREAM_READ_COMMAND) {
            isTcp = FALSE;
        }
        if (isTcp != FALSE) {
            if ((volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) != 0 &&
                socket->mCps.mState != SOCKET_STATE_ESTABLISHED && (status & SOCKET_POLL_READABLE) == 0) {
                volatileSocket->mStatusFlags &= ~(SOCKET_STATUS_CONNECTING | SOCKET_STATUS_CONNECTED);
            }
            if ((volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTING) == 0 &&
                (volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) == 0) {
                status |= SOCKET_POLL_NOT_CONNECTED;
            }
        }
    }
    return status;
}
