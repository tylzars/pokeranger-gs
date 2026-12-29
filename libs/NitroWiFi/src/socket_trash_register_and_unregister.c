#include "socket_api_calls.h"
#include "socket_list_unregister.h"
#include "socket_trash_register_and_unregister.h"
#include "socket_cleanup.h"

void SOCLi_SocketRegisterTrash(SOCLSocket *socket) {
    SOCLi_SocketRegisterList(&SOCLiSocketListTrash, socket);
}

void SOCLi_SocketUnregister(SOCLSocket *socket) {
    SOCLi_SocketUnregisterList(&SOCLiSocketList, socket);
}
