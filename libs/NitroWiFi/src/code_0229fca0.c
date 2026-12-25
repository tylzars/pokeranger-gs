#include "types.h"
#include "code_0229fc58.h"
#include "code_0229fca0.h"

extern s32 SOCLiSocketListTrash;

void func_ov004_0229fca0(s32 a0) {
    SOCLi_SocketUnregisterList((SOCLSocket **) &SOCLiSocketListTrash, (SOCLSocket *) a0);
}
