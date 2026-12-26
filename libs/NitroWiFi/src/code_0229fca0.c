#include "types.h"
#include "code_0229fc58.h"
#include "code_0229fca0.h"
#include "code_0229f740.h"

void SOCLi_SocketUnregisterTrash(s32 a0) {
    SOCLi_SocketUnregisterList(&SOCLiSocketListTrash, (SOCLSocket *) a0);
}
