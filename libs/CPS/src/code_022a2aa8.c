#include "code_022a2aa8.h"
#include "code_020776b4.h"

void func_0207781c(void);
CPSSoc *find_socket(const IpHeader *ipHeader, const TcpHeader *tcpHeader);

void dt_rst(const IpHeader *ipHeader, const TcpHeader *tcpHeader) {
    CPSSoc *socket;

    socket = find_socket(ipHeader, tcpHeader);
    if (socket != NULL) {
        func_0207781c();
        socket->mState = SOCKET_STATE_CLOSED;
        if (socket->mBlockType - SOCKET_BLOCK_CONNECT <= SOCKET_BLOCK_TCP_DATA - SOCKET_BLOCK_CONNECT) {
            socket->mBlockType = SOCKET_BLOCK_NONE;
            OS_WakeupThreadDirect(socket->mThread);
        }
    }
}
