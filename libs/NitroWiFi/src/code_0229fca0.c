#include "types.h"
#include "code_0229fc58.h"
#include "code_0229fca0.h"
#include "code_0229f740.h"

void SOCLi_SocketUnregisterTrash(SOCLSocket *socket) {
    SOCLi_SocketUnregisterList(&SOCLiSocketListTrash, socket);
}
