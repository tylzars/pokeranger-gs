#include "types.h"
#include "socket_api_calls.h"
#include "code_0229fc00.h"
#include "code_0229f740.h"

SOCLSocket *SOCLiSocketList;

void SOCLi_SocketRegister(s32 a0) {
    SOCLi_SocketRegisterList((SOCLSocket **) &SOCLiSocketList, (SOCLSocket *) a0);
}
