#include "types.h"
#include "socket_api_calls.h"
#include "code_0229fc58.h"
#include "code_0229fc28.h"
#include "code_0229f740.h"

void func_ov004_0229fc28(s32 a0) {
    SOCLi_SocketRegisterList(&SOCLiSocketListTrash, (SOCLSocket *) a0);
}

void func_ov004_0229fc40(s32 a0) {
    SOCLi_SocketUnregisterList((SOCLSocket **) &SOCLiSocketList, (SOCLSocket *) a0);
}
