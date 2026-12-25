#include "code_022a3630.h"

void tcp_send_ack(void *socket, u16 urgent);
void tcp_send_finack(void *socket, u16 urgent);
void func_0207781c(void);

void CPSi_TcpShutdownRaw(CPSSoc *socket) {
    func_0207781c();
    if (socket->mState == SOCKET_STATE_SYN_RECEIVED || socket->mState == SOCKET_STATE_ESTABLISHED) {
        tcp_send_finack(socket, 25);
        socket->mState = SOCKET_STATE_FIN_SENT;
        return;
    }
    if (socket->mState != SOCKET_STATE_CLOSED) {
        tcp_send_ack(socket, 26);
    }
}
