#include "code_0229dd44.h"
#include "code_02077c2c.h"
#include "code_02077c6c.h"

s32 func_ov004_0229dce0(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);

s32 func_ov004_0229dd44(SOCLiSocketCommandPipe *a0, SOCLiCommandPacket *a1) {
    s32 v1;
    OSMessage v2;
    OSMessageQueue v3;

    if (a1->mFlagBlock == 1) {
        OS_InitMessageQueue(&v3, &v2, 1);
        a1->mResponse = &v3;
        func_ov004_0229dce0(a0, a1);
        OS_ReceiveMessage(&v3, (OSMessage *) &v1, 1);
    } else {
        a1->mResponse = NULL;
        v1 = func_ov004_0229dce0(a0, a1);
    }
    return v1;
}
