#include "command_pipe_free.h"
#include "thread_join_sleep_and_wake.h"
#include "scheduler_enable_and_destructor.h"
#include "blocking_message_queue.h"
#include "command_packet_free.h"
#include "processor_interrupt_flags_and_halt.h"

void SOCLi_FreeCommandPipe(SOCLiSocketCommandPipe *pipe) {
    SOCLiCommandPacket *cmdPacket;
    u32 interruptState;
    if (pipe != NULL) {
        OS_JoinThread(&pipe->mThread);
        interruptState = OS_DisableInterrupts();
        OS_DisableScheduler();
        if (OS_ReceiveMessage(&pipe->mQueue, (void **) &cmdPacket, 0) != FALSE) {
            do {
                if (cmdPacket != NULL) {
                    if (cmdPacket->mResponse != NULL) {
                        OS_SendMessage(cmdPacket->mResponse, (void *) -11, 0);
                    }
                    SOCLi_FreeCommandPacket(cmdPacket);
                }
            } while (OS_ReceiveMessage(&pipe->mQueue, (void **) &cmdPacket, 0) != FALSE);
        }
        OS_EnableScheduler();
        OS_RescheduleThread();
        OS_RestoreInterrupts(interruptState);
    }
}
