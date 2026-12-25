#include "types.h"
#include "code_0229fc58.h"

extern s32 SOCLiSocketListTrash;

void func_ov004_0229fca0(s32 a0) {
    ((s32(*)()) SOCLi_SocketUnregisterList)(&SOCLiSocketListTrash, a0);
}
