#include "command_pipe_init.h"
#include "thread_create_and_exit.h"
#include "thread_join_sleep_and_wake.h"
#include "mutex_lock_and_unlock.h"
#include "socket_sizes.h"
#include "command_packet_handler.h"

u8 *SOCLi_InitCommandPipe(OSMessage *messages, SOCLiSocketCommandPipe *pipe, SOCLSocketCommandPipeParam *param) {
    u8 *stackBottom;

    stackBottom = (u8 *) messages + SOCLi_GetSizeCommandPipe(param);
    OS_InitMessageQueue(&pipe->mQueue, messages, param->mQueueMax);
    OS_InitMutex(&pipe->mInUse);
    OS_CreateThread(&pipe->mThread, SOCLi_CommandPacketHandler, pipe, stackBottom, param->mStackSize, param->mPriority);
    OS_WakeupThreadDirect(&pipe->mThread);
    return stackBottom;
}
