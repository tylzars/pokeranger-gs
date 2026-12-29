#include "nitro_wifi_socket.h"

void SOCLi_SocketRegisterTrash(SOCLSocket *socket) {
    SOCLi_SocketRegisterList(&SOCLiSocketListTrash, socket);
}

void SOCLi_SocketUnregister(SOCLSocket *socket) {
    SOCLi_SocketUnregisterList(&SOCLiSocketList, socket);
}
