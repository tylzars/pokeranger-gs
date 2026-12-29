#include "nitro_wifi_socket.h"

void SOCLi_SocketUnregisterTrash(SOCLSocket *socket) {
    SOCLi_SocketUnregisterList(&SOCLiSocketListTrash, socket);
}
