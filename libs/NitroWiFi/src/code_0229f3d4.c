#include "code_0229f3d4.h"

BOOL SOCL_SocketIsInvalid(SOCLSocket *socket);
BOOL SOCL_SocketIsInTrash(SOCLSocket *node);
void func_ov004_022a3680(void);

s32 SOCLi_ShutdownCallBack(SOCLiCommandPacket *command) {
    if (SOCL_SocketIsTCP(command->mSocket) != 0) {
        func_ov004_022a3680();
    }
    return 0;
}

BOOL SOCL_IsClosed(SOCLSocket *socket) {
    int checkResult;
    if (((0 <= (s32) socket) && (checkResult = SOCL_SocketIsInvalid(socket), checkResult != 0)) &&
        (checkResult = SOCL_SocketIsInTrash(socket), checkResult == 0)) {
        return 1;
    }
    return 0;
}
