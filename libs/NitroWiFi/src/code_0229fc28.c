#include "types.h"
#include "socket_api_calls.h"
#include "code_0229fc58.h"
#include "code_0229fc28.h"
#include "code_0229f740.h"

void SOCLi_SocketRegisterTrash(SOCLSocket *socket) {
    SOCLi_SocketRegisterList(&SOCLiSocketListTrash, socket);
}

void SOCLi_SocketUnregister(SOCLSocket *socket) {
    SOCLi_SocketUnregisterList(&SOCLiSocketList, socket);
}
