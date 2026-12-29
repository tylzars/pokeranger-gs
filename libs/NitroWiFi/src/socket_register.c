#include "socket_api_calls.h"
#include "socket_register.h"
#include "socket_cleanup.h"

void SOCLi_SocketRegister(SOCLSocket *socket) {
    SOCLi_SocketRegisterList(&SOCLiSocketList, socket);
}
