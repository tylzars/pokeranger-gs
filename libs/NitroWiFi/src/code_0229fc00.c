#include "types.h"
#include "socket_api_calls.h"
#include "code_0229fc00.h"
#include "code_0229f740.h"

SOCLSocket *SOCLiSocketList;

void SOCLi_SocketRegister(SOCLSocket *socket) {
    SOCLi_SocketRegisterList(&SOCLiSocketList, socket);
}
