#include "nitro_wifi_socket.h"

void SOCLi_SocketRegister(SOCLSocket *socket) {
    SOCLi_SocketRegisterList(&SOCLiSocketList, socket);
}
