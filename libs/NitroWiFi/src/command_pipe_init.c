#include "command_pipe.h"
#include "thread.h"
#include "mutex.h"
#include "nitro_wifi_socket.h"
#include "command_packet.h"

u8 *SOCLi_InitCommandPipe(OSMessage *messages, SOCLiSocketCommandPipe *pipe, SOCLSocketCommandPipeParam *param) {
    u8 *stackBottom;

    stackBottom = (u8 *) messages + SOCLi_GetSizeCommandPipe(param);
    OS_InitMessageQueue(&pipe->mQueue, messages, param->mQueueMax);
    OS_InitMutex(&pipe->mInUse);
    OS_CreateThread(&pipe->mThread, SOCLi_CommandPacketHandler, pipe, stackBottom, param->mStackSize, param->mPriority);
    OS_WakeupThreadDirect(&pipe->mThread);
    return stackBottom;
}
