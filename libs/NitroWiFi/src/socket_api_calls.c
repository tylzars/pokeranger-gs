#include "nitro_wifi_socket.h"

void SOCLi_SocketRegisterList(SOCLSocket **list, SOCLSocket *socket) {
    SOCLSocket *oldHead;
    oldHead = *list;
    socket->mNext = oldHead;
    *list = socket;
}
