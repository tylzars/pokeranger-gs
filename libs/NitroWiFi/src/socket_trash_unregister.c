#include "socket_list_unregister.h"
#include "socket_trash_unregister.h"
#include "socket_cleanup.h"

void SOCLi_SocketUnregisterTrash(SOCLSocket *socket) {
    SOCLi_SocketUnregisterList(&SOCLiSocketListTrash, socket);
}
