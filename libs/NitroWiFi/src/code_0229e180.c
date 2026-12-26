#include "code_0229e180.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077c2c.h"
#include "code_02077ebc.h"
#include "code_0229dfb4.h"
#include "code_0229ddd4.h"

u8 *SOCLi_InitCommandPipe(u8 *messages, SOCLiSocketCommandPipe *pipe, SOCLSocketCommandPipeParam *param) {
    u8 *stackBottom;

    stackBottom = messages + SOCLi_GetSizeCommandPipe(param);
    OS_InitMessageQueue(&pipe->mQueue, (void **) messages, param->mQueueMax);
    OS_InitMutex(&pipe->mInUse);
    OS_CreateThread(&pipe->mThread, (void (*)(void *)) SOCLi_CommandPacketHandler, pipe, stackBottom, param->mStackSize,
                    param->mPriority);
    OS_WakeupThreadDirect(&pipe->mThread);
    return stackBottom;
}
