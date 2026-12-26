#include "types.h"
#include "socket_api_calls.h"
#include "code_0229fc58.h"
#include "code_0229fc28.h"
#include "code_0229f740.h"

void SOCLi_SocketRegisterTrash(s32 a0) {
    SOCLi_SocketRegisterList(&SOCLiSocketListTrash, (SOCLSocket *) a0);
}

void SOCLi_SocketUnregister(s32 a0) {
    SOCLi_SocketUnregisterList((SOCLSocket **) &SOCLiSocketList, (SOCLSocket *) a0);
}
