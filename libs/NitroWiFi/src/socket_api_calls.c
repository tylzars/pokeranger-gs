#include "socket_api_calls.h"

void SOCLi_SocketRegisterList(SOCLSocket **list, SOCLSocket *socket) {
    SOCLSocket *oldHead;
    oldHead = *list;
    socket->mNext = oldHead;
    *list = socket;
}
